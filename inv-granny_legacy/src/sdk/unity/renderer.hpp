#pragma once
#include "component.hpp"

class CMaterial;

class CRenderer : public CComponent {
public:
    CMaterial* GetMaterial() const noexcept;
    CArray<CMaterial*>* GetMaterials() const noexcept;
    void SetMaterial(CMaterial* pMaterial) noexcept;
    void SetMaterials(CArray<CMaterial*>* aMaterials) noexcept;
};