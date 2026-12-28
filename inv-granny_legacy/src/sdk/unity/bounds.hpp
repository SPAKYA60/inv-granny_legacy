#pragma once
#include "common/vec3.hpp"

struct bounds_t {
public:
    vec3_t m_vecCenter;
    vec3_t m_vecExtents;

    vec3_t GetMin() const noexcept {
        return this->m_vecCenter - this->m_vecExtents;
    }

    vec3_t GetMax() const noexcept {
        return this->m_vecCenter + this->m_vecExtents;
    }

    vec3_t GetSize() const noexcept {
        return this->m_vecExtents*2;
    }
};