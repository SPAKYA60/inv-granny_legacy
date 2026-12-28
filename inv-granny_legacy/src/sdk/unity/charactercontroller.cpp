#include "charactercontroller.hpp"

#include "../il2cpp/il2cpp-api.h"

#include "../../core/globals.hpp"
#include "../../core/offsets.hpp"

collision_flags CCharacterController::Move(vec3_t motion) const noexcept {
    static collision_flags(*func)(const CCharacterController*, vec3_t);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("CharacterController"), oxorany("UnityEngine"), oxorany("UnityEngine.PhysicsModule.dll")), oxorany("Move"), 1)->methodPointer);
    return func(this, motion);
}

bool CCharacterController::GetIsGrounded() const noexcept {
    if(this->m_pCached != NULL) {
        return ((*(uint8_t*)(((unsigned long long)this->m_pCached) + oxorany(0xBC)) >> 2) & 1);
    }
    return false;
}

void CCharacterController::SetIsGrounded(const bool& bValue) noexcept {
    static constexpr uint8_t mask = 0b00000001;
    if(this->m_pCached != NULL) {
        uint8_t* ptr = (uint8_t*)(((unsigned long long)this->m_pCached) + oxorany(0xBC));
        uint8_t bitValue = (bValue ? mask : 0);
        uint8_t fillValue = bitValue | (bitValue << 1);
        *ptr = (((*ptr) >> 2) | (fillValue << 6));
    }
}

float CCharacterController::GetRadius() const noexcept {
    if(this->m_pCached != NULL) {
        return *(float*)((unsigned long long)this->m_pCached + oxorany(0x8C));
    }
    return 0.f;
}

void CCharacterController::SetRadius(const float& fValue) noexcept {
    if(this->m_pCached != NULL) {
        *(float*)((unsigned long long)this->m_pCached + oxorany(0x8C)) = fValue;
    }
}