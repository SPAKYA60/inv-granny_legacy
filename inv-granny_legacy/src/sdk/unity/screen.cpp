#include "screen.hpp"

#include "../il2cpp/il2cpp-api.h"

resolution CScreen::screen;

void CScreen::Init() {
    screen = GetResolution();
}

int32_t CScreen::GetWidth() noexcept {
    static int32_t(*func)();
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Screen"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_width"), 0)->methodPointer;
    return func();
}

int32_t CScreen::GetHeight() noexcept {
    static int32_t(*func)();
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Screen"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_height"), 0)->methodPointer;
    return func();
}

resolution CScreen::GetResolution() noexcept {
    return resolution{CScreen::GetWidth(), CScreen::GetHeight()};
}

void CScreen::SetResolution(const int32_t& w, const int32_t& h) noexcept {
    static void(*func)(int32_t,int32_t,bool);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Screen"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetResolution"), 3)->methodPointer;
    func(w, h, true);
}

void CScreen::SetResolution(const resolution& res) noexcept {
    CScreen::SetResolution(res.m_iWidth, res.m_iHeight);
}