#include "lua_event.hpp"

namespace INV::LuaAPI::event {
	std::unordered_map<std::string, std::vector<int>> events;
}

void INV::LuaAPI::event::Init(lua_State* luaState) noexcept {
	lua_newtable(luaState);

	lua_pushcfunction(luaState, attach);
	lua_setfield(luaState, -2, "attach");

	lua_setglobal(luaState, "event");
}

void INV::LuaAPI::event::Fire(lua_State* luaState, const char* name) noexcept {
	auto it = events.find(name);
	if (it == events.end()) return;

	auto& list = it->second;
	for (size_t i = 0; i < list.size(); ++i) {
		lua_rawgeti(luaState, LUA_REGISTRYINDEX, list[i]);
		if (lua_pcall(luaState, 0, 0, 0) != 0) {
			lua_pop(luaState, 1);
		}
	}
}

int INV::LuaAPI::event::attach(lua_State* luaState) {
	const char* name = luaL_checkstring(luaState, 1);
	luaL_checktype(luaState, 2, LUA_TFUNCTION);

	lua_pushvalue(luaState, 2);
	int ref = luaL_ref(luaState, LUA_REGISTRYINDEX);
	events[name].push_back(ref);

	return 0;
}