#pragma once

#include <cstdio>
#include <cstring>
#include <dirent.h>
#include <sys/types.h>
#include <unistd.h>
#include <string>
#include <vector>

namespace process_info {

struct MapEntry {
    uintptr_t     start = 0;
    uintptr_t     end   = 0;
    unsigned long offset = 0;
    char          perms[8] = {};
    std::string   path;
};

inline std::vector<MapEntry> read_maps(pid_t pid) {
    std::vector<MapEntry> maps;
    char path[64];
    snprintf(path, sizeof(path), "/proc/%d/maps", pid);
    FILE* f = fopen(path, "r");
    if (!f) return maps;

    char line[512];
    while (fgets(line, sizeof(line), f)) {
        MapEntry e{};
        char parsed[256] = {};
        if (sscanf(line, "%lx-%lx %7s %lx %*s %*lu %255[^\n]",
                   &e.start, &e.end, e.perms, &e.offset, parsed) >= 4) {
            e.path = parsed;
            maps.push_back(std::move(e));
        }
    }
    fclose(f);
    return maps;
}

inline uintptr_t module_base(const std::vector<MapEntry>& maps, const char* needle) {
    for (const auto& e : maps) {
        if (e.offset != 0 || e.path.empty()) continue;
        auto pos = e.path.rfind('/');
        const char* base = pos == std::string::npos
                               ? e.path.c_str()
                               : e.path.c_str() + pos + 1;
        if (strstr(base, needle)) return e.start;
    }
    return 0;
}

inline std::string module_path(const std::vector<MapEntry>& maps, const char* needle) {
    for (const auto& e : maps) {
        if (e.path.empty()) continue;
        auto pos = e.path.rfind('/');
        const char* base = pos == std::string::npos
                               ? e.path.c_str()
                               : e.path.c_str() + pos + 1;
        if (strstr(base, needle)) return e.path;
    }
    return {};
}

inline long thread_syscall_nr(pid_t pid, pid_t tid) {
    char path[96];
    snprintf(path, sizeof(path), "/proc/%d/task/%d/syscall", pid, tid);
    FILE* f = fopen(path, "r");
    if (!f) return -1;
    char buf[256] = {};
    size_t n = fread(buf, 1, sizeof(buf) - 1, f);
    fclose(f);
    buf[n] = 0;
    if (buf[0] == 'r') return -1;
    return strtol(buf, nullptr, 10);
}

inline bool wait_thread_syscall_idle(pid_t pid, pid_t tid, int deciseconds) {
    auto is_idle = [](long nr) {
        return nr == 281 || nr == 271 || nr == 232 || nr == 7;
    };
    int stable = 0;
    for (int i = 0; i < deciseconds; i++) {
        long nr = thread_syscall_nr(pid, tid);
        if (is_idle(nr)) {
            if (++stable >= 3) return true;
        } else {
            stable = 0;
        }
        usleep(100 * 1000);
    }
    return false;
}

inline pid_t pid_of(const char* package) {
    DIR* dir = opendir("/proc");
    if (!dir) return 0;
    pid_t hit = 0;
    while (auto* entry = readdir(dir)) {
        if (entry->d_type != DT_DIR) continue;
        pid_t pid = (pid_t)atoi(entry->d_name);
        if (pid <= 0) continue;

        char path[64], cmdline[256] = {};
        snprintf(path, sizeof(path), "/proc/%d/cmdline", pid);
        FILE* f = fopen(path, "r");
        if (!f) continue;
        size_t n = fread(cmdline, 1, sizeof(cmdline) - 1, f);
        fclose(f);
        cmdline[n] = 0;
        if (strcmp(cmdline, package) == 0) { hit = pid; break; }
    }
    closedir(dir);
    return hit;
}

} 