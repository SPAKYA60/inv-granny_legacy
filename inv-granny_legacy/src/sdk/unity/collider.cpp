#include "collider.hpp"

#include "../il2cpp/il2cpp-api.h"

bounds_t CCollider::GetBounds() const noexcept {
    static bounds_t(*func)(const CCollider*);
    if(func == NULL)
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Collider"), oxorany("UnityEngine"), oxorany("UnityEngine.PhysicsModule.dll")), oxorany("get_bounds"), 0)->methodPointer);
    return func(this);
}

CRigidbody* CCollider::GetRigidBody() const noexcept {
    static CRigidbody*(*func)(const CCollider*);
    if(func == NULL) 
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Collider"), oxorany("UnityEngine"), oxorany("UnityEngine.PhysicsModule.dll")), oxorany("get_attachedRigidbody"), 0)->methodPointer);
    return func(this);
}