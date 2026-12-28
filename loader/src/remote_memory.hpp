#pragma once

#include <cerrno>
#include <cstdio>
#include <cstring>
#include <fcntl.h>
#include <sys/types.h>
#include <unistd.h>

namespace remote_memory {

class Session {
public:
    bool open(pid_t pid) {
        char path[64];
        snprintf(path, sizeof(path), "/proc/%d/mem", pid);
        fd_ = ::open(path, O_RDWR | O_CLOEXEC);
        if (fd_ < 0)
            fprintf(stderr, "[mem] open %s: %s\n", path, strerror(errno));
        return fd_ >= 0;
    }

    void close() {
        if (fd_ >= 0) ::close(fd_);
        fd_ = -1;
    }

    ~Session() { close(); }

    bool read(uintptr_t addr, void* buf, size_t n) const {
        return pread64(fd_, buf, n, (off64_t)addr) == (ssize_t)n;
    }

    bool write(uintptr_t addr, const void* buf, size_t n) const {
        return pwrite64(fd_, buf, n, (off64_t)addr) == (ssize_t)n;
    }

private:
    int fd_ = -1;
};

} 
