#pragma once
#include "component.hpp"
#include "common/vec3.hpp"

class CRigidbody : public CComponent {
public:
    vec3_t GetVelocity() const noexcept;
    void SetVelocity(const vec3_t& vecVelocity) noexcept;

    float GetMass() const noexcept;
    void SetMass(const float& fValue) noexcept;

    bool GetUseGravity() const noexcept;
    void SetUseGravity(const bool& bValue) noexcept;

    bool GetIsKinematic() const noexcept;
    void SetIsKinematic(const bool& bValue) noexcept;
};