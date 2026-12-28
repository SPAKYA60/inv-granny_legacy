#pragma once

#include <EGL/egl.h>

namespace INV::Render {
	extern bool ImGui_initted;

	void Init();

	void onPostRender();
}