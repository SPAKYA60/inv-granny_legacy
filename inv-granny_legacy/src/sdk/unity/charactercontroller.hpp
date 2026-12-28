#pragma once
#include "collider.hpp"

class CCharacterController : public CCollider {
public:
    collision_flags Move(vec3_t motion) const noexcept;

    bool GetIsGrounded() const noexcept;
    void SetIsGrounded(const bool& bValue) noexcept;

    float GetRadius() const noexcept;
    void SetRadius(const float& fValue) noexcept;
};