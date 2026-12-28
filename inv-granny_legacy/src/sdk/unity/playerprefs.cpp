#include "playerprefs.hpp"

#include "../il2cpp/il2cpp-api.h"

void CPlayerPrefs::SetInt(const char* str, const int value) noexcept {
    static void(*func)(CString*, int32_t);
    if (func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("PlayerPrefs"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetInt"), 2)->methodPointer);
    }
    func(CString::Create(str), value);
}

int CPlayerPrefs::GetInt(const char* str) noexcept {
    static int32_t(*func)(CString*);
    if (func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("PlayerPrefs"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetInt"), 1)->methodPointer);
    }
    return func(CString::Create(str));
}

void CPlayerPrefs::SetString(const char* str, CString* value) noexcept {
    static void(*func)(CString*, CString*);
    if (func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("PlayerPrefs"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetString"), 2)->methodPointer);
    }
    func(CString::Create(str), value);
}

void CPlayerPrefs::SetString(const char* str, const char* value) {
    SetString(str, CString::Create(value));
}

std::string CPlayerPrefs::GetString(const char* str) noexcept {
    static CString*(*func)(CString*);
    if (func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("PlayerPrefs"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetString"), 1)->methodPointer);
    }
    return func(CString::Create(str))->ToUTF8();
}

void CPlayerPrefs::SetFloat(const char* str, float value) noexcept {
    static void(*func)(CString*, float);
    if (func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("PlayerPrefs"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("SetFloat"), 2)->methodPointer);
    }
    func(CString::Create(str), value);
}

float CPlayerPrefs::GetFloat(const char* str) noexcept {
    static float(*func)(CString*);
    if (func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("PlayerPrefs"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("GetFloat"), 1)->methodPointer);
    }
    return func(CString::Create(str));
}