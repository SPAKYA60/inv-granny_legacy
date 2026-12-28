#pragma once

#include "common/type.hpp"
#include "common/array.hpp"
#include "common/string.hpp"

#include "object.hpp"

class CAssetBundle;

class CAssetBundleCreateRequest {
public:
    CAssetBundle* GetAssetBundle() noexcept;
};

class CAssetBundleRequest {
public:
    CObject* GetAsset() noexcept;
    CArray<CObject*>* GetAssets() noexcept;
};

class CAssetBundle : public CObject {
public:
    static CAssetBundleCreateRequest* LoadFromFileAsync(const char* const& szPath) noexcept;
    CAssetBundleRequest* LoadAssetAsync(const char* const& szName, CType* type) noexcept;
    void unload(const bool& unloadObjects) noexcept;
};