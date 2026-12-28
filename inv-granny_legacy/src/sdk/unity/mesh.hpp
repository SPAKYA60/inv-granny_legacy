#pragma once

#include "bounds.hpp"
#include "object.hpp"
#include "component.hpp"

class CMesh : public CObject {
public:
    bounds_t GetBounds() const noexcept;
};

class CMeshFilter : public CComponent {
public:
    CMesh* GetSharedMesh() const noexcept;
    void SetSharedMesh(CMesh* mesh) noexcept;
    CMesh* GetMesh() const noexcept;
    void SetMesh(CMesh* mesh) noexcept;
};