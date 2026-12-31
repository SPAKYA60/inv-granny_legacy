#pragma once

#include "lua_api.hpp"

namespace INV::LuaAPI::log {
	void Init(lua_State* luaState) noexcept;

	int log(lua_State* luaState);
}