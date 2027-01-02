#include "lua_api.hpp"

#include "../sdk/memory/memory.hpp"

#include <cstdio>
#include <string>
#include <sys/stat.h>
#include <dirent.h>

#include "lua_event.hpp"
#include "lua_il2cpp.hpp"
#include "lua_log.hpp"
#include "lua_menu.hpp"

#include "granny/lua_granny_sdk.hpp"

namespace INV::LuaAPI {
	lua_State* luaState;
}

void INV::LuaAPI::RunFile(const char* path) noexcept {
    if (luaL_loadfile(luaState, path) != 0) {
        lua_pop(luaState, 1);
        return;
    }

    if (lua_pcall(luaState, 0, 0, 0) != 0) {
        lua_pop(luaState, 1);
    }
}

void INV::LuaAPI::Init() noexcept {
	luaState = luaL_newstate();
	luaL_openlibs(luaState);

    event::Init(luaState);
    il2cpp::Init(luaState);
    log::Init(luaState);
    menu::Init(luaState);

    Granny::Init(luaState);

    const std::string strDirectory = GetModsDirectory();
    DIR* directory = opendir(strDirectory.c_str());

    while (dirent* entry = readdir(directory)) {
        std::string name = entry->d_name;

        if (name.size() > 4 && name.compare(name.size() - 4, 4, ".lua") == 0)
            RunFile((strDirectory + name).c_str());
    }

    closedir(directory);
}

std::string INV::LuaAPI::GetModsDirectory() noexcept {
	memory::mkdirs(lua_path);
	return lua_path;
}