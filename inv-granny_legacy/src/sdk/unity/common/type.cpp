#include "type.hpp"
#include "string.hpp"
#include "../../il2cpp/il2cpp-api.h"

CType* CType::Find(const char* const& szType) noexcept {
    static CType*(*func)(CString*, bool);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Type"), oxorany("System"), oxorany("mscorlib.dll")), oxorany("GetType"), 2)->methodPointer);
    return func(CString::Create(szType), false);
}