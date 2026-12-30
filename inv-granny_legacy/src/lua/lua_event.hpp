#pragma once

#include "lua_api.hpp"

#include <unordered_map>
#include <vector>

namespace INV::LuaAPI::event {
	extern std::unordered_map<std::string, std::vector<int>> events;

	void Init(lua_State* luaState) noexcept;
	void Fire(lua_State* luaState, const char* name) noexcept;

	int attach(lua_State* luaState);
}