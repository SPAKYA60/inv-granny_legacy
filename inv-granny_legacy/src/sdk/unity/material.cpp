#include "material.hpp"

#include "../il2cpp/il2cpp-api.h"

void CMaterial::Create(CMaterial* thiz, CShader* shader) noexcept {
    static void(*func)(CMaterial*,CShader*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("CreateWithShader"), 2)->methodPointer);
    func(thiz, shader);
}

void CMaterial::Create(CMaterial* thiz, CMaterial* material) noexcept {
    static void(*func)(CMaterial*,CMaterial*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("CreateWithMaterial"), 2)->methodPointer);
    func(thiz, material);
}

CShader* CMaterial::GetShader() const noexcept {
    static CShader*(*func)(const CMaterial*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_shader"), 0)->methodPointer);
    return func(this);
}

void CMaterial::SetShader(CShader* pShader) noexcept {
    static void(*func)(CMaterial*, CShader*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_shader"), 1)->methodPointer);
    func(this, pShader);
}

void* CMaterial::GetMainTexture() const noexcept {
    static void*(*func)(const CMaterial*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_mainTexture"), 0)->methodPointer);
    return func(this);
}

void CMaterial::SetMainTexture(void* texture) noexcept {
    static void(*func)(CMaterial*, void*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_mainTexture"), 1)->methodPointer);
    func(this, texture);
}

color_t CMaterial::GetColor(const char* szProperty) const noexcept {
    static color_t(*func)(const CMaterial*, CString*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetColor"), 1)->methodPointer);
    return func(this, CString::Create(szProperty));
}

void CMaterial::SetColor(const color_t& color, const char* szProperty) noexcept {
    static void(*func)(CMaterial*, CString*, color_t);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetColor"), 2)->methodPointer);
    func(this, CString::Create(szProperty), color);
}

float CMaterial::GetFloat(const char* const& szProperty) const noexcept {
    static float(*func)(const CMaterial*, CString*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetFloat"), 1)->methodPointer);
    return func(this, CString::Create(szProperty));
}

void CMaterial::SetFloat(const float& fValue, const char* const& szProperty) noexcept {
    static void(*func)(CMaterial*, CString*, float);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetFloat"), 2)->methodPointer);
    func(this, CString::Create(szProperty), fValue);
}

CTexture* CMaterial::GetTexture(const char* const& szTexture) const noexcept {
    static CTexture*(*func)(const CMaterial*, CString*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetTexture"), 1)->methodPointer);
    return func(this, CString::Create(szTexture));
}

void CMaterial::SetTexture(CTexture* texture, const char* const& szTexture) noexcept {
    static void(*func)(CMaterial*, CString*, CTexture*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Material"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetTexture"), 2)->methodPointer);
    func(this, CString::Create(szTexture), texture);
}