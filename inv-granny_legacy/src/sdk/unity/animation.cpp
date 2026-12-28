#include "animation.hpp"

#include "../il2cpp/il2cpp-api.h"

static Il2CppClass* AnimationClass() {
    static Il2CppClass* pClass = nullptr;
    if (pClass == nullptr)
        pClass = il2cpp::GetClass(oxorany("Animation"), oxorany("UnityEngine"), oxorany("UnityEngine.AnimationModule.dll"));
    return pClass;
}

bool CAnimation::Play(const char* const& szName) noexcept {
    static bool(*func)(CAnimation*, CString*);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(AnimationClass(), oxorany("Play"), 1)->methodPointer);
    return func(this, CString::Create(szName));
}

void CAnimation::CrossFade(const char* const& szName, const float& fFadeLength) noexcept {
    static void(*func)(CAnimation*, CString*, float);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(AnimationClass(), oxorany("CrossFade"), 2)->methodPointer);
    func(this, CString::Create(szName), fFadeLength);
}

void CAnimation::Stop() noexcept {
    static void(*func)(CAnimation*);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(AnimationClass(), oxorany("Stop"), 0)->methodPointer);
    func(this);
}

bool CAnimation::IsPlaying(const char* const& szName) const noexcept {
    static bool(*func)(const CAnimation*, CString*);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(AnimationClass(), oxorany("IsPlaying"), 1)->methodPointer);
    return func(this, CString::Create(szName));
}

bool CAnimation::GetIsPlaying() const noexcept {
    static bool(*func)(const CAnimation*);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(AnimationClass(), oxorany("get_isPlaying"), 0)->methodPointer);
    return func(this);
}

CAnimationState* CAnimation::GetState(const char* const& szName) const noexcept {
    static CAnimationState* (*func)(const CAnimation*, CString*);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(AnimationClass(), oxorany("get_Item"), 1)->methodPointer);
    return func(this, CString::Create(szName));
}