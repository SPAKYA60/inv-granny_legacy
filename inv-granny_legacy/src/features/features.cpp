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