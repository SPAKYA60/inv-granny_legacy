#pragma once

#include <cstdint>

#include "common/matrix.hpp"
#include "common/vec3.hpp"
#include "common/color.hpp"
#include "common/quaternion.hpp"

#include "component.hpp"

enum camera_clear_flags : uint8_t {
    camera_clear_flags_none,
    camera_clear_flags_skybox,
    camera_clear_flags_color,
    camera_clear_flags_solid_color,
    camera_clear_flags_depth,
    camera_clear_flags_nothing,
};

class CCamera : public CComponent {
public:
    static float s_fOldAspect;
    static Matrix4x4 s_viewMatrix;
    static Matrix4x4 s_projMatrix;
    
    static void UpdateMatrix() noexcept;
    float GetFOV() const noexcept;
    void SetFOV(const float& fValue) noexcept;
    float GetAspect() const noexcept;
    void SetAspect(const float& fValue) noexcept;
    static CCamera* GetMain() noexcept;
    static CCamera* GetCurrent() noexcept;
    Matrix4x4 GetViewMatrix() const noexcept;
    Matrix4x4 GetProjectionMatrix() const noexcept;
    static vec3_t WorldToScreen(const vec3_t& vecOrigin) noexcept;
    static vec3_t WorldToScreen_clamped(const vec3_t& vecOrigin) noexcept;
    camera_clear_flags GetFlags() const noexcept;
    void SetFlags(const camera_clear_flags& flags) noexcept;
    void SetBackgroundColor(const color_t& color) noexcept;
};