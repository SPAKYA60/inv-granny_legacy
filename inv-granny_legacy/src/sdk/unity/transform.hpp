#pragma once

#include "common/qangle.hpp"

#include "component.hpp"

class CTransform : public CComponent {
public:
    vec3_t GetPosition() const noexcept;
    void SetPosition(const vec3_t& vecOrigin) noexcept;

    vec3_t GetLocalPosition() const noexcept;
    void SetLocalPosition(const vec3_t& vecOrigin) noexcept;

    QAngle GetEulerAngles() const noexcept;
    void SetEulerAngles(const QAngle& ang) noexcept;

    QAngle GetLocalEulerAngles() const noexcept;
    void SetLocalEulerAngles(const QAngle& ang) noexcept;

    vec3_t GetRight() const noexcept;
    vec3_t GetUp() const noexcept;
    vec3_t GetForward() const noexcept;

    quaternion GetRotation() const noexcept;
    void SetRotation(const quaternion& qRotation) noexcept;

    quaternion GetLocalRotation() const noexcept;
    void SetLocalRotation(const quaternion& qRotation) noexcept;

    vec3_t GetLocalScale() const noexcept;
    void SetLocalScale(const vec3_t& vecScale) noexcept;

    vec3_t GetLossyScale() const noexcept;

    CTransform* GetParent() const noexcept;
    void SetParent(CTransform* parent) noexcept;
    void SetParent(CTransform* parent, bool bWorldPosStays) noexcept;

    int32_t GetChildCount() const noexcept;
    CTransform* GetChild(const int32_t& index) const noexcept;

    vec3_t TransformDirection(vec3_t direction) const noexcept;
};

class CRectTransform : public CTransform {
public:

};