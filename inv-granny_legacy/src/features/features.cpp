#include "features.hpp"

#include "../core/globals.hpp"

#include "../../includes/oxorany/include.h"

void INV::Features::LateUpdate(void* _this) noexcept {
	Visuals::AspectRatio::LateUpdate(_this);
	Visuals::ESP::LateUpdate(_this);

	Misc::Noclip::LateUpdate(_this);
}

void INV::Features::Update(void* _this) noexcept {
	Misc::ItemGiver::Update(_this);
}