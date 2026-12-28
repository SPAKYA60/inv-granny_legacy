#include "animator.hpp"

#include "../il2cpp/il2cpp-api.h"

void CAnimator::SetTrigger(CString* sName) noexcept {
    static void(*func)(CAnimator*, CString*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Animator"), oxorany("UnityEngine"), oxorany("UnityEngine.AnimationModule.dll")), oxorany("SetTrigger"), 1)->methodPointer);
    }
    func(this, sName);
}

void CAnimator::SetTrigger(const char* const& szName) noexcept {
    this->SetTrigger(CString::Create(szName));
}

void CAnimator::SetInt(CString* sName, const int32_t& iValue) noexcept {
    static void(*func)(CAnimator*, CString*, int32_t);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Animator"), oxorany("UnityEngine"), oxorany("UnityEngine.AnimationModule.dll")), oxorany("SetInteger"), 2)->methodPointer);
    }
    func(this, sName, iValue);
}

void CAnimator::SetInt(const char* const& szName, const int32_t& iValue) noexcept {
    this->SetInt(CString::Create(szName), iValue);
}

CRuntimeAnimatorController* CAnimator::GetController() const noexcept {
    static CRuntimeAnimatorController*(*func)(const CAnimator*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Animator"), oxorany("UnityEngine"), oxorany("UnityEngine.AnimationModule.dll")), oxorany("get_runtimeAnimatorController"), 0)->methodPointer);
    }
    return func(this);
}
void CAnimator::SetController(CRuntimeAnimatorController* controller) noexcept {
    static void(*func)(CAnimator*, CRuntimeAnimatorController*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Animator"), oxorany("UnityEngine"), oxorany("UnityEngine.AnimationModule.dll")), oxorany("set_runtimeAnimatorController"), 1)->methodPointer);
    }
    func(this, controller);
}