#pragma once
#include <string>
#include <cstdint>

struct CString {
char pad[sizeof(void*)*2];
public:
    int32_t m_iLength;
    uint16_t m_aChars[0];

    static CString* Create(const char* const& utf8) noexcept;
    std::string ToUTF8() const noexcept;
};