#pragma once

#include "visuals/aspect_ratio.hpp"

#include "misc/item_giver.hpp"
#include "misc/money.hpp"
#include "misc/noclip.hpp"

namespace INV::Features {
	extern void* pLateUpdateObj;
	extern void* pLateUpdateObjOld;

	extern void* pUpdateObj;

	void Update(void* _this) noexcept;
	void LateUpdate(void* _this) noexcept;
}