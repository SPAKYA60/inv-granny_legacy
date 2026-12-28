#include "touch.hpp"

#include "../../il2cpp/il2cpp-api.h"

int32_t CTouch::GetCount() noexcept {
    static int32_t(*func)();
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Input"), oxorany("UnityEngine"), oxorany("UnityEngine.InputLegacyModule.dll")), oxorany("get_touchCount"), 0)->methodPointer;
    return func();
}

CTouch CTouch::GetTouch(const uint8_t& index) noexcept {
    static CTouch(*func)(uint8_t);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Input"), oxorany("UnityEngine"), oxorany("UnityEngine.InputLegacyModule.dll")), oxorany("GetTouch"), 1)->methodPointer;
    return func(index);
}

vec3_t CTouch::GetMousePosition() noexcept {
    static vec3_t(*func)();
    if (func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Input"), oxorany("UnityEngine"), oxorany("UnityEngine.InputLegacyModule.dll")), oxorany("get_mousePosition"), 0)->methodPointer;
    return func();
}

bool CTouch::GetMouseButton(const uint8_t& index) noexcept {
    static bool(*func)(uint8_t);
    if (func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Input"), oxorany("UnityEngine"), oxorany("UnityEngine.InputLegacyModule.dll")), oxorany("GetMouseButton"), 1)->methodPointer;
    return func(index);
}