#include <cstdio>
#include <cstring>
#include <string>
#include <unistd.h>

#include "elf_symbols.hpp"
#include "launcher.hpp"
#include "process_info.hpp"
#include "ptrace_host.hpp"
#include "remote_call.hpp"
#include "remote_memory.hpp"

namespace {

// constexpr const char* kPackage      = "com.axlebolt.standoff2";
// constexpr const char* kNativeBridge = "libnativebridge.so";
// constexpr const char* kLoadSymbol   = "NativeBridgeLoadLibraryExt";
// constexpr const char* kInitSymbol   = "NativeBridgeInitialized";
// constexpr const char* kErrSymbol    = "NativeBridgeGetError";

constexpr const char* package      = "com.OmegaMegaGigalIntel.GrannyLegacy";
constexpr const char* nativebridge = "libnativebridge.so";
constexpr const char* loadsymbol   = "NativeBridgeLoadLibraryExt";
constexpr const char* initsymbol   = "NativeBridgeInitialized";
constexpr const char* errsymbol    = "NativeBridgeGetError";

extern "C" const unsigned char payload_blob_start[];
extern "C" const unsigned char payload_blob_end[];

constexpr int kRtldNow = 0x00002;

} // namespace

int main(int argc, char** argv) {
    (void)argc; (void)argv;

    const size_t blob_size = (size_t)(payload_blob_end - payload_blob_start);
    fprintf(stderr, "[main] target=%s payload=<embedded %zu bytes>\n",
            package, blob_size);

    pid_t pid = launcher::launch_race(package);
    if (pid <= 0) {
        fprintf(stderr, "[main] launch failed\n");
        return 2;
    }
    fprintf(stderr, "[main] pid=%d up; racing for tracer slot\n", pid);

    if (!ptrace_host::attach(pid)) {
        pid_t tracer = launcher::tracer_of(pid);
        fprintf(stderr, "[main] ptrace attach failed (lost race; TracerPid=%d)\n",
                (int)tracer);
        return 5;
    }
    fprintf(stderr, "[main] attached; won tracer slot\n");

    auto maps = process_info::read_maps(pid);
    uintptr_t bridge_base = process_info::module_base(maps, nativebridge);
    std::string bridge_path = process_info::module_path(maps, nativebridge);
    if (!bridge_base || bridge_path.empty()) {
        fprintf(stderr, "[main] %s not mapped in pid %d\n", nativebridge, pid);
        ptrace_host::detach(pid);
        return 3;
    }

    uintptr_t load_fn = elf_symbols::resolve(bridge_path.c_str(), loadsymbol, bridge_base);
    uintptr_t init_fn = elf_symbols::resolve(bridge_path.c_str(), initsymbol, bridge_base);
    uintptr_t err_fn  = elf_symbols::resolve(bridge_path.c_str(), errsymbol,  bridge_base);
    if (!load_fn || !init_fn) {
        fprintf(stderr, "[main] resolve bridge symbols failed\n");
        ptrace_host::detach(pid);
        return 4;
    }
    fprintf(stderr, "[main] %s @ %#lx, %s @ %#lx (base %#lx)\n",
            loadsymbol, (unsigned long)load_fn,
            initsymbol, (unsigned long)init_fn, (unsigned long)bridge_base);

    int rc = 0;
    pid_t tid = ptrace_host::pick_worker_thread(pid);

    remote_memory::Session mem;
    if (!mem.open(pid)) { rc = 6; goto detach; }

    {
        remote_call::session call;
        call.tid = tid;
        call.mem = &mem;
        if (!remote_call::bootstrap(call)) {
            fprintf(stderr, "[main] remote bootstrap failed\n");
            rc = 7;
            goto detach;
        }
        fprintf(stderr, "[main] slab @ %#lx (tid=%d)\n",
                (unsigned long)call.slab, tid);

        ptrace_host::release_others_keep_running(tid, pid);

        bool ready = false;
        for (int i = 0; i < 400; i++) {
            uint64_t inited = remote_call::call(call, init_fn);
            auto cur = process_info::read_maps(pid);
            bool unity = process_info::module_base(cur, "libunity.so") != 0;
            if ((inited & 0xff) && unity) { ready = true; break; }
            usleep(100 * 1000);
        }
        if (!ready) {
            fprintf(stderr, "[main] native bridge not ready in time\n");
            remote_call::teardown(call);
            rc = 8;
            goto detach;
        }
        fprintf(stderr, "[main] native bridge ready; loading payload\n");

        if (!process_info::wait_thread_syscall_idle(pid, pid, 300)) {
            fprintf(stderr, "[main] guest main %d never reached idle looper\n", pid);
            remote_call::teardown(call);
            rc = 8;
            goto detach;
        }
        fprintf(stderr, "[main] guest main %d parked in looper; safe to hijack\n", pid);

        if (!ptrace_host::interrupt(pid)) {
            fprintf(stderr, "[main] failed to interrupt guest main %d\n", pid);
            remote_call::teardown(call);
            rc = 8;
            goto detach;
        }

        if (!remote_call::restore(call)) {
            fprintf(stderr, "[main] failed to restore worker %d regs\n", tid);
            remote_call::teardown(call);
            rc = 8;
            goto detach;
        }
        ptrace_host::detach_thread(tid);

        call.tid = pid;
        if (!remote_call::snapshot(call)) {
            fprintf(stderr, "[main] failed to snapshot guest main %d\n", pid);
            remote_call::teardown(call);
            rc = 8;
            goto detach;
        }
        fprintf(stderr, "[main] released worker tid=%d; issuing guest calls on main tid=%d\n",
                tid, pid);

        char fd_path[64] = {0};
        int fd = remote_call::stage_memfd(call, payload_blob_start, blob_size, fd_path);
        if (fd < 0) {
            fprintf(stderr, "[main] memfd staging failed\n");
            remote_call::teardown(call);
            rc = 8;
            goto detach;
        }
        fprintf(stderr, "[main] payload staged: %zu bytes -> fd %d (%s)\n",
                blob_size, fd, fd_path);

        size_t cursor = 0;
        uintptr_t remote_path = remote_call::push_string(call, fd_path, cursor);
        if (!remote_path) {
            fprintf(stderr, "[main] failed to stage strings\n");
            remote_call::teardown(call);
            rc = 8;
            goto detach;
        }

        uint64_t handle = remote_call::call(call, load_fn, remote_path,
                                            (uint64_t)kRtldNow, 0);
        if (!handle) {
            fprintf(stderr, "[main] load returned null\n");
            if (err_fn) {
                uint64_t errp = remote_call::call(call, err_fn);
                if (errp) {
                    char msg[256] = {0};
                    if (mem.read((uintptr_t)errp, msg, sizeof(msg) - 1))
                        fprintf(stderr, "[main] bridge error: %s\n", msg);
                }
            }
            remote_call::teardown(call);
            rc = 9;
            goto detach;
        }
        fprintf(stderr, "[main] payload loaded, guest handle=%#llx\n",
                (unsigned long long)handle);

        remote_call::teardown(call);
    }

detach:
    ptrace_host::detach(pid);
    if (rc == 0) fprintf(stderr, "[main] done\n");
    return rc;
}
