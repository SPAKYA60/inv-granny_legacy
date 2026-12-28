#include "texture.hpp"

#include "../il2cpp/il2cpp-api.h"

CTexture2D* CTexture2D::GetWhiteTexture() noexcept {
    static CTexture2D*(*func)();
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Texture2D"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_whiteTexture"), 0)->methodPointer;
    return func();
}

void CTexture2D::ctor(CTexture2D* thiz, const int32_t& w, const int32_t& h, const texture_format& format, bool mipChain) noexcept {
    static void(*func)(CTexture2D*,int32_t,int32_t,texture_format,bool);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Texture2D"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany(".ctor"), 4)->methodPointer;
    func(thiz, w, h, format, mipChain);
}

CArray<color_t>* CTexture2D::GetPixels() const noexcept {
    static CArray<color_t>*(*func)(const CTexture2D*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Texture2D"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetPixels"), 0)->methodPointer;
    return func(this);
}

void CTexture2D::SetPixels(const CArray<color_t>* const& pixels) noexcept {
    static void(*func)(const CTexture2D*, const CArray<color_t>*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Texture2D"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetPixels"), 1)->methodPointer;
    func(this, pixels);
}

void CTexture2D::SetPixel(const uint32_t& x, const uint32_t& y, const color_t& color) noexcept {
    static void(*func)(CTexture2D*, color_t);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Texture2D"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetPixel"), 3)->methodPointer;
    func(this, color);
}

void CTexture2D::Apply() noexcept {
    static void(*func)(CTexture2D*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Texture2D"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("Apply"), 0)->methodPointer;
    func(this);
}