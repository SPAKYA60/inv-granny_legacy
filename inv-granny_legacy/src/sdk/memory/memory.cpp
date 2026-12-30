#include "memory.hpp"

#include <fstream>
#include <cstdio>
#include <sys/stat.h>
#include <dirent.h>

void memory::mkdirs(std::string path) noexcept {
    std::string cur;
    for (char ch : path) {
        cur.push_back(ch);
        if (ch == '/' && cur.size() > 1) mkdir(cur.c_str(), 0755);
    }
    mkdir(path.c_str(), 0755);
}

uintptr_t memory::GetLibraryAddress(const char* libName) {
    std::ifstream maps("/proc/self/maps");
    std::string line;
    while (std::getline(maps, line)) {
        if (line.find(libName) != std::string::npos) {
            uintptr_t start = std::stoull(line.substr(0, line.find('-')), nullptr, 16);
            return start;
        }
    }
    return 0;
}