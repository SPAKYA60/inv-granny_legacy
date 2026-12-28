#pragma once

#include "object.hpp"
#include "common/type.hpp"

class CTransform;
class CGameObject;

class CComponent : public CObject {
public:

    CTransform* GetTransform() const noexcept;
    CGameObject* GetGameObject() const noexcept;
    CComponent* GetComponent(CType* type) const noexcept;
    CComponent* GetComponentInChildren(CType* type, bool bInactive = false) const noexcept;
    CComponent* GetComponentInParent(CType* type, bool bInactive = false) const noexcept;
};