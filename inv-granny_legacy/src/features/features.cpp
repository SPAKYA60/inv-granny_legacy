#include "features.hpp"

#include "../core/globals.hpp"

#include "../../includes/oxorany/include.h"

#include "../lua/lua_event.hpp"

void INV::Features::LateUpdate(void* _this) noexcept {
	Visuals::AspectRatio::LateUpdate(_this);
	Visuals::ESP::LateUpdate(_this);

	Misc::Noclip::LateUpdate(_this);

	INV::LuaAPI::event::Fire(INV::LuaAPI::luaState, oxorany("post_lateupdate"));
}

void INV::Features::Update(void* _this) noexcept {
	Misc::ItemGiver::Update(_this);

	INV::LuaAPI::event::Fire(INV::LuaAPI::luaState, oxorany("post_update"));
}

bool INV::Features::HandleVerticalMovement(CMobileFPS* _this) noexcept { //if return false = return and not execute game function
	bool bNoclipResult = Misc::Noclip::HandleVerticalMovement(_this);

	if (bNoclipResult)
		return true;
	else
		return false;
}

bool INV::Features::FallingHolderUpdate(CFallingHolder* _this) noexcept { //if return false = return and not execute game function
	bool bNoclipResult = Misc::Noclip::FallingHolderUpdate(_this);

	if (bNoclipResult)
		return true;
	else
		return false;
}