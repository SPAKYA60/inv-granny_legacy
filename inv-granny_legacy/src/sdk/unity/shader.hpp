#pragma once

#include "object.hpp"

class CShader : public CObject {
public:
    static CShader* Find(const char* const& szName) noexcept;
    static int propertyToID(const char* const& szProperty) noexcept;
};