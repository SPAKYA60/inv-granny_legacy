#pragma once

#include <string>

#include "../../includes/luajit/lua.hpp"

#define lua_path "/storage/emulated/0/Android/media/com.OmegaMegaGigalIntel.GrannyLegacy/files/mods/"

#define LOG_TAG "invhack_lua"
#define LOG_LUA(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)

namespace INV::LuaAPI {
	extern lua_State* luaState;

	void Init() noexcept;
	void RunFile(const char* path) noexcept;
	std::string GetModsDirectory() noexcept;
}