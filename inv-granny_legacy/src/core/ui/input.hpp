#pragma once

#include "../../sdk/unity/common/touch.hpp"

namespace INV::Render {
    extern CTouch t;
    extern bool tdown;

	void HandleInput() noexcept;
	//void UpdateTouch();
	bool GetTouchState(float& x, float& y);
}