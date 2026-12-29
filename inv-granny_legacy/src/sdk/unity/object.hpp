#pragma once

#include <cstdint>

#include "common/type.hpp"
#include "common/vec3.hpp"
#include "common/quaternion.hpp"
#include "common/array.hpp"
#include "common/string.hpp"

class CTransform;

#pragma pack(1)
class CObject {
char pad[sizeof(void*)*2];
public:
    void* m_pCached;
    
    int GetInstanceID() const noexcept;
    static CObject* FindObjectFromID(const int32_t& id) noexcept;
    static CArray<CObject*>* FindObjectsOfType(CType* type, bool includeInactive) noexcept;
    static CArray<CObject*>* FindObjectsByType(CType* type) noexcept;
    static CObject* FindObjectOfType(CType* type, bool includeInactive) noexcept;
    static CObject* Instantiate(CObject* orig, const vec3_t& vecOrigin, const quaternion& qRot) noexcept;
    static CObject* Instantiate(CObject* orig, const vec3_t& vecOrigin, const quaternion& qRot, CTransform* parent) noexcept;
    void Destroy() noexcept;
    void DontDestroyOnLoad() noexcept;
    CString* GetName() const noexcept;
    void SetName(CString* u16str) noexcept;
    void SetName(const char* const& u8str) noexcept;

};
#pragma pack()