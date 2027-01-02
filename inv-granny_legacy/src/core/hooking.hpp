#pragma once

#include "../sdk/il2cpp/il2cpp-api.h"

#include "../sdk/unity/common/ray.hpp"
#include "../sdk/unity/common/touch.hpp"

#include "../sdk/granny/seedmanager.hpp"

namespace INV::Hooking {
	void Init();

	void vmthook(VirtualInvokeData* pData, void* hk, void** origin) noexcept;
	bool vmthook(Il2CppClass* pClass, const char* const& szMethodName, uint8_t nArgs, void* hk, void** origin) noexcept;

	namespace o {
		namespace Engine {
			extern int32_t(*GetTouchCount)();
			extern bool (*rayCast)(void*& scene, CRay& ray, float maxDistance, CRayCastHit& hit, int32_t layer, uint8_t trigger);
			extern void (*onPostRender)();
		}

		namespace Game {
			extern void (*BackdoorManageUpdate)(void* _this);
			extern void (*HandLateUpdate)(void* _this);
			extern void (*SeedManager_Start)(CSeedManager* _this);
			extern void (*HandleVerticalMovement)(CMobileFPS* _this);
			extern void (*FallingHolderUpdate)(CFallingHolder* _this);
		}
	}

	namespace Engine {
		void Init();
		void InitRender();

		int32_t GetTouchCount() noexcept;
		bool rayCast(void*& scene, CRay& ray, float maxDistance, CRayCastHit& hit, int32_t layer, uint8_t trigger) noexcept;
		void onPostRender() noexcept;
	}

	namespace Game {
		extern void* pLateUpdateObj;
		extern void* pLateUpdateObjOld;

		extern void* pUpdateObj;

		void HookInitGameFunctions() noexcept;
		void HookGameFunctions() noexcept;

		void SeedManager_Start(CSeedManager* _this) noexcept;
		void Update(void* _this) noexcept;
		void LateUpdate(void* _this) noexcept;
		void HandleVerticalMovement(CMobileFPS* _this) noexcept;
		void FallingHolderUpdate(CFallingHolder* _this) noexcept;
	}
}