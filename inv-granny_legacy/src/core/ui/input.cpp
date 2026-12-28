#include "input.hpp"

#include "../../sdk/il2cpp/il2cpp-api.h"
#include "../../../includes/imgui/imgui.h"
#include "../../sdk/unity/screen.hpp"

#include "render.hpp"
#include "../hooking.hpp"

#include "../../sdk/unity/common/vec3.hpp"

#include "../globals.hpp"

namespace INV::Render {
    CTouch t;
    bool tdown;
}

static MethodInfo* FindMethod(Il2CppClass* pClass, const char* const& szName, const uint8_t& nArgs) {
    for (Il2CppClass* pIter = pClass; pIter != nullptr; pIter = il2cpp::class_get_parent(pIter)) {
        if (MethodInfo* pMethod = il2cpp::GetMethod(pIter, szName, nArgs))
            return pMethod;
    }
    return nullptr;
}

static Il2CppClass* GetInputControlExtensionsClass() {
    static Il2CppClass* pClass = nullptr;
    if (pClass == nullptr) {
        pClass = il2cpp::GetClass(oxorany("InputControlExtensions"), oxorany("UnityEngine.InputSystem"),
            oxorany("Unity.InputSystem.dll"));
    }
    return pClass;
}

static Il2CppClass* GetTouchscreenClass() {
    static Il2CppClass* pClass = nullptr;
    if (pClass == nullptr) {
        pClass = il2cpp::GetClass(oxorany("Touchscreen"), oxorany("UnityEngine.InputSystem"),
            oxorany("Unity.InputSystem.dll"));
    }
    return pClass;
}

static Il2CppClass* GetPointerClass() {
    static Il2CppClass* pClass = nullptr;
    if (pClass == nullptr) {
        pClass = il2cpp::GetClass(oxorany("Pointer"), oxorany("UnityEngine.InputSystem"),
            oxorany("Unity.InputSystem.dll"));
    }
    return pClass;
}

static Il2CppObject* GetTouchscreenCurrent() {
    static MethodInfo* pMethod = nullptr;
    if (pMethod == nullptr)
        pMethod = FindMethod(GetTouchscreenClass(), oxorany("get_current"), 0);
    if (pMethod == nullptr)
        return nullptr;
    return ((Il2CppObject * (*)())pMethod->methodPointer)();
}

static Il2CppObject* GetPointerCurrent() {
    static MethodInfo* pMethod = nullptr;
    if (pMethod == nullptr)
        pMethod = FindMethod(GetPointerClass(), oxorany("get_current"), 0);
    if (pMethod == nullptr)
        return nullptr;
    return ((Il2CppObject * (*)())pMethod->methodPointer)();
}

static Il2CppObject* GetProperty(Il2CppObject* pObject, const char* const& szGetter) {
    if (pObject == nullptr)
        return nullptr;
    MethodInfo* pMethod = FindMethod(pObject->klass, szGetter, 0);
    if (pMethod == nullptr)
        return nullptr;
    return ((Il2CppObject * (*)(Il2CppObject*))pMethod->methodPointer)(pObject);
}

// InputControlExtensions.ReadValueAsObject(this InputControl) — статический extension, НЕ метод контрола
static Il2CppObject* ReadValueBoxed(Il2CppObject* pControl) {
    if (pControl == nullptr)
        return nullptr;

    static MethodInfo* pAsObject = nullptr;
    static MethodInfo* pIntoBuffer = nullptr;
    static MethodInfo* pFromBuffer = nullptr;
    static bool bResolved = false;

    if (!bResolved) {
        bResolved = true;

        Il2CppClass* pExtensions = GetInputControlExtensionsClass();
        if (pExtensions != nullptr)
            pAsObject = il2cpp::GetMethod(pExtensions, oxorany("ReadValueAsObject"), 1);   // control
        if (pExtensions != nullptr)
            pIntoBuffer = il2cpp::GetMethod(pExtensions, oxorany("ReadValueIntoBuffer"), 3); // control, buffer, size

        pFromBuffer = FindMethod(pControl->klass, oxorany("ReadValueFromBufferAsObject"), 2); // buffer, size

        //LOGI("InputSystem read: extension=%p intoBuffer=%p fromBuffer=%p", pAsObject, pIntoBuffer, pFromBuffer);
    }

    if (pAsObject != nullptr) {
        Il2CppObject* pResult = ((Il2CppObject * (*)(Il2CppObject*))pAsObject->methodPointer)(pControl);
        if (pResult != nullptr)
            return pResult;
    }

    if (pIntoBuffer == nullptr || pFromBuffer == nullptr)
        return nullptr;

    const MethodInfo* pVirtual = il2cpp::object_get_virtual_method(pControl, pFromBuffer);
    if (pVirtual == nullptr || pVirtual->methodPointer == nullptr)
        return nullptr;

    alignas(16) unsigned char buffer[64]{};
    ((void(*)(Il2CppObject*, void*, int32_t))pIntoBuffer->methodPointer)(pControl, buffer, (int32_t)sizeof(buffer));

    return ((Il2CppObject * (*)(Il2CppObject*, void*, int32_t, const MethodInfo*))pVirtual->methodPointer)(
        pControl, buffer, (int32_t)sizeof(buffer), pVirtual);
}

static vec2_t ReadVec2(Il2CppObject* pControl) {
    vec2_t vec{};
    if (Il2CppObject* pBoxed = ReadValueBoxed(pControl))
        vec = *(vec2_t*)il2cpp::object_unbox(pBoxed);
    return vec;
}

static bool IsPressed(Il2CppObject* pPointer) {
    Il2CppObject* pPress = GetProperty(pPointer, oxorany("get_press"));
    if (pPress == nullptr)
        return false;
    MethodInfo* pMethod = FindMethod(pPress->klass, oxorany("get_isPressed"), 0);
    if (pMethod == nullptr)
        return false;
    return ((bool(*)(Il2CppObject*))pMethod->methodPointer)(pPress);
}

static bool GetPointerState(float& x, float& y, bool& down) {
    Il2CppObject* pTouchscreen = GetTouchscreenCurrent();
    Il2CppObject* pPointer = GetPointerCurrent();
    Il2CppObject* pPrimaryTouch = GetProperty(pTouchscreen, oxorany("get_primaryTouch"));

    Il2CppObject* pTouchPosition = GetProperty(pPrimaryTouch, oxorany("get_position"));
    Il2CppObject* pPointerPosition = GetProperty(pPointer, oxorany("get_position"));

    if (pTouchPosition == nullptr && pPointerPosition == nullptr) {
        static int n = 0;
        if (n++ % 300 == 0)
            //LOGI("InputSystem: no position control (touchscreen=%p pointer=%p)", pTouchscreen, pPointer);
        return false;
    }

    vec2_t vec = ReadVec2(pTouchPosition);
    if (vec.x == 0.f && vec.y == 0.f && pPointerPosition != nullptr && pPointerPosition != pTouchPosition)
        vec = ReadVec2(pPointerPosition);

    x = vec.x;
    y = vec.y;

    down = IsPressed(pPrimaryTouch);
    if (!down)
        down = IsPressed(pPointer);

    static int n = 0;
    if (n++ % 120 == 0)
        //LOGI("InputSystem: pos %.1f %.1f down %d (touchscreen=%p pointer=%p)", x, y, down, pTouchscreen, pPointer);

    return true;
}

void INV::Render::HandleInput() noexcept {
    //if (!INV::Render::ImGui_initted)
    //    return;

    //ImGuiIO& io = ImGui::GetIO();

    //float x = 0.f, y = 0.f;
    //bool down = false;

    //if (GetPointerState(x, y, down)) {
    //    io.AddMousePosEvent(x, io.DisplaySize.y - y);
    //    io.AddMouseButtonEvent(0, down);
    //    return;
    //}

    //io.AddMouseButtonEvent(0, false);


    if (!INV::Render::ImGui_initted)
        return;

    ImGuiIO& io = ImGui::GetIO();
    if (INV::Hooking::o::Engine::GetTouchCount() > 0) {
        const CTouch touch = CTouch::GetTouch(0);
        io.MousePos = ImVec2(touch.vecCoords.x, CScreen::screen.m_iHeight - touch.vecCoords.y);
        if (touch.phase == touch_phase_began || touch.phase == touch_phase_stationary)
            io.MouseDown[0] = true;
        else if (touch.phase == touch_phase_canceled || touch.phase == touch_phase_ended)
            io.MouseDown[0] = false;
    }
    else
        io.MouseDown[0] = false;


    //if (!INV::Render::ImGui_initted)
    //    return;

    //ImGuiIO& io = ImGui::GetIO();

    //if (INV::Hooking::o::Engine::GetTouchCount == nullptr)
    //    INV::Hooking::o::Engine::GetTouchCount = (int32_t(*)())il2cpp::resolve_icall(
    //        oxorany("UnityEngine.Input::get_touchCount()"));
    //if (INV::Hooking::o::Engine::GetTouchCount == nullptr)
    //    return;

    //if (INV::Hooking::o::Engine::GetTouchCount() <= 0) {
    //    tdown = false;
    //    io.AddMouseButtonEvent(0, false);
    //    return;
    //}

    //t = CTouch::GetTouch(0);
    //tdown = (t.phase != touch_phase_ended && t.phase != touch_phase_canceled);

    //io.AddMousePosEvent(t.vecCoords.x, io.DisplaySize.y - t.vecCoords.y);
    //io.AddMouseButtonEvent(0, tdown);
}

bool INV::Render::GetTouchState(float& x, float& y) {
    x = t.vecCoords.x;
    y = t.vecCoords.y;
    return tdown;
}