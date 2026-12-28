#include "gameobject.hpp"

#include "../il2cpp/il2cpp-api.h"

#include "../granny/player.hpp"

void CGameObject::Create(const char* const& szName) noexcept {
    static void(*func)(const CGameObject*, CString*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("GameObject"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("Internal_CreateGameObject"), 2)->methodPointer);
    return func(this, CString::Create(szName));
}

CTransform* CGameObject::GetTransform() const noexcept {
    static CTransform*(*func)(const CGameObject*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("GameObject"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_transform"), 0)->methodPointer);
    return func(this);
}

std::string CGameObject::GetTag() const noexcept {
    static CString*(*func)(const CGameObject*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("GameObject"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_tag"), 0)->methodPointer);
    return std::move(func(this)->ToUTF8());
}

bool CGameObject::CompareTag(const char* const& szTag) const noexcept {
    return !strcmp(szTag, this->GetTag().c_str());
}

bool CGameObject::GetIsActive() const noexcept {
    static bool (*func)(const CGameObject*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("GameObject"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_activeSelf"), 0)->methodPointer);
    return func(this);
}

void CGameObject::SetActive(const bool& bValue) const noexcept {
    static void (*func)(const CGameObject*, bool);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("GameObject"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetActive"), 1)->methodPointer);
    func(this, bValue);
}

int CGameObject::GetLayer() const noexcept {
    static int(*func)(const CGameObject*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("GameObject"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_layer"), 0)->methodPointer);
    return func(this);
}

CComponent* CGameObject::AddComponent(void* type) noexcept {
    static CComponent*(*func)(CGameObject*, void*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("GameObject"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("AddComponent"), 1)->methodPointer);
    return func(this, type);
}

CComponent* CGameObject::GetComponent(CType* type) noexcept {
    static CComponent*(*func)(CGameObject*, void*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("GameObject"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetComponent"), 1)->methodPointer);
    return func(this, type);
}

CGameObject* CGameObject::Find(CString* str) {
    static CGameObject*(*func)(CString*);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("GameObject"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("Find"), 1)->methodPointer);
    return func(str);
}

CGameObject* CGameObject::Find(const char* str) {
    return Find(CString::Create(str));
}