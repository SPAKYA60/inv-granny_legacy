#pragma once

#include "lua_api.hpp"

namespace INV::LuaAPI::il2cpp {
	void Init(lua_State* luaState) noexcept;

	int get_class(lua_State* luaState);
	int get_method(lua_State* luaState);
	int call_method(lua_State* luaState);
}