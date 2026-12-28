#pragma once

#include "pages.hpp"

namespace INV::Menu {
	extern CPage pages[8];

	extern bool bMenuOpen;
	extern size_t curPage;

	void Init();
	void InitStyles();

	void onRender();
	void renderStrip();
	void renderMenu();
	void renderLabel();
	void renderPages();
}