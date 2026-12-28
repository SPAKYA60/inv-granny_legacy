#include "renderer.hpp"

#include "material.hpp"

#include "../il2cpp/il2cpp-api.h"

CMaterial* CRenderer::GetMaterial() const noexcept {
    static CMaterial*(*func)(const CRenderer*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Renderer"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_material"), 0)->methodPointer);
    return func(this);
}

CArray<CMaterial*>* CRenderer::GetMaterials() const noexcept {
    static CArray<CMaterial*>*(*func)(const CRenderer*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Renderer"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_materials"), 0)->methodPointer);
    return func(this);
}

void CRenderer::SetMaterial(CMaterial* pMaterial) noexcept {
    static void(*func)(CRenderer*, CMaterial*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Renderer"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_material"), 1)->methodPointer);
    func(this, pMaterial);
}

void CRenderer::SetMaterials(CArray<CMaterial*>* aMaterials) noexcept {
    static void(*func)(CRenderer*, CArray<CMaterial*>*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Renderer"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_materials"), 1)->methodPointer);
    func(this, aMaterials);
}