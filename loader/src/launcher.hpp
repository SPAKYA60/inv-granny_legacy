#pragma once
// Package launch + readiness helpers.

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <unistd.h>

#include "process_info.hpp"

namespace launcher {

inline void force_stop(const char* package) {
    char cmd[256];
    snprintf(cmd, sizeof(cmd), "am force-stop %s >/dev/null 2>&1", package);
    (void)system(cmd);
}

inline bool start(const char* package) {
    char cmd[512];
    snprintf(cmd, sizeof(cmd),
             "monkey -p %s -c android.intent.category.LAUNCHER 1 >/dev/null 2>&1",
             package);
    return system(cmd) == 0;
}

inline pid_t wait_for_pid(const char* package, int timeout_ms = 20000, int poll_ms = 200) {
    int waited = 0;
    while (waited < timeout_ms) {
        pid_t pid = process_info::pid_of(package);
        if (pid > 0) return pid;
        usleep((useconds_t)poll_ms * 1000);
        waited += poll_ms;
    }
    return -1;
}

inline bool wait_for_module(pid_t pid, const char* needle,
                            int timeout_ms = 40000, int poll_ms = 250) {
    int waited = 0;
    while (waited < timeout_ms) {
        auto maps = process_info::read_maps(pid);
        if (process_info::module_base(maps, needle)) return true;
        usleep((useconds_t)poll_ms * 1000);
        waited += poll_ms;
    }
    return false;
}

inline pid_t launch_and_wait(const char* package, bool restart = true) {
    if (restart) { force_stop(package); usleep(400 * 1000); }
    if (!start(package)) {
        fprintf(stderr, "[launch] start(%s) failed\n", package);
        return -1;
    }
    pid_t pid = wait_for_pid(package);
    if (pid <= 0) return pid;
    fprintf(stderr, "[launch] pid=%d up; waiting for libunity.so\n", pid);
    if (!wait_for_module(pid, "libunity.so"))
        fprintf(stderr, "[launch] libunity.so not seen in time; attaching anyway\n");
    else
        fprintf(stderr, "[launch] libunity.so loaded\n");
    return pid;
}

inline pid_t tracer_of(pid_t pid) {
    char path[64];
    snprintf(path, sizeof(path), "/proc/%d/status", pid);
    FILE* f = fopen(path, "r");
    if (!f) return -1;
    char line[256];
    pid_t tracer = 0;
    while (fgets(line, sizeof(line), f)) {
        if (strncmp(line, "TracerPid:", 10) == 0) {
            tracer = (pid_t)atoi(line + 10);
            break;
        }
    }
    fclose(f);
    return tracer;
}

inline pid_t launch_race(const char* package, bool restart = true) {
    if (restart) { force_stop(package); usleep(400 * 1000); }
    if (!start(package)) {
        fprintf(stderr, "[launch] start(%s) failed\n", package);
        return -1;
    }
    
    for (int i = 0; i < 200000; i++) {
        pid_t pid = process_info::pid_of(package);
        if (pid > 0) return pid;
        usleep(500);
    }
    return -1;
}

} // namespace launcher
