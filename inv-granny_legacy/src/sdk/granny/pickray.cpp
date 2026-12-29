#include "pickray.hpp"

#include "../il2cpp/il2cpp-api.h"

CPickRay* CPickRay::GetPickRay() {
	return (CPickRay*)CObject::FindObjectOfType(CType::Find(oxorany("PickRay, Assembly-CSharp.dll")), false);
}

void CPickRay::CheckItemDropping() {
    static void(*func)(CPickRay*);
    if (func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("PickRay"), oxorany(""), oxorany("Assembly-CSharp.dll")), oxorany("CheckItemDropping"), 0)->methodPointer;
    func(this);
}

void CPickRay::TurnOffItemTexts() {
    static void(*func)(CPickRay*);
    if (func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("PickRay"), oxorany(""), oxorany("Assembly-CSharp.dll")), oxorany("TurnOffItemTexts"), 0)->methodPointer;
    func(this);
}