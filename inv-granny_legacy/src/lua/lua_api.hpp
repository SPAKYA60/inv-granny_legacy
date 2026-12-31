#pragma once

#include <string>

#include "../../includes/luajit/lua.hpp"

#define lua_path "/storage/emulated/0/Android/media/com.OmegaMegaGigalIntel.GrannyLegacy/files/mods/"

namespace INV::LuaAPI {
	extern lua_State* luaState;

	void Init() noexcept;
	void RunFile(const char* path) noexcept;
	std::string GetModsDirectory() noexcept;
}