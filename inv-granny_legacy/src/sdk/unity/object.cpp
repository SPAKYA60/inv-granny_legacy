#include "object.hpp"

#include "../il2cpp/il2cpp-api.h"

int CObject::GetInstanceID() const noexcept {
    static int(*func)(const CObject*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Object"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetInstanceID"), 0)->methodPointer);
    return func(this);
}

CObject* CObject::FindObjectFromID(const int32_t& id) noexcept {
    static CObject*(*func)(int32_t);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Object"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("FindObjectFromInstanceID"), 1)->methodPointer);
    return func(id);
}

CArray<CObject*>* CObject::FindObjectsOfType(CType* type, bool includeInactive) noexcept {
    static CArray<CObject*>*(*func)(CType*, bool);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Object"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("FindObjectsOfType"), 2)->methodPointer);
    return func(type, includeInactive);
}

CArray<CObject*>* CObject::FindObjectsByType(CType* type) noexcept {
    static CArray<CObject*>*(*func)(CType*,uint8_t,uint8_t);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Object"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("FindObjectsByType"), 3)->methodPointer);
    return func(type,0,0);
}

CObject* CObject::FindObjectOfType(CType* type, bool includeInactive) noexcept {
    CArray<CObject*>* pArr = CObject::FindObjectsOfType(type, includeInactive);
    if(pArr != NULL) {
        if(pArr->isValid()) {
            return pArr->Get(0);
        }
    }
    return NULL;
}

CObject* CObject::Instantiate(CObject* orig, const vec3_t& vecOrigin, const quaternion& qRot) noexcept {
    static CObject*(*func)(CObject* original, vec3_t pos, quaternion rot);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Object"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("Instantiate"), 3)->methodPointer);
    return func(orig, vecOrigin, qRot);
}

CObject* CObject::Instantiate(CObject* orig, const vec3_t& vecOrigin, const quaternion& qRot, CTransform* parent) noexcept {
    static CObject*(*func)(CObject*, vec3_t, quaternion, CTransform*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Object"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("Instantiate"), 4)->methodPointer);
    return func(orig, vecOrigin, qRot, parent);
}

void CObject::Destroy() noexcept {
    static void(*func)(CObject*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Object"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("Destroy"), 1)->methodPointer);
    func(this);
}

void CObject::DontDestroyOnLoad() noexcept {
    static void(*func)(CObject*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Object"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("DontDestroyOnLoad"), 1)->methodPointer);
    func(this);
}

CString* CObject::GetName() const noexcept {
    static CString*(*func)(const CObject*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Object"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_name"), 0)->methodPointer);
    return func(this);
}

void CObject::SetName(CString* u16str) noexcept {
    static void(*func)(CObject*, CString*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Object"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_name"), 1)->methodPointer);
    func(this, u16str);
}

void CObject::SetName(const char* const& u8str) noexcept {
    this->SetName(CString::Create(u8str));
}