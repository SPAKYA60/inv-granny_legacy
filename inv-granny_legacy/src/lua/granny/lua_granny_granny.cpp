#include "lua_granny_granny.hpp"

#include "../../sdk/granny/granny.hpp"

void INV::LuaAPI::Granny::Granny::Init(lua_State* luaState) noexcept {
	lua_newtable(luaState);

	lua_newtable(luaState);

	lua_pushcfunction(luaState, get_granny);
	lua_setfield(luaState, -2, "get_granny");
	lua_pushcfunction(luaState, get_bone);
	lua_setfield(luaState, -2, "get_bone");

	lua_setfield(luaState, -2, "granny");

	lua_setglobal(luaState, "granny");
}

int INV::LuaAPI::Granny::Granny::get_granny(lua_State* luaState) {
	CGrannyAI* pGranny = CGrannyAI::GetGrannyAI();

	if (pGranny != nullptr)
		lua_pushlightuserdata(luaState, pGranny);
	else
		lua_pushnil(luaState);

	return 1;
}

int INV::LuaAPI::Granny::Granny::get_bone(lua_State* luaState) { // transform* = get_bone(granny, "bone")
	luaL_checktype(luaState, 1, LUA_TLIGHTUSERDATA);
	CGrannyAI* pGranny = static_cast<CGrannyAI*>(lua_touserdata(luaState, 1));
	const char* bone_str = luaL_checkstring(luaState, 2);

	if (pGranny != nullptr) {
		std::unordered_map<std::string, CTransform*> uBones = pGranny->GetBones();
		lua_pushlightuserdata(luaState, uBones[bone_str]);
	}
	else
		lua_pushnil(luaState);

	return 1;
}