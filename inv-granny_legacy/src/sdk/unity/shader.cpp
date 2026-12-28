#include "shader.hpp"

#include "../il2cpp/il2cpp-api.h"

CShader* CShader::Find(const char* const& szName) noexcept {
    static CShader*(*func)(Il2CppString*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Shader"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("Find"), 1)->methodPointer);
    return func(il2cpp::string_new(szName));
}

int CShader::propertyToID(const char* const& szProperty) noexcept {
    static int(*func)(Il2CppString*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Shader"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("PropertyToID"), 1)->methodPointer);
    return func(il2cpp::string_new(szProperty));
}