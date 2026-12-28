#include "rigidbody.hpp"

#include "../il2cpp/il2cpp-api.h"

vec3_t CRigidbody::GetVelocity() const noexcept {
    vec3_t ret{};
    static void (*func)(const CRigidbody*,vec3_t&);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Rigidbody"), oxorany("UnityEngine"), oxorany("UnityEngine.PhysicsModule.dll")), oxorany("get_velocity_Injected"), 1)->methodPointer);
    }
    func(this, ret);
    return ret;
}

void CRigidbody::SetVelocity(const vec3_t& vecVelocity) noexcept {
    static void (*func)(const CRigidbody*,const vec3_t&);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Rigidbody"), oxorany("UnityEngine"), oxorany("UnityEngine.PhysicsModule.dll")), oxorany("set_velocity_Injected"), 1)->methodPointer);
    }
    func(this, vecVelocity);
}

float CRigidbody::GetMass() const noexcept {
    float ret{};
    static float (*func)(const CRigidbody*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Rigidbody"), oxorany("UnityEngine"), oxorany("UnityEngine.PhysicsModule.dll")), oxorany("get_mass"), 0)->methodPointer);
    }
    return func(this);
}

void CRigidbody::SetMass(const float& fValue) noexcept {
    static void (*func)(const CRigidbody*,float);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Rigidbody"), oxorany("UnityEngine"), oxorany("UnityEngine.PhysicsModule.dll")), oxorany("set_mass"), 1)->methodPointer);
    }
    func(this, fValue);
}

bool CRigidbody::GetUseGravity() const noexcept {
    if(this->m_pCached != NULL) {
        return *(bool*)((unsigned long long)this->m_pCached + oxorany(0x97));
    }
    return false;
}
void CRigidbody::SetUseGravity(const bool& bValue) noexcept {
    if(this->m_pCached != NULL) {
        *(bool*)((unsigned long long)this->m_pCached + oxorany(0x97)) = bValue;
    }
}

bool CRigidbody::GetIsKinematic() const noexcept {
    if(this->m_pCached != NULL) {
        return *(bool*)((unsigned long long)this->m_pCached + oxorany(0x98));
    }
    return false;
}
void CRigidbody::SetIsKinematic(const bool& bValue) noexcept {
    if(this->m_pCached != NULL) {
        *(bool*)((unsigned long long)this->m_pCached + oxorany(0x98)) = bValue;
    }
}