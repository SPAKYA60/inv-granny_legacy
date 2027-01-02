#pragma once

#include "lua_granny_sdk.hpp"

namespace INV::LuaAPI::Granny::Granny {
	void Init(lua_State* luaState) noexcept;

	int get_granny(lua_State* luaState);
	int get_bone(lua_State* luaState);
}