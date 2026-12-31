#pragma once

#include "lua_api.hpp"

namespace INV::LuaAPI::menu {
	void Init(lua_State* luaState) noexcept;
	
	int text(lua_State* luaState);
	int checkbox(lua_State* luaState);
	int floatslider(lua_State* luaState);
	int get(lua_State* luaState);
}