#pragma once

#include "../../sdk/granny/fallingholder.hpp"

namespace INV::Features::Misc::Noclip {
	void LateUpdate(void* _this);
	bool HandleVerticalMovement(CMobileFPS* _this) noexcept;
	bool FallingHolderUpdate(CFallingHolder* _this) noexcept;
}