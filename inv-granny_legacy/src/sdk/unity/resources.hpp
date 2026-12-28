#pragma once

#include "object.hpp"

class CResources {
public:
    static CObject* Load(const char* const& szResourcePath) noexcept;
    static void unload(CObject* obj) noexcept;
};