#include "enemy.hpp"

#include "../il2cpp/il2cpp-api.h"

void CEnemyController::SpawnGranny() noexcept {
    static void(*func)(CEnemyController*);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("EnemyController"), oxorany(""), oxorany("Assembly-CSharp.dll")), oxorany("SpawnGranny"), 0)->methodPointer);
    return func(this);
}

void CEnemyController::SpawnGrandpa() noexcept {
    static void(*func)(CEnemyController*);
    if (func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("EnemyController"), oxorany(""), oxorany("Assembly-CSharp.dll")), oxorany("SpawnGrandpa"), 0)->methodPointer);
    return func(this);
}