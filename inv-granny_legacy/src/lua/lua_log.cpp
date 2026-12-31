#include "lua_log.hpp"

#include <android/log.h>

void INV::LuaAPI::log::Init(lua_State* luaState) noexcept {
	lua_newtable(luaState);

	lua_pushcfunction(luaState, INV::LuaAPI::log::log);
	lua_setfield(luaState, -2, "log");

	lua_setglobal(luaState, "log");
}

int INV::LuaAPI::log::log(lua_State* luaState) {
	const char* type       = luaL_checkstring(luaState, 1);
	const char* tag        = luaL_checkstring(luaState, 2);
	const char* text       = luaL_checkstring(luaState, 3);

	if (type && tag && text) {
		if (strcmp(type, "unknown") == 0)
			__android_log_print(ANDROID_LOG_UNKNOWN, tag, text);
		else if (strcmp(type, "default") == 0)
			__android_log_print(ANDROID_LOG_DEFAULT, tag, text);
		else if (strcmp(type, "verbose") == 0)
			__android_log_print(ANDROID_LOG_VERBOSE, tag, text);
		else if (strcmp(type, "debug") == 0)
			__android_log_print(ANDROID_LOG_DEBUG, tag, text);
		else if (strcmp(type, "info") == 0)
			__android_log_print(ANDROID_LOG_INFO, tag, text);
		else if (strcmp(type, "warn") == 0)
			__android_log_print(ANDROID_LOG_WARN, tag, text);
		else if (strcmp(type, "error") == 0)
			__android_log_print(ANDROID_LOG_ERROR, tag, text);
		else if (strcmp(type, "fatal") == 0)
			__android_log_print(ANDROID_LOG_FATAL, tag, text);
		else if (strcmp(type, "silent") == 0)
			__android_log_print(ANDROID_LOG_SILENT, tag, text);
	}

	return 0;
}