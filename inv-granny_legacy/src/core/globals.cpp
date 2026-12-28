#include "globals.hpp"

#include "offsets.hpp"
#include "hooking.hpp"

#include "ui/render.hpp"

#include "../sdk/il2cpp/il2cpp-api.h"
#include "../sdk/memory/memory.hpp"

#include "../sdk/unity/screen.hpp"

#include <jni.h>
#include <android/log.h>
#include <pthread.h>
#include <unistd.h>
#include <dlfcn.h>
#include <EGL/egl.h>

namespace offsets {
	namespace libs {
		unsigned long long lpEngineBase{};
		unsigned long long lpIl2CppBase{};

		void* hIl2Cpp{};
		void* hEngine{};
	}
}

namespace INV {
	CConfig Config;
}

void offsets::libs::Init() {
	bool initted{};

	while (!initted) {
		hIl2Cpp = dlopen(oxorany("libil2cpp.so"), RTLD_LAZY);
		hEngine = dlopen(oxorany("libunity.so"), RTLD_LAZY);

		lpEngineBase = memory::GetLibraryAddress(oxorany("libunity.so"));
		lpIl2CppBase = memory::GetLibraryAddress(oxorany("libil2cpp.so"));

		if (hIl2Cpp && hEngine && lpEngineBase > 0 && lpIl2CppBase > 0)
			initted = true;

		usleep(10000);
	}
}

void INV::Init() {
	LOGI("1 libs");
	offsets::libs::Init();

	LOGI("2 il2cpp, unity=%llx il2cpp=%llx", offsets::libs::lpEngineBase, offsets::libs::lpIl2CppBase);
	il2cpp::init();

	LOGI("3 hooking");
	INV::Hooking::Init();

	LOGI("4 done");
}

void INV::GameEntry() {
	CScreen::Init();
	INV::Hooking::Engine::InitRender();
	INV::Hooking::Game::HookGameFunctions();
}