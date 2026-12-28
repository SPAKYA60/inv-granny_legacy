#include "transform.hpp"

#include "../il2cpp/il2cpp-api.h"

vec3_t CTransform::GetPosition() const noexcept {
    vec3_t ret{};
    static void(*func)(const CTransform*, vec3_t&);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_position_Injected"), 1)->methodPointer);
    func(this, ret);
    return ret;
}

void CTransform::SetPosition(const vec3_t& vecOrigin) noexcept {
    static void(*func)(CTransform*, vec3_t*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_position_Injected"), 1)->methodPointer);
    func(this, const_cast<vec3_t*>(&vecOrigin));
}

vec3_t CTransform::GetLocalPosition() const noexcept {
    vec3_t ret{};
    static void(*func)(const CTransform*, vec3_t&);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_localPosition_Injected"), 1)->methodPointer);
    func(this, ret);
    return ret;
}

void CTransform::SetLocalPosition(const vec3_t& vecOrigin) noexcept {
    static void(*func)(CTransform*, vec3_t*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_localPosition_Injected"), 1)->methodPointer); 
    func(this, const_cast<vec3_t*>(&vecOrigin));
}

QAngle CTransform::GetEulerAngles() const noexcept {
    static QAngle(*func)(const CTransform*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_eulerAngles"), 0)->methodPointer); 
    return func(this);
}

void CTransform::SetEulerAngles(const QAngle& ang) noexcept {
    static void(*func)(CTransform*, QAngle);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_eulerAngles"), 1)->methodPointer); 
    func(this, ang);
}

QAngle CTransform::GetLocalEulerAngles() const noexcept {
    static QAngle(*func)(const CTransform*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_localEulerAngles"), 0)->methodPointer); 
    return func(this);
}

void CTransform::SetLocalEulerAngles(const QAngle& ang) noexcept {
    static void(*func)(CTransform*, QAngle);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_localEulerAngles"), 1)->methodPointer); 
    func(this, ang);
}

vec3_t CTransform::GetRight() const noexcept {
    static vec3_t(*func)(const CTransform*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_right"), 0)->methodPointer);
    return func(this);
}

vec3_t CTransform::GetUp() const noexcept {
    static vec3_t(*func)(const CTransform*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_up"), 0)->methodPointer);
    return func(this);
}

vec3_t CTransform::GetForward() const noexcept {
    static vec3_t(*func)(const CTransform*);
    if(func == NULL) 
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_forward"), 0)->methodPointer);
    return func(this);
}

quaternion CTransform::GetRotation() const noexcept {
    quaternion ret{};
    static void(*func)(const CTransform*, quaternion&);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_rotation_Injected"), 1)->methodPointer);
    func(this, ret);
    return ret;
}

void CTransform::SetRotation(const quaternion& qRotation) noexcept {
    static void(*func)(CTransform*, quaternion*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_rotation_Injected"), 1)->methodPointer);
    func(this, const_cast<quaternion*>(&qRotation));
}

quaternion CTransform::GetLocalRotation() const noexcept {
    quaternion ret{};
    static void(*func)(const CTransform*, quaternion&);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_localRotation_Injected"), 1)->methodPointer);
    func(this, ret);
    return ret;
}

void CTransform::SetLocalRotation(const quaternion& qRotation) noexcept {
    static void(*func)(CTransform*, quaternion*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_localRotation_Injected"), 1)->methodPointer);
    func(this, const_cast<quaternion*>(&qRotation));
}

vec3_t CTransform::GetLocalScale() const noexcept {
    vec3_t ret{};
    static void(*func)(const CTransform*, vec3_t&);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_localScale_Injected"), 1)->methodPointer);
    func(this, ret);
    return ret;
}

void CTransform::SetLocalScale(const vec3_t& vecScale) noexcept {
    static void(*func)(CTransform*, vec3_t*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_localScale_Injected"), 1)->methodPointer);
    func(this, const_cast<vec3_t*>(&vecScale));
}

vec3_t CTransform::GetLossyScale() const noexcept {
    vec3_t ret{};
    static void(*func)(const CTransform*, vec3_t&);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_lossyScale_Injected"), 1)->methodPointer);
    func(this, ret);
    return ret;
}

CTransform* CTransform::GetParent() const noexcept {
    static CTransform*(*func)(const CTransform*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetParent"), 0)->methodPointer);
    return func(this);
}

void CTransform::SetParent(CTransform* parent) noexcept {
    static void(*func)(CTransform*, CTransform*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetParent"), 1)->methodPointer);
    func(this, parent);
}

void CTransform::SetParent(CTransform* parent, bool bWorldPosStays) noexcept {
    static void(*func)(CTransform*, CTransform*, bool);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetParent"), 2)->methodPointer);
    func(this, parent, bWorldPosStays);
}

int32_t CTransform::GetChildCount() const noexcept {
    static int32_t(*func)(const CTransform*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_childCount"), 0)->methodPointer);
    return func(this);
}

CTransform* CTransform::GetChild(const int32_t& index) const noexcept {
    static CTransform*(*func)(const CTransform*,int32_t);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetChild"), 1)->methodPointer);
    return func(this, index);
}

vec3_t CTransform::TransformDirection(vec3_t direction) const noexcept {
    static vec3_t(*func)(const CTransform*, vec3_t);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Transform"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("TransformDirection"), 1)->methodPointer);
    return func(this, direction);
}