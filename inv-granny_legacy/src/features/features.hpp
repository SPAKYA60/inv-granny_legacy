#pragma once

#include "visuals/aspect_ratio.hpp"
#include "visuals/esp.hpp"

#include "misc/item_giver.hpp"
#include "misc/money.hpp"
#include "misc/noclip.hpp"

namespace INV::Features {
	void Update(void* _this) noexcept;
	void LateUpdate(void* _this) noexcept;
	bool HandleVerticalMovement(CMobileFPS* _this) noexcept;
	bool FallingHolderUpdate(CFallingHolder* _this) noexcept;
}