#include "application.hpp"

#include "../il2cpp/il2cpp-api.h"

void CApplication::OpenURL(const char* str) {
    static void(*func)(CString*);
    if (func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Application"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("OpenURL"), 1)->methodPointer);
    }
    func(CString::Create(str));
}