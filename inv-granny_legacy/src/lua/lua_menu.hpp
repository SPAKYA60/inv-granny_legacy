#pragma once

#include "lua_api.hpp"

namespace INV::LuaAPI::menu {
	void Init(lua_State* luaState) noexcept;
	
	int Text(lua_State* luaState);
	int Checkbox(lua_State* luaState);
	int get(lua_State* luaState);
}