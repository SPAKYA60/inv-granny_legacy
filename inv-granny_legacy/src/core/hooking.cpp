#include <dlfcn.h>
#include <sys/mman.h>
#include <unistd.h>
#include "hooking.hpp"
#include "offsets.hpp"
#include "globals.hpp"
#include "utils.hpp"
#include "ui/input.hpp"

#include <sys/prctl.h>

#include "../sdk/unity/screen.hpp"
#include "ui/render.hpp"

#include "../features/features.hpp"

#include "../../includes/and64inlinehook/And64InlineHook.hpp"

#include "../lua/lua_api.hpp"
#include "../lua/lua_event.hpp"

static bool _tInitted{};

namespace INV::Hooking::Game {
    void* pLateUpdateObj;
    void* pLateUpdateObjOld;

    void* pUpdateObj;
}

decltype(INV::Hooking::o::Engine::GetTouchCount) INV::Hooking::o::Engine::GetTouchCount = NULL;
decltype(INV::Hooking::o::Engine::rayCast)       INV::Hooking::o::Engine::rayCast = NULL;
decltype(INV::Hooking::o::Engine::onPostRender)  INV::Hooking::o::Engine::onPostRender = NULL;

decltype(INV::Hooking::o::Game::BackdoorManageUpdate) INV::Hooking::o::Game::BackdoorManageUpdate = NULL;
decltype(INV::Hooking::o::Game::HandLateUpdate) INV::Hooking::o::Game::HandLateUpdate = NULL;
decltype(INV::Hooking::o::Game::SeedManager_Start) INV::Hooking::o::Game::SeedManager_Start = NULL;
decltype(INV::Hooking::o::Game::HandleVerticalMovement) INV::Hooking::o::Game::HandleVerticalMovement = NULL;
decltype(INV::Hooking::o::Game::FallingHolderUpdate) INV::Hooking::o::Game::FallingHolderUpdate = NULL;

void INV::Hooking::vmthook(VirtualInvokeData* pData, void* hk, void** origin) noexcept {
    *origin = (void*)pData->method->methodPointer;
    pData->methodPtr = (Il2CppMethodPointer)hk;
    ((MethodInfo*)pData->method)->methodPointer = (Il2CppMethodPointer)hk;
}

bool INV::Hooking::vmthook(Il2CppClass* pClass, const char* const& szMethodName, uint8_t nArgs, void* hk, void** origin) noexcept {
    const uint16_t nMethods = pClass->vtable_count;
    if (nMethods == 0) {
        return false;
    }
    for (uint16_t i = 0;i < nMethods;++i) {
        VirtualInvokeData* data = &pClass->vtable[i];
        const MethodInfo* pMethod = data->method;
        if (pMethod == NULL) {
            continue;
        }
        const uint32_t _nArgs = il2cpp::method_get_param_count(pMethod);
        if (_nArgs != nArgs) {
            continue;
        }
        const char* const _szMethodName = il2cpp::method_get_name(pMethod);
        if (!strcmp(szMethodName, _szMethodName)) {
            vmthook(data, hk, origin);
            return true;
        }
    }
    return false;
}

void INV::Hooking::Init() {
    INV::Hooking::Engine::Init();
    INV::Hooking::Game::HookInitGameFunctions();
}

void INV::Hooking::Engine::Init() {
    *(void**)(offsets::libs::lpIl2CppBase + offsets::il2cpp::touches) = (void*)&INV::Hooking::Engine::GetTouchCount;
}

void INV::Hooking::Game::HookInitGameFunctions() noexcept {
    //void* bufSeedManager_Start = mmap(nullptr, 0x1000, PROT_READ | PROT_WRITE | PROT_EXEC,
    //    MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);

    //while (true) {
    //    if ((void*)offsets::game::SeedManager::RVA_Start == nullptr)
    //        usleep(10);
    //    else
    //        break;
    //}

    //o::Game::SeedManager_Start = (decltype(o::Game::SeedManager_Start))A64HookFunctionV((void*)offsets::game::SeedManager::RVA_Start, (void*)&SeedManager_Start, bufSeedManager_Start, 0x1000);
}

void INV::Hooking::Game::HookGameFunctions() noexcept {
    MethodInfo* pUpdate                 = il2cpp::GetMethod(il2cpp::GetClass(oxorany("BackdoorManage"), oxorany(""), oxorany("Assembly-CSharp.dll")), oxorany("Update"), 0);
    MethodInfo* pLateUpdate             = il2cpp::GetMethod(il2cpp::GetClass(oxorany("FollowHand"), oxorany(""), oxorany("Assembly-CSharp.dll")), oxorany("LateUpdate"), 0);
    MethodInfo* pHandleVerticalMovement = il2cpp::GetMethod(il2cpp::GetClass(oxorany("MobileFPS"), oxorany(""), oxorany("Assembly-CSharp.dll")), oxorany("HandleVerticalMovement"), 0);
    MethodInfo* pFallingHolderUpdate    = il2cpp::GetMethod(il2cpp::GetClass(oxorany("FallingHolder"), oxorany(""), oxorany("Assembly-CSharp.dll")), oxorany("Update"), 0);

    void* bufLateUpdate = mmap(nullptr, 0x1000, PROT_READ | PROT_WRITE | PROT_EXEC,
        MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    void* bufUpdate = mmap(nullptr, 0x1000, PROT_READ | PROT_WRITE | PROT_EXEC,
        MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    void* bufHandleVerticalMovement = mmap(nullptr, 0x1000, PROT_READ | PROT_WRITE | PROT_EXEC,
        MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    void* bufFallingHolderUpdate = mmap(nullptr, 0x1000, PROT_READ | PROT_WRITE | PROT_EXEC,
        MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);

    o::Game::BackdoorManageUpdate = (decltype(o::Game::BackdoorManageUpdate))A64HookFunctionV((void*)pUpdate->methodPointer, (void*)&Update, bufUpdate, 0x1000);
    o::Game::HandLateUpdate = (decltype(o::Game::HandLateUpdate))A64HookFunctionV((void*)pLateUpdate->methodPointer, (void*)&LateUpdate, bufLateUpdate, 0x1000);
    o::Game::HandleVerticalMovement = (decltype(o::Game::HandleVerticalMovement))A64HookFunctionV((void*)pHandleVerticalMovement->methodPointer, (void*)&HandleVerticalMovement, bufHandleVerticalMovement, 0x1000);
    o::Game::FallingHolderUpdate = (decltype(o::Game::FallingHolderUpdate))A64HookFunctionV((void*)pFallingHolderUpdate->methodPointer, (void*)&FallingHolderUpdate, bufFallingHolderUpdate, 0x1000);
}

void INV::Hooking::Engine::InitRender() {
    void* ctx = (void*)(offsets::libs::lpEngineBase + offsets::engine::wnd_ctx);
    void** ptr = (void**)((unsigned long long)ctx + offsets::engine::wnd_post_callback);
    INV::Hooking::o::Engine::onPostRender = (void(*)()) * ptr;
    *ptr = (void*)&INV::Hooking::Engine::onPostRender;
}

void INV::Hooking::Engine::onPostRender() noexcept {
    o::Engine::onPostRender();

    INV::Render::onPostRender();
}

void INV::Hooking::Game::Update(void* _this) noexcept {
    if (!pUpdateObj)
        pUpdateObj = _this;

    if (pUpdateObj != _this) {
        pUpdateObj = CObject::FindObjectOfType(CType::Find(oxorany("BackdoorManage, Assembly-CSharp.dll")), false);
        return;
    }

    LOGI("updatec");
    
    INV::LuaAPI::event::Fire(INV::LuaAPI::luaState, oxorany("update"));
    INV::Features::Update(_this);

    o::Game::BackdoorManageUpdate(_this);
}

void INV::Hooking::Game::LateUpdate(void* _this) noexcept {
    if (!pLateUpdateObj)
        pLateUpdateObj = _this;

    if (pLateUpdateObj != _this) {
        pLateUpdateObj = CObject::FindObjectOfType(CType::Find(oxorany("FollowHand, Assembly-CSharp.dll")), false);
        return;
    }

    LOGI("lateupdatec");

    INV::LuaAPI::event::Fire(INV::LuaAPI::luaState, oxorany("lateupdate"));
    INV::Features::LateUpdate(_this);
    CCamera::UpdateMatrix();

    o::Game::HandLateUpdate(_this);
}

void INV::Hooking::Game::SeedManager_Start(CSeedManager* _this) noexcept {
    LOGI("SeedManager_Start");

    CSeedManager::pSeedManager = _this;
    LOGI("%p", _this);

    o::Game::SeedManager_Start(_this);
}

void INV::Hooking::Game::HandleVerticalMovement(CMobileFPS* _this) noexcept {
    bool result = INV::Features::HandleVerticalMovement(_this);

    if (result)
        o::Game::HandleVerticalMovement(_this);
    else
        return;
}

void INV::Hooking::Game::FallingHolderUpdate(CFallingHolder* _this) noexcept {
    bool result = INV::Features::FallingHolderUpdate(_this);

    if (result)
        o::Game::FallingHolderUpdate(_this);
    else
        return;
}

int32_t INV::Hooking::Engine::GetTouchCount() noexcept {
    char tname[16]{};
    prctl(PR_GET_NAME, tname);
    static int n = 0;
    if (n++ % 300 == 0) LOGI("GetTouchCount thread = %s", tname);

    if (!o::Engine::GetTouchCount)
        o::Engine::GetTouchCount = (int32_t(*)())il2cpp::resolve_icall(oxorany("UnityEngine.Input::get_touchCount()"));
    if (!o::Engine::GetTouchCount)
        LOGI("s=nullptr");

    if (!_tInitted) {
        INV::GameEntry();
        INV::LuaAPI::Init();

        _tInitted = true;
    }

    INV::Render::HandleInput();

    if (o::Engine::GetTouchCount)
        return o::Engine::GetTouchCount();
}