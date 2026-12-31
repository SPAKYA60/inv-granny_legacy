#include "lua_il2cpp.hpp"

#include "../sdk/il2cpp/il2cpp-api.h"

void INV::LuaAPI::il2cpp::Init(lua_State* luaState) noexcept {
	lua_newtable(luaState);

	lua_pushcfunction(luaState, get_class);
	lua_setfield(luaState, -2, "get_class");
	lua_pushcfunction(luaState, get_method);
	lua_setfield(luaState, -2, "get_method");
	lua_pushcfunction(luaState, get_method_ptr);
	lua_setfield(luaState, -2, "get_method_ptr");

	lua_setglobal(luaState, "il2cpp");
}

int INV::LuaAPI::il2cpp::get_class(lua_State* luaState) {
	const char* name       = luaL_checkstring(luaState, 1);
	const char* name_space = luaL_checkstring(luaState, 2);
	const char* assembly   = luaL_checkstring(luaState, 3);

	Il2CppClass* pClass = ::il2cpp::GetClass(name, name_space, assembly);

	if (pClass)
		lua_pushlightuserdata(luaState, pClass);
	else
		lua_pushnil(luaState);

	return 1;
}

int INV::LuaAPI::il2cpp::get_method(lua_State* luaState) {
	luaL_checktype(luaState, 1, LUA_TLIGHTUSERDATA);
	Il2CppClass* pClass = static_cast<Il2CppClass*>(lua_touserdata(luaState, 1));
	const char* name    = luaL_checkstring(luaState, 2);
	int args            = luaL_checkinteger(luaState, 3);

	MethodInfo* pMethod = ::il2cpp::GetMethod(pClass, name, args);

	if (pMethod != nullptr)
		lua_pushlightuserdata(luaState, pMethod);
	else
		lua_pushnil(luaState);

	return 1;
}

int INV::LuaAPI::il2cpp::get_method_ptr(lua_State* luaState) { // void* mptr = il2cpp.get_method_ptr(void* method_info)
	luaL_checktype(luaState, 1, LUA_TLIGHTUSERDATA);
	MethodInfo* pMethod = static_cast<MethodInfo*>(lua_touserdata(luaState, 1));

	if (pMethod != nullptr)
		lua_pushlightuserdata(luaState, (void*)pMethod->methodPointer);
	else
		lua_pushnil(luaState);

	return 1;
}