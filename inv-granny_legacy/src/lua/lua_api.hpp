#pragma once

#include <string>

#include "../../includes/luajit/lua.hpp"

#define lua_path "/storage/emulated/0/Android/data/com.OmegaMegaGigalIntel.GrannyLegacy/files/mods/"

namespace INV::LuaAPI {
	extern lua_State* luaStates;

	void Init() noexcept;
	void RunFile(const char* path) noexcept;
	std::string GetModsDirectory() noexcept;
}