#include "component.hpp"

#include "../il2cpp/il2cpp-api.h"

CTransform* CComponent::GetTransform() const noexcept {
    static CTransform*(*func)(const CComponent*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Component"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_transform"), 0)->methodPointer);
    return func(this);
}

CGameObject* CComponent::GetGameObject() const noexcept {
    static CGameObject*(*func)(const CComponent*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Component"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_gameObject"), 0)->methodPointer);
    return func(this);
}

CComponent* CComponent::GetComponent(CType* type) const noexcept {
    static CComponent*(*func)(const CComponent*, CType*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Component"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetComponent"), 1)->methodPointer);
    return func(this, type);
}

CComponent* CComponent::GetComponentInChildren(CType* type, bool bInactive) const noexcept {
    static CComponent*(*func)(const CComponent*, CType*, bool);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Component"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetComponentInChildren"), 2)->methodPointer);
    return func(this, type, bInactive);
}

CComponent* CComponent::GetComponentInParent(CType* type, bool bInactive) const noexcept {
    static CComponent*(*func)(const CComponent*, CType*, bool);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Component"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetComponentInParent"), 2)->methodPointer);
    return func(this, type, bInactive);
}