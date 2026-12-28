#include "mesh.hpp"

#include "../il2cpp/il2cpp-api.h"

bounds_t CMesh::GetBounds() const noexcept {
    static bounds_t(*func)(const CMesh*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("Mesh"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_bounds"), 0)->methodPointer);
    }
    return func(this);
};

CMesh* CMeshFilter::GetSharedMesh() const noexcept {
    static CMesh*(*func)(const CMeshFilter*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("MeshFilter"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_sharedMesh"), 0)->methodPointer);
    }
    return func(this);
}
void CMeshFilter::SetSharedMesh(CMesh* mesh) noexcept {
    static void(*func)(CMeshFilter*, CMesh*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("MeshFilter"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_sharedMesh"), 1)->methodPointer);
    }
    func(this, mesh);
}
CMesh* CMeshFilter::GetMesh() const noexcept {
    static CMesh*(*func)(const CMeshFilter*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("MeshFilter"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_mesh"), 0)->methodPointer);
    }
    return func(this);
}
void CMeshFilter::SetMesh(CMesh* mesh) noexcept {
    static void(*func)(CMeshFilter*, CMesh*);
    if(func == NULL) {
        func = (decltype(func))(il2cpp::GetMethod(il2cpp::GetClass(oxorany("MeshFilter"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_mesh"), 1)->methodPointer);
    }
    func(this, mesh);
}