#pragma once

struct CType {
public:
    static CType* Find(const char* const& szType) noexcept;
};