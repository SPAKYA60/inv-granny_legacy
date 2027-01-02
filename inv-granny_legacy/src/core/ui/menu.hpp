#pragma once

#include "pages.hpp"

enum menu_item_type : uint8_t{
	menu_item_type_checkbox,
	menu_item_type_floatslider,
	menu_item_type_text,
};

enum menu_tab_id : uint16_t {
	menu_tab_id_visuals_items,
	menu_tab_id_visuals_enemy,
	menu_tab_id_visuals_local,
	menu_tab_id_visuals_world,
	menu_tab_id_ragebot_aimbot,
	menu_tab_id_match,
	menu_tab_id_legitbot_aimbot,
	menu_tab_id_legitbot_triggerbot,
	menu_tab_id_misc,
	menu_tab_id_config,
	menu_tab_id_debug,
	menu_tab_id_info,
	menu_tab_id_fail,
};

class CMenuItem {
public:
	menu_item_type type;
	menu_tab_id tab;

	struct checkbox_data_t {
		std::string name;
		bool bValue;
	} checkbox_data;

	struct floatslider_data_t {
		std::string name;
		float fMin;
		float fMax;
		float current;
		std::string format;
	} floatslider_data;

	struct text_data_t {
		std::string text;
	} text_data;
};

namespace INV::Menu {
	extern CPage pages[8];

	extern bool bMenuOpen;
	extern size_t curPage;

	extern std::vector<CMenuItem> menu_items;

	void Init();
	void InitStyles();

	void onRender();
	void renderStrip();
	void renderMenu();
	void renderLabel();
	void renderPages();

	size_t AddItem(CMenuItem& menu_item);
	void Draw(CMenuItem& menu_item) noexcept;
	menu_tab_id GetTab(const char* tabName) noexcept;
}