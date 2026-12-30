#pragma once

#include "pages.hpp"

class CCheckbox {
public:
	std::string name;
	bool bValue;
};

namespace INV::Menu {
	extern CPage pages[8];

	extern bool bMenuOpen;
	extern size_t curPage;

	extern std::vector<CCheckbox> checkboxes;

	void Init();
	void InitStyles();

	void onRender();
	void renderStrip();
	void renderMenu();
	void renderLabel();
	void renderPages();
}