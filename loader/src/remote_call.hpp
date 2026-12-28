#pragma once

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <sys/mman.h>
#include <sys/wait.h>

#include "ptrace_host.hpp"
#include "remote_memory.hpp"

namespace remote_call {

static constexpr uint8_t SyscallTrap[] = { 0x0f, 0x05, 0xcc, 0x00 };

static constexpr long SysMmap        = 9;
static constexpr long SysMunmap      = 11;
static constexpr long SysFtruncate   = 77;
static constexpr long SysMemfdCreate = 319;

struct session {
    pid_t                   tid          = 0;
    remote_memory::Session* mem          = nullptr;
    uintptr_t               slab         = 0;
    size_t                  slab_size    = 0;
    uintptr_t               syscall_pc   = 0;
    uintptr_t               trap_pc      = 0;
    uintptr_t               scratch      = 0;
    size_t                  scratch_size = 0;
    uintptr_t               stack        = 0;
    size_t                  stack_size   = 0;
    ptrace_host::Registers  saved{};
    bool                    have_saved   = false;
};

using Session = session;

inline bool snapshot(session& s) {
    if (!ptrace_host::get_registers(s.tid, s.saved)) return false;
    s.have_saved = true;
    return true;
}

inline bool restore(session& s) {
    return s.have_saved ? ptrace_host::set_registers(s.tid, s.saved) : true;
}

inline int64_t syscall_remote(session& s, long nr,
                              uint64_t a0 = 0, uint64_t a1 = 0, uint64_t a2 = 0,
                              uint64_t a3 = 0, uint64_t a4 = 0, uint64_t a5 = 0) {
    ptrace_host::Registers r = s.saved;
    r.raw.rax = (uint64_t)nr;
    r.raw.rdi = a0;
    r.raw.rsi = a1;
    r.raw.rdx = a2;
    r.raw.r10 = a3;
    r.raw.r8  = a4;
    r.raw.r9  = a5;
    r.pc()    = s.syscall_pc;
    if (!ptrace_host::set_registers(s.tid, r)) return -1;

    int inject_sig = 0;
    for (;;) {
        if (ptrace(PTRACE_CONT, s.tid, 0, inject_sig) != 0) return -1;
        int status = 0;
        if (waitpid(s.tid, &status, __WALL) < 0) return -1;
        if (!WIFSTOPPED(status)) return -1;
        int sig = WSTOPSIG(status);
        if (sig == SIGTRAP) break;
        inject_sig = sig;
    }

    ptrace_host::Registers after{};
    ptrace_host::get_registers(s.tid, after);
    return (int64_t)after.raw.rax;
}

inline int stage_memfd(session& s, const void* blob, size_t size,
                       char out_path[64]) {
    const char* name = "u";
    size_t name_len = 2;
    if (name_len > s.scratch_size) return -1;
    if (!s.mem->write(s.scratch, name, name_len)) return -1;

    constexpr unsigned kMfdCloexec = 0x0001;
    int64_t fd = syscall_remote(s, SysMemfdCreate, s.scratch, kMfdCloexec);
    if (fd < 0) {
        fprintf(stderr, "[rcall] memfd_create failed: errno=%d\n", (int)-fd);
        return -1;
    }

    int64_t truncated = syscall_remote(s, SysFtruncate, (uint64_t)fd, size);
    if (truncated < 0) {
        fprintf(stderr, "[rcall] ftruncate failed: errno=%d\n", (int)-truncated);
        return -1;
    }

    int64_t map = syscall_remote(s, SysMmap, 0, size,
                                 PROT_READ | PROT_WRITE, MAP_SHARED,
                                 (uint64_t)fd, 0);
    if (map < 0 && map > -4096) {
        fprintf(stderr, "[rcall] mmap(memfd) failed: errno=%d\n", (int)-map);
        return -1;
    }

    const uint8_t* bytes = (const uint8_t*)blob;
    size_t offset = 0;
    while (offset < size) {
        size_t chunk = size - offset > 0x10000 ? 0x10000 : size - offset;
        if (!s.mem->write((uintptr_t)map + offset, bytes + offset, chunk)) {
            fprintf(stderr, "[rcall] write memfd map failed at %zu\n", offset);
            syscall_remote(s, SysMunmap, (uint64_t)map, size);
            return -1;
        }
        offset += chunk;
    }

    syscall_remote(s, SysMunmap, (uint64_t)map, size);
    snprintf(out_path, 64, "/proc/self/fd/%d", (int)fd);
    return (int)fd;
}

inline bool bootstrap(session& s, size_t slab_size = 512 * 1024) {
    if (!snapshot(s)) return false;

    ptrace_host::Registers r = s.saved;
    uintptr_t boot_pc = r.pc();

    uint8_t backup[sizeof(SyscallTrap)];
    if (!s.mem->read(boot_pc, backup, sizeof(backup)))             return false;
    if (!s.mem->write(boot_pc, SyscallTrap, sizeof(SyscallTrap))) return false;

    r.raw.rax = SysMmap;
    r.raw.rdi = 0;
    r.raw.rsi = slab_size;
    r.raw.rdx = PROT_READ | PROT_WRITE | PROT_EXEC;
    r.raw.r10 = MAP_PRIVATE | MAP_ANONYMOUS;
    r.raw.r8  = (uint64_t)-1;
    r.raw.r9  = 0;
    r.pc()    = boot_pc;
    ptrace_host::set_registers(s.tid, r);

    int status = 0;
    if (!ptrace_host::cont_and_wait(s.tid, &status) || !WIFSTOPPED(status)) {
        s.mem->write(boot_pc, backup, sizeof(backup));
        return false;
    }

    ptrace_host::Registers after{};
    ptrace_host::get_registers(s.tid, after);
    int64_t ret = (int64_t)after.raw.rax;

    s.mem->write(boot_pc, backup, sizeof(backup));

    if (ret < 0 && ret > -4096) {
        fprintf(stderr, "[rcall] bootstrap mmap failed: errno=%d\n", (int)-ret);
        return false;
    }

    s.slab      = (uintptr_t)ret;
    s.slab_size = slab_size;

    s.mem->write(s.slab, SyscallTrap, sizeof(SyscallTrap));
    uint8_t int3 = 0xcc;
    s.mem->write(s.slab + sizeof(SyscallTrap), &int3, sizeof(int3));

    s.syscall_pc = s.slab;
    s.trap_pc    = s.slab + sizeof(SyscallTrap);

    const size_t stack_reserve = slab_size / 2;
    s.scratch      = s.slab + 256;
    s.scratch_size = (slab_size - 256) - stack_reserve;
    s.stack        = s.slab + (slab_size - stack_reserve);
    s.stack_size   = stack_reserve;

    return restore(s);
}

inline void teardown(session& s) {
    restore(s);
    s = {};
}

inline uint64_t call(session& s, uintptr_t func,
                     uint64_t a0 = 0, uint64_t a1 = 0, uint64_t a2 = 0,
                     uint64_t a3 = 0, uint64_t a4 = 0, uint64_t a5 = 0) {
    ptrace_host::Registers r = s.saved;
    r.raw.rdi = a0;
    r.raw.rsi = a1;
    r.raw.rdx = a2;
    r.raw.rcx = a3;
    r.raw.r8  = a4;
    r.raw.r9  = a5;

    uint64_t stack_top = s.stack + s.stack_size - 64;
    uint64_t sp = (stack_top & ~0xfull) - 8;
    uint64_t ret_addr = s.trap_pc;
    if (!s.mem->write(sp, &ret_addr, sizeof(ret_addr))) return 0;
    r.sp() = sp;
    r.pc() = func;
    if (!ptrace_host::set_registers(s.tid, r)) return 0;

    ptrace_host::Registers after{};
    int inject_sig = 0;
    for (;;) {
        if (ptrace(PTRACE_CONT, s.tid, 0, inject_sig) != 0) return 0;
        int status = 0;
        if (waitpid(s.tid, &status, __WALL) < 0) return 0;
        if (!WIFSTOPPED(status)) return 0;

        int sig = WSTOPSIG(status);
        if (sig == SIGTRAP) break;

        if (sig == SIGSEGV || sig == SIGBUS || sig == SIGILL ||
            sig == SIGFPE  || sig == SIGABRT) {
            ptrace_host::get_registers(s.tid, after);
            fprintf(stderr, "[rcall] call(%#llx) fault sig=%d rip=%#llx rsp=%#llx "
                            "rbp=%#llx rdi=%#llx rsi=%#llx rax=%#llx\n",
                    (unsigned long long)func, sig,
                    (unsigned long long)after.raw.rip,
                    (unsigned long long)after.raw.rsp,
                    (unsigned long long)after.raw.rbp,
                    (unsigned long long)after.raw.rdi,
                    (unsigned long long)after.raw.rsi,
                    (unsigned long long)after.raw.rax);
            return 0;
        }

        inject_sig = sig;
    }

    ptrace_host::get_registers(s.tid, after);
    return after.raw.rax;
}

inline uintptr_t push_string(session& s, const char* str, size_t& cursor) {
    size_t len = strlen(str) + 1;
    if (cursor + len > s.scratch_size) return 0;
    uintptr_t addr = s.scratch + cursor;
    if (!s.mem->write(addr, str, len)) return 0;
    cursor += (len + 7) & ~size_t(7);
    return addr;
}

} 
