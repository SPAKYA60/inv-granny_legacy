#include "memory.hpp"

#include <fstream>
#include <string>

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