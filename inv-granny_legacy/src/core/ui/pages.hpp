#pragma once

#include "../../../includes/imgui/imgui.h"
#include <vector>

enum visuals_page_enum {
	visuals_page_items = 1,
	visuals_page_enemy = 2,
	visuals_page_local = 3,
	visuals_page_world = 4,
};

enum legit_page_enum {
	legit_page_aimbot = 1,
	legit_page_triggerbot = 2,
};

class CPage {
public:
	bool* pVar;
	ImVec4 color;
	char szLabel[256];

	CPage(bool* _var, const char* _label) {
		this->pVar = _var;
		this->color = ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f);
		strcpy(this->szLabel, _label);
	}

	static int visuals_page;
	static void renderVisuals();
	static void renderVisualsItemsPage() noexcept;
	static void renderVisualsEnemyPage() noexcept;
	static void renderVisualsLocalPage() noexcept;
	static void renderVisualsWorldPage() noexcept;

	static void renderRagebot();
	
	static void renderMatch();
	
	static int legit_page;
	static void renderLegitbot();
	static void renderLegitbotAimbot() noexcept;
	static void renderLegitbotTriggerbot() noexcept;
	
	static void renderMisc();
	
	static void renderConfig();
	
	static void renderDebug();
	
	static void renderInfo();
};