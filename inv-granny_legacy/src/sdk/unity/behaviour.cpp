#include "behaviour.hpp"

#include "../il2cpp/il2cpp-api.h"

bool CBaseBehaviour::GetIsEnabled() const noexcept {
    static bool(*func)(const CBaseBehaviour*);
    if (func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Behaviour"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_enabled"), 0)->methodPointer);
    }
    return func(this);
}

void CBaseBehaviour::SetIsEnabled(const bool& bValue) noexcept {
    static void(*func)(CBaseBehaviour*,bool);
    if (func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Behaviour"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_enabled"), 1)->methodPointer);
    }
    func(this, bValue);
}