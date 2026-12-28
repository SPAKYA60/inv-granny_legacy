#pragma once
// Resolve an exported symbol's runtime address in a mapped ELF64 library by
// parsing its on-disk image (GNU_HASH / SysV hash, with a bounded linear
// fallback for stripped hash tables).

#include <cstdint>
#include <cstring>
#include <elf.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

namespace elf_symbols {

inline uint32_t gnu_hash(const char* name) {
    uint32_t h = 5381;
    for (const uint8_t* p = (const uint8_t*)name; *p; p++)
        h = (h << 5) + h + *p;
    return h;
}

inline uint32_t sysv_hash(const char* name) {
    uint32_t h = 0, g;
    for (const uint8_t* p = (const uint8_t*)name; *p; p++) {
        h = (h << 4) + *p;
        if ((g = h & 0xF0000000u)) h ^= g >> 24;
        h &= ~g;
    }
    return h;
}

inline uintptr_t find_in_image(const uint8_t* data, size_t size, const char* symbol) {
    if (size < sizeof(Elf64_Ehdr)) return 0;
    const auto* eh = reinterpret_cast<const Elf64_Ehdr*>(data);
    if (memcmp(eh->e_ident, ELFMAG, SELFMAG) != 0) return 0;
    if (eh->e_ident[EI_CLASS] != ELFCLASS64) return 0;

    const auto* phdrs = reinterpret_cast<const Elf64_Phdr*>(data + eh->e_phoff);

    auto vaddr_to_file = [&](uintptr_t va) -> const uint8_t* {
        for (int i = 0; i < eh->e_phnum; i++) {
            const auto& p = phdrs[i];
            if (p.p_type != PT_LOAD) continue;
            if (va >= p.p_vaddr && va < p.p_vaddr + p.p_filesz)
                return data + p.p_offset + (va - p.p_vaddr);
        }
        return nullptr;
    };

    const Elf64_Sym* symtab = nullptr;
    const char*      strtab = nullptr;
    const uint32_t*  gnu    = nullptr;
    const uint32_t*  sysv   = nullptr;

    for (int i = 0; i < eh->e_phnum; i++) {
        if (phdrs[i].p_type != PT_DYNAMIC) continue;
        const auto* dyn = reinterpret_cast<const Elf64_Dyn*>(data + phdrs[i].p_offset);
        for (int j = 0; dyn[j].d_tag != DT_NULL; j++) {
            switch (dyn[j].d_tag) {
            case DT_SYMTAB:   symtab = (const Elf64_Sym*)vaddr_to_file(dyn[j].d_un.d_ptr); break;
            case DT_STRTAB:   strtab = (const char*)     vaddr_to_file(dyn[j].d_un.d_ptr); break;
            case DT_GNU_HASH: gnu    = (const uint32_t*) vaddr_to_file(dyn[j].d_un.d_ptr); break;
            case DT_HASH:     sysv   = (const uint32_t*) vaddr_to_file(dyn[j].d_un.d_ptr); break;
            }
        }
        break;
    }
    if (!symtab || !strtab) return 0;

    auto accept = [&](const Elf64_Sym& s) -> uintptr_t {
        return (s.st_shndx != SHN_UNDEF && s.st_value) ? (uintptr_t)s.st_value : 0;
    };

    if (gnu) {
        uint32_t bucket_count = gnu[0], sym_offset = gnu[1];
        uint32_t bloom_count = gnu[2], bloom_shift = gnu[3];
        const uint64_t* bloom   = reinterpret_cast<const uint64_t*>(gnu + 4);
        const uint32_t* buckets = reinterpret_cast<const uint32_t*>(bloom + bloom_count);
        const uint32_t* chains  = buckets + bucket_count;

        uint32_t h = gnu_hash(symbol);
        uint64_t word = bloom[(h / 64) % bloom_count];
        uint64_t mask = (1ull << (h % 64)) | (1ull << ((h >> bloom_shift) % 64));
        if ((word & mask) == mask) {
            uint32_t idx = buckets[h % bucket_count];
            if (idx >= sym_offset) {
                for (;;) {
                    const auto& s = symtab[idx];
                    uint32_t chain = chains[idx - sym_offset];
                    if (((chain ^ h) >> 1) == 0 && !strcmp(strtab + s.st_name, symbol))
                        if (auto a = accept(s)) return a;
                    if (chain & 1) break;
                    idx++;
                }
            }
        }
    }

    if (sysv) {
        uint32_t bucket_count = sysv[0];
        const uint32_t* buckets = sysv + 2;
        const uint32_t* chains  = buckets + bucket_count;
        uint32_t h = sysv_hash(symbol);
        for (uint32_t idx = buckets[h % bucket_count]; idx != STN_UNDEF; idx = chains[idx]) {
            const auto& s = symtab[idx];
            if (!strcmp(strtab + s.st_name, symbol))
                if (auto a = accept(s)) return a;
        }
    }

    for (uint32_t i = 1; i < 65536; i++) {
        const auto& s = symtab[i];
        if ((const uint8_t*)(strtab + s.st_name) >= data + size) break;
        const char* nm = strtab + s.st_name;
        if (*nm && !strcmp(nm, symbol))
            if (auto a = accept(s)) return a;
    }

    return 0;
}

inline uintptr_t resolve(const char* lib_path, const char* symbol, uintptr_t runtime_base) {
    int fd = open(lib_path, O_RDONLY | O_CLOEXEC);
    if (fd < 0) return 0;
    struct stat st{};
    if (fstat(fd, &st) < 0 || st.st_size < 64) { close(fd); return 0; }
    void* data = mmap(nullptr, (size_t)st.st_size, PROT_READ, MAP_PRIVATE, fd, 0);
    close(fd);
    if (data == MAP_FAILED) return 0;

    uintptr_t rva = find_in_image((const uint8_t*)data, (size_t)st.st_size, symbol);
    munmap(data, (size_t)st.st_size);
    return rva ? runtime_base + rva : 0;
}

} // namespace elf_symbols
