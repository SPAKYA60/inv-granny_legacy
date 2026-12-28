#pragma once

#include <string>
#include "common/string.hpp"

#include "object.hpp"

class CTransform;
class CComponent;

class CGameObject : public CObject {
public:
    void Create(const char* const& szName) noexcept;
    CTransform* GetTransform() const noexcept;
    std::string GetTag() const noexcept;
    bool CompareTag(const char* const& szTag) const noexcept;
    bool GetIsActive() const noexcept;
    void SetActive(const bool& bValue) const noexcept;
    int GetLayer() const noexcept;
    CComponent* AddComponent(void* type) noexcept;
    CComponent* GetComponent(CType* type) noexcept;
    static CGameObject* Find(CString* str);
    static CGameObject* Find(const char* str);
};