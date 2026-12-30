#include "lua_menu.hpp"

#include "../core/ui/menu.hpp"

void INV::LuaAPI::menu::Init(lua_State* luaState) noexcept {
	lua_newtable(luaState);

	//lua_pushcfunction(luaState, Text);
	//lua_setfield(luaState, -2, "Text");
	lua_pushcfunction(luaState, Checkbox);
	lua_setfield(luaState, -2, "Checkbox");
	lua_pushcfunction(luaState, get);
	lua_setfield(luaState, -2, "get");

	lua_setglobal(luaState, "menu");
}

int INV::LuaAPI::menu::Text(lua_State* luaState) {
	
}

int INV::LuaAPI::menu::Checkbox(lua_State* luaState) { //int = menu.checkbox("name")
	//const char* tab_name = luaL_checkstring(luaState, 1);
	const char* text = luaL_checkstring(luaState, 1);

	CCheckbox checkbox;
	checkbox.name = text;

	if (text != nullptr) {
		INV::Menu::checkboxes.emplace_back(checkbox);
		lua_pushinteger(luaState, INV::Menu::checkboxes.size() - 1);
	}
	else
		lua_pushnil(luaState);

	return 1;
}

int INV::LuaAPI::menu::get(lua_State* luaState) { //bool = menu.get(checkbox_id)
	int id = luaL_checkinteger(luaState, 1);
	luaL_argcheck(luaState, id >= 0 && id < (int)INV::Menu::checkboxes.size(), 1, "bad id");
	
	lua_pushboolean(luaState, INV::Menu::checkboxes[id].bValue);

	return 1;
}