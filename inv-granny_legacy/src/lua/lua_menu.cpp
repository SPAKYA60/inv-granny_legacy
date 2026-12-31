#include "lua_menu.hpp"

#include "../core/ui/menu.hpp"

void INV::LuaAPI::menu::Init(lua_State* luaState) noexcept {
	lua_newtable(luaState);

	lua_pushcfunction(luaState, text);
	lua_setfield(luaState, -2, "text");
	lua_pushcfunction(luaState, checkbox);
	lua_setfield(luaState, -2, "checkbox");
	lua_pushcfunction(luaState, floatslider);
	lua_setfield(luaState, -2, "floatslider");
	lua_pushcfunction(luaState, get);
	lua_setfield(luaState, -2, "get");

	lua_setglobal(luaState, "menu");
}

int INV::LuaAPI::menu::text(lua_State* luaState) { // void = menu.text("tab", "name")
	const char* tab_name = luaL_checkstring(luaState, 1);
	const char* text = luaL_checkstring(luaState, 2);

	if (tab_name != nullptr && text != nullptr) {
		CMenuItem menu_item;

		menu_item.tab = INV::Menu::GetTab(tab_name);
		menu_item.type = menu_item_type_text;
		menu_item.text_data.text = text;

		INV::Menu::AddItem(menu_item);
	}
	
	return 0;
}

int INV::LuaAPI::menu::checkbox(lua_State* luaState) { //int = menu.checkbox("tab", "name")
	const char* tab_name = luaL_checkstring(luaState, 1);
	const char* name = luaL_checkstring(luaState, 2);

	if (tab_name != nullptr && name != nullptr) {
		CMenuItem menu_item;

		menu_item.tab = INV::Menu::GetTab(tab_name);
		menu_item.type = menu_item_type_checkbox;
		menu_item.checkbox_data.name = name;
		menu_item.checkbox_data.bValue = false;

		size_t index = INV::Menu::AddItem(menu_item);

		lua_pushinteger(luaState, index);
	}
	else
		lua_pushnil(luaState);

	return 1;
}

int INV::LuaAPI::menu::floatslider(lua_State* luaState) { // id = menu.floatslider("tab", "name", current (base value), fmin, fmax, "format")
	const char* tab_name = luaL_checkstring(luaState, 1);
	const char* name = luaL_checkstring(luaState, 2);
	float current = luaL_checknumber(luaState, 3);
	float fmin = luaL_checknumber(luaState, 4);
	float fmax = luaL_checknumber(luaState, 5);
	const char* format = luaL_checkstring(luaState, 6);

	if (tab_name != nullptr && name != nullptr && format != nullptr) {
		CMenuItem menu_item;

		menu_item.tab = INV::Menu::GetTab(tab_name);
		menu_item.type = menu_item_type_floatslider;
		menu_item.floatslider_data.name = name;
		menu_item.floatslider_data.fMin = fmin;
		menu_item.floatslider_data.fMax = fmax;
		menu_item.floatslider_data.current = current;
		menu_item.floatslider_data.format = format;

		size_t index = INV::Menu::AddItem(menu_item);

		lua_pushinteger(luaState, index);
	}
	else
		lua_pushnil(luaState);

	return 1;
}

int INV::LuaAPI::menu::get(lua_State* luaState) { //bool or number = menu.get(id)
	int id = luaL_checkinteger(luaState, 1);
	luaL_argcheck(luaState, id >= 0 && id < (int)INV::Menu::menu_items.size(), 1, "bad id");
	
	const CMenuItem& menu_item = INV::Menu::menu_items[id];

	if (menu_item.type == menu_item_type_checkbox)
		lua_pushboolean(luaState, menu_item.checkbox_data.bValue);
	else if (menu_item.type == menu_item_type_floatslider)
		lua_pushnumber(luaState, menu_item.floatslider_data.current);
	else
		lua_pushnil(luaState);

	return 1;
}