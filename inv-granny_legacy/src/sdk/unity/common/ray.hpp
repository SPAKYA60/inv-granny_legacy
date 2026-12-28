#pragma once
#include <cstdint>
#include "vec3.hpp"
#include "vec2.hpp"
#include "../object.hpp"

enum query_trigger_interaction : uint8_t {
    query_trigger_interaction_use_global = 0,
    query_trigger_interaction_ignore = 1,
    query_trigger_interaction_collide = 2,
};

class CRay {
public:
    vec3_t m_vecOrigin;
    vec3_t m_vecDirection;

    CRay() = default;
    ~CRay() = default;

    CRay(const vec3_t& vecOrigin, const vec3_t& vecDirection) {
        this->m_vecOrigin = vecOrigin;
        this->m_vecDirection = vecDirection;
    }

};

class CCollider;

class CRayCastHit {
public:
    vec3_t    m_vecPoint;
    vec3_t    m_vecNormal;
    uint32_t  m_uFaceID;
    float     m_fDistance;
    vec2_t    m_vecUV;
    uint64_t  m_uColliderInstanceID;

    CRayCastHit() = default;
    ~CRayCastHit() = default;

    CCollider* GetCollider() const noexcept;
};