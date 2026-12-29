#include "camera.hpp"

#include "../il2cpp/il2cpp-api.h"

#include "transform.hpp"

#include "screen.hpp"

float CCamera::s_fOldAspect{};
Matrix4x4 CCamera::s_viewMatrix{};
Matrix4x4 CCamera::s_projMatrix{};

void CCamera::UpdateMatrix() noexcept {
    CCamera* pCamera = GetCurrent();
    if (pCamera != nullptr) {
        CCamera::s_viewMatrix = pCamera->GetViewMatrix();
        CCamera::s_projMatrix = pCamera->GetProjectionMatrix();
    }
}

float CCamera::GetFOV() const noexcept {
    static float(*func)(const CCamera*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_fieldOfView"), 0)->methodPointer);
    return func(this);
}

void CCamera::SetFOV(const float& fValue) noexcept {
    static void(*func)(const CCamera*, float);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_fieldOfView"), 1)->methodPointer);
    func(this, fValue);
}

float CCamera::GetAspect() const noexcept {
    static float(*func)(const CCamera*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_aspect"), 0)->methodPointer);
    return func(this);
}

void CCamera::SetAspect(const float& fValue) noexcept {
    static void(*func)(const CCamera*, float);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_aspect"), 1)->methodPointer);
    func(this, fValue);
}

CCamera* CCamera::GetMain() noexcept {
    static CCamera*(*func)();
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_main"), 0)->methodPointer);
    return func();
}

CCamera* CCamera::GetCurrent() noexcept {
    static CCamera*(*func)();
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_current"), 0)->methodPointer);
    return func();
}

Matrix4x4 CCamera::GetViewMatrix() const noexcept {
    Matrix4x4 ret{};
    static void(*func)(const CCamera*, Matrix4x4&);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_worldToCameraMatrix_Injected"), 1)->methodPointer);
    func(this, ret);
    return ret;
}

Matrix4x4 CCamera::GetProjectionMatrix() const noexcept {
    Matrix4x4 ret{};
    static void(*func)(const CCamera*, Matrix4x4&);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_projectionMatrix_Injected"), 1)->methodPointer);
    func(this, ret);
    return ret;
}

vec3_t CCamera::WorldToScreen(const vec3_t& vecOrigin) noexcept {
    const Matrix4x4 vm = CCamera::s_projMatrix * CCamera::s_viewMatrix;

    const quaternion qClip {
        vecOrigin.x * vm.m00 + vecOrigin.y * vm.m01 + vecOrigin.z * vm.m02 + vm.m03, 
        vecOrigin.x * vm.m10 + vecOrigin.y * vm.m11 + vecOrigin.z * vm.m12 + vm.m13, 
        vecOrigin.x * vm.m20 + vecOrigin.y * vm.m21 + vecOrigin.z * vm.m22 + vm.m23, 
        vecOrigin.x * vm.m30 + vecOrigin.y * vm.m31 + vecOrigin.z * vm.m32 + vm.m33, 
    };

    const vec3_t vecNormalized {
        qClip.x / (qClip.w > 0 ? qClip.w : 1),
        qClip.y / (qClip.w > 0 ? qClip.w : 1),
        qClip.z / (qClip.w > 0 ? qClip.w : 1)
    };

    return vec3_t {
        (CScreen::screen.m_iWidth / 2 * vecNormalized.x) + (vecNormalized.x + CScreen::screen.m_iWidth / 2),
        -(CScreen::screen.m_iHeight / 2 * vecNormalized.y) + (vecNormalized.y + CScreen::screen.m_iHeight / 2),
        vecNormalized.z
    };
}

vec3_t CCamera::WorldToScreen_clamped(const vec3_t& vecOrigin) noexcept {
    vec3_t ret{};
    CCamera* pCamera = GetCurrent();
    
    if (pCamera != nullptr) {
        const vec3_t vecCamera = pCamera->GetTransform()->GetPosition();
        const vec3_t vecForward = pCamera->GetTransform()->GetPosition();
        const vec3_t vecDelta = vecOrigin - vecCamera;
        const float fDot = vecForward.dot(vecDelta);
        const vec3_t vecClamped = fDot <= 0 ? vecCamera + (vecDelta - (vecForward * fDot * 1.01f)) : vecOrigin;

        ret = pCamera->WorldToScreen(vecClamped);
    }

    return ret;
}

camera_clear_flags CCamera::GetFlags() const noexcept {
    static camera_clear_flags(*func)(const CCamera*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_clearFlags"), 0)->methodPointer);
    return func(this);
}

void CCamera::SetFlags(const camera_clear_flags& flags) noexcept {
    static void(*func)(CCamera*,camera_clear_flags);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_clearFlags"), 1)->methodPointer);
    func(this, flags);
}

void CCamera::SetBackgroundColor(const color_t& color) noexcept {
    static void(*func)(CCamera*,color_t);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Camera"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_backgroundColor"), 1)->methodPointer);
    func(this, color);
}