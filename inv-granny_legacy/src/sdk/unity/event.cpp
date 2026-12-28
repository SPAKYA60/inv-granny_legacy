#include "event.hpp"

#include "../il2cpp/il2cpp-api.h"

event_type CEvent::GetType() const noexcept {
    static event_type(*func)(const CEvent*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Event"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("get_rawType"), 0)->methodPointer;
    return func(this);
}

CEvent* CEvent::GetCurrent() noexcept {
    static CEvent*(*func)();
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Event"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("get_current"), 0)->methodPointer;
    return func();
}