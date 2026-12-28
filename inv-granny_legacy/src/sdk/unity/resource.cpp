#include "resources.hpp"

#include "../il2cpp/il2cpp-api.h"

CObject* CResources::Load(const char* const& szResourcePath) noexcept {
    static CObject*(*func)(CString*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Resources"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("Load"), 1)->methodPointer);
    }
    return func(CString::Create(szResourcePath));
}

void CResources::unload(CObject* obj) noexcept {
    static void(*func)(CObject*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Resources"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("UnloadAsset"), 1)->methodPointer);
    }
    func(obj);
}