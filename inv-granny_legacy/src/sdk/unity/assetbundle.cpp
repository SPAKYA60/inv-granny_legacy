#include "assetbundle.hpp"

#include "../il2cpp/il2cpp-api.h"

CAssetBundle* CAssetBundleCreateRequest::GetAssetBundle() noexcept {
    static CAssetBundle*(*func)(CAssetBundleCreateRequest*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("AssetBundleCreateRequest"), oxorany("UnityEngine"), oxorany("UnityEngine.AssetBundleModule.dll")), oxorany("get_assetBundle"), 0)->methodPointer;
    return func(this);
}

CObject* CAssetBundleRequest::GetAsset() noexcept {
    static CObject*(*func)(CAssetBundleRequest*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("AssetBundleRequest"), oxorany("UnityEngine"), oxorany("UnityEngine.AssetBundleModule.dll")), oxorany("get_asset"), 0)->methodPointer;
    return func(this);
}

CArray<CObject*>* CAssetBundleRequest::GetAssets() noexcept {
    static CArray<CObject*>*(*func)(CAssetBundleRequest*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("AssetBundleRequest"), oxorany("UnityEngine"), oxorany("UnityEngine.AssetBundleModule.dll")), oxorany("get_assets"), 0)->methodPointer;
    return func(this);
}

CAssetBundleCreateRequest* CAssetBundle::LoadFromFileAsync(const char* const& szPath) noexcept {
    static CAssetBundleCreateRequest*(*func)(CString*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("AssetBundle"), oxorany("UnityEngine"), oxorany("UnityEngine.AssetBundleModule.dll")), oxorany("LoadFromFileAsync"), 1)->methodPointer;
    return func(CString::Create(szPath));
}

CAssetBundleRequest* CAssetBundle::LoadAssetAsync(const char* const& szName, CType* type) noexcept {
    static CAssetBundleRequest*(*func)(CAssetBundle*,CString*,CType*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("AssetBundle"), oxorany("UnityEngine"), oxorany("UnityEngine.AssetBundleModule.dll")), oxorany("LoadAssetAsync"), 2)->methodPointer;
    return func(this, CString::Create(szName), type);
}

void CAssetBundle::unload(const bool& unloadObjects) noexcept {
    static void(*func)(CAssetBundle*,bool);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("AssetBundle"), oxorany("UnityEngine"), oxorany("UnityEngine.AssetBundleModule.dll")), oxorany("Unload"), 1)->methodPointer;
    func(this, unloadObjects);
}