#pragma once

#include <cerrno>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <dirent.h>
#include <elf.h>
#include <linux/uio.h>
#include <sys/ptrace.h>
#include <sys/user.h>
#include <sys/wait.h>
#include <unistd.h>
#include <vector>

#if !defined(__x86_64__)
#  error "injector: x86_64 host build only"
#endif

namespace ptrace_host {

struct Registers {
    user_regs_struct raw{};

    uint64_t& pc() { return raw.rip; }
    uint64_t& sp() { return raw.rsp; }
};

inline std::vector<pid_t>& tracked_threads() {
    static std::vector<pid_t> threads;
    return threads;
}

static inline bool attach_thread(pid_t tid) {
    if (ptrace(PTRACE_SEIZE, tid, 0, 0) == 0) {
        if (ptrace(PTRACE_INTERRUPT, tid, 0, 0) != 0) {
            ptrace(PTRACE_DETACH, tid, 0, 0);
            return false;
        }
        int status = 0;
        if (waitpid(tid, &status, __WALL) < 0) {
            ptrace(PTRACE_DETACH, tid, 0, 0);
            return false;
        }
        return true;
    }
    if (ptrace(PTRACE_ATTACH, tid, 0, 0) != 0) return false;
    int status = 0;
    if (waitpid(tid, &status, __WALL) < 0) {
        ptrace(PTRACE_DETACH, tid, 0, 0);
        return false;
    }
    return true;
}

inline bool attach(pid_t pid) {
    auto& threads = tracked_threads();
    threads.clear();

    char path[64];
    snprintf(path, sizeof(path), "/proc/%d/task", pid);
    DIR* dir = opendir(path);
    if (!dir) {
        fprintf(stderr, "[ptrace] opendir %s: %s\n", path, strerror(errno));
        return false;
    }

    std::vector<pid_t> all;
    while (auto* entry = readdir(dir)) {
        if (entry->d_type != DT_DIR) continue;
        pid_t tid = (pid_t)atoi(entry->d_name);
        if (tid > 0) all.push_back(tid);
    }
    closedir(dir);
    if (all.empty()) return false;

    bool main_attached = false;
    for (pid_t tid : all) {
        if (tid != pid) continue;
        if (attach_thread(tid)) { threads.push_back(tid); main_attached = true; }
        break;
    }
    if (!main_attached) {
        fprintf(stderr, "[ptrace] main thread %d attach failed: %s\n",
                pid, strerror(errno));
        return false;
    }

    size_t others = 0;
    for (pid_t tid : all) {
        if (tid == pid) continue;
        if (attach_thread(tid)) { threads.push_back(tid); others++; }
    }
    fprintf(stderr, "[ptrace] attached main=%d + %zu thread(s)\n", pid, others);
    return true;
}

inline void detach(pid_t pid) {
    auto& threads = tracked_threads();
    for (pid_t tid : threads) if (tid != pid) ptrace(PTRACE_DETACH, tid, 0, 0);
    ptrace(PTRACE_DETACH, pid, 0, 0);
    threads.clear();
}

inline void release_others(pid_t keep) {
    auto& threads = tracked_threads();
    size_t released = 0;
    for (auto it = threads.begin(); it != threads.end();) {
        if (*it == keep) { ++it; continue; }
        ptrace(PTRACE_DETACH, *it, 0, 0);
        it = threads.erase(it);
        released++;
    }
    fprintf(stderr, "[ptrace] released %zu thread(s); pinned tid=%d\n",
            released, keep);
}

inline bool resume(pid_t tid) {
    return ptrace(PTRACE_CONT, tid, 0, 0) == 0;
}

inline void detach_thread(pid_t tid) {
    ptrace(PTRACE_DETACH, tid, 0, 0);
    auto& threads = tracked_threads();
    for (auto it = threads.begin(); it != threads.end(); ++it) {
        if (*it == tid) { threads.erase(it); break; }
    }
}

inline void release_others_keep_running(pid_t keep, pid_t run) {
    auto& threads = tracked_threads();
    size_t released = 0, kept_running = 0;
    for (auto it = threads.begin(); it != threads.end();) {
        if (*it == keep) { ++it; continue; }
        if (*it == run) {
            if (resume(*it)) kept_running++;
            ++it;
            continue;
        }
        ptrace(PTRACE_DETACH, *it, 0, 0);
        it = threads.erase(it);
        released++;
    }
    fprintf(stderr, "[ptrace] released %zu thread(s); pinned tid=%d, running tid=%d (%zu)\n",
            released, keep, run, kept_running);
}

inline bool get_registers(pid_t tid, Registers& out) {
    struct iovec iov { &out.raw, sizeof(out.raw) };
    return ptrace(PTRACE_GETREGSET, tid, (void*)NT_PRSTATUS, &iov) == 0;
}

inline bool set_registers(pid_t tid, const Registers& in) {
    struct iovec iov { (void*)&in.raw, sizeof(in.raw) };
    return ptrace(PTRACE_SETREGSET, tid, (void*)NT_PRSTATUS, &iov) == 0;
}

inline bool cont_and_wait(pid_t tid, int* out_status = nullptr) {
    if (ptrace(PTRACE_CONT, tid, 0, 0) != 0) return false;
    int status = 0;
    if (waitpid(tid, &status, __WALL) < 0) return false;
    if (out_status) *out_status = status;
    return true;
}

inline bool interrupt(pid_t tid) {
    if (ptrace(PTRACE_INTERRUPT, tid, 0, 0) != 0) return false;
    int status = 0;
    if (waitpid(tid, &status, __WALL) < 0) return false;
    return true;
}

inline pid_t pick_live_thread(pid_t main_pid) {
    for (pid_t tid : tracked_threads()) {
        Registers regs{};
        if (!get_registers(tid, regs)) continue;
        if (regs.raw.rip != 0) {
            if (tid != main_pid)
                fprintf(stderr, "[ptrace] using tid=%d (main %d has zero regs)\n",
                        tid, main_pid);
            return tid;
        }
    }
    return main_pid;
}

inline pid_t pick_worker_thread(pid_t main_pid) {
    for (pid_t tid : tracked_threads()) {
        if (tid == main_pid) continue;
        Registers regs{};
        if (get_registers(tid, regs) && regs.raw.rip != 0) {
            fprintf(stderr, "[ptrace] pinning worker tid=%d (main %d left running)\n",
                    tid, main_pid);
            return tid;
        }
    }
    return pick_live_thread(main_pid);
}

} // namespace ptrace_host
