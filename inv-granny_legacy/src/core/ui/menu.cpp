#include "menu.hpp"
#include <string>
#include "../../../includes/oxorany/include.h"

namespace INV::Menu {
	CPage pages[8] = {
		CPage(NULL, "Visuals"),
		CPage(NULL, "ragebot"),
		CPage(NULL, "match"),
		CPage(NULL, "legitbot"),
		CPage(NULL, "misc"),
		CPage(NULL, "config"),
		CPage(NULL, "debug"),
		CPage(NULL, "info"),
	};

	std::vector<CMenuItem> menu_items;

	bool bMenuOpen = true;
	size_t curPage = 0;
}

void INV::Menu::Init() {
	InitStyles();
}

void INV::Menu::InitStyles() {
	ImGuiStyle& style = ImGui::GetStyle();

	style.Colors[ImGuiCol_FrameBg] = ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f);
	//style.Colors[ImGuiCol_FrameBgHovered] = ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f);
	style.Colors[ImGuiCol_FrameBgActive] = ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f);
	style.Colors[ImGuiCol_CheckMark] = ImVec4(100 / 255, 67 / 255, 84 / 255, 0.8 / 255);
}

void INV::Menu::onRender() {
	renderMenu();
	renderStrip();
}

void INV::Menu::renderMenu() {
	if (!bMenuOpen) return;

	static bool first_frame = true;

	ImGuiIO& io = ImGui::GetIO();
	float screenWidth = io.DisplaySize.x;
	float screenHeight = io.DisplaySize.y;

	if (first_frame) {
		ImGui::SetNextWindowPos(ImVec2(100, 100));
		ImGui::SetNextWindowSize(ImVec2(screenWidth - 200, screenHeight - 200));
	}

	ImGui::Begin("inverseHack", &bMenuOpen,
		//ImGuiWindowFlags_NoResize |
		//ImGuiWindowFlags_NoMove |
		ImGuiWindowFlags_NoBackground |
		ImGuiWindowFlags_NoTitleBar
	);

	ImGuiStyle& style = ImGui::GetStyle();
	style.FrameRounding = 8.0f;
	style.ChildRounding = 10.0f;
	style.ItemSpacing = ImVec2(10, 8);
	style.ItemInnerSpacing = ImVec2(6, 4);
	style.WindowPadding = ImVec2(15, 15);
	style.FramePadding = ImVec2(8, 6);


	ImDrawList* dl = ImGui::GetWindowDrawList();
	ImVec2 pos = ImGui::GetWindowPos();
	ImVec2 size = ImGui::GetWindowSize();

	static int br = 0;

	if (br < 255)
		br += 10;

	if (br > 255)
		br = 255;

	//потом

	dl->AddRectFilled(
		pos,
		ImVec2(pos.x + size.x, pos.y + size.y),
		IM_COL32(0, 0, 0, br),
		12.0f
	);

	renderLabel();
	renderPages();

	first_frame = false;

	ImGui::End();
}

void INV::Menu::renderStrip() {
	float barWidth = 240.0f;
	float barHeight = 4.0f;
	float hitHeight = 30.0f;

	ImVec2 display = ImGui::GetIO().DisplaySize;

	float centerX = display.x * 0.5f;
	float y = display.y - barHeight - 8.0f;

	ImVec2 barMin(centerX - barWidth * 0.5f, y);
	ImVec2 barMax(centerX + barWidth * 0.5f, y + barHeight);

	ImGui::GetForegroundDrawList()->AddRectFilled(barMin, barMax, IM_COL32(80, 80, 80, 255));

	ImVec2 hitMin(barMin.x, barMin.y - hitHeight + barHeight);
	ImVec2 hitMax(barMax.x, barMax.y);

	if (ImGui::IsMouseHoveringRect(hitMin, hitMax, false) &&
		ImGui::IsMouseClicked(ImGuiMouseButton_Left)) {
		bMenuOpen = !bMenuOpen;
	}
}

void INV::Menu::renderLabel() {
	const char* title = oxorany("inverseHack");
	float titleWidth = ImGui::CalcTextSize(title).x;
	float windowWidth = ImGui::GetWindowWidth();

	ImGui::SetCursorPosY(10);
	ImGui::SetCursorPosX((windowWidth - titleWidth) / 2);
	ImGui::Text(title);

	ImGui::SetCursorPosY(30);
	//ImGui::Separator();
}

void INV::Menu::renderPages() {
	//ImGui::SetCursorPosY(180); // 255
	size_t pagesCount = sizeof(pages) / sizeof(pages[0]);

	ImGui::BeginChild("##sidebar", ImVec2(150, 0), false); {

		for (size_t i = 0; i < pagesCount; i++) {
			if (curPage == i) {
				ImGui::PushStyleColor(ImGuiCol_Button, pages[curPage].color);
				ImGui::PushStyleColor(ImGuiCol_NavCursor, pages[curPage].color);
				ImGui::PushStyleColor(ImGuiCol_NavHighlight, pages[curPage].color);
				ImGui::PushStyleColor(ImGuiCol_ButtonHovered, pages[curPage].color);
				ImGui::PushStyleColor(ImGuiCol_ButtonActive, pages[curPage].color);
			}
			else {
				ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
				ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
				ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
				ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
				ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
			}

			//ImGui::SetCursorPosX(33);
			if (ImGui::Button(pages[i].szLabel, ImVec2(130, 30))) {
				curPage = i;
			}

			ImGui::PopStyleColor(5);

			if (i < pagesCount - 1) {
				ImGui::SetCursorPosY(ImGui::GetCursorPosY() + 7.5f);
			}
		}

	}
	ImGui::EndChild();

	ImGui::SameLine();
	ImGui::BeginChild("##content", ImVec2(0, 0), false); {
		switch (curPage) {
		case 0: CPage::renderVisuals(); break;
		case 1: CPage::renderRagebot(); break;
		case 2: CPage::renderMatch(); break;
		case 3: CPage::renderLegitbot(); break;
		case 4: CPage::renderMisc(); break;
		case 5: CPage::renderConfig(); break;
		case 6: CPage::renderDebug(); break;
		case 7: CPage::renderInfo(); break;
		default: CPage::renderVisuals();
		}
	}
	ImGui::EndChild();
}

size_t INV::Menu::AddItem(CMenuItem& menu_item) {
	menu_items.push_back(menu_item);
	return menu_items.size() - 1;
}

void INV::Menu::Draw(CMenuItem& menu_item) noexcept {
	if (menu_item.type == menu_item_type_text)
		ImGui::Text(menu_item.text_data.text.c_str());
	else if (menu_item.type == menu_item_type_checkbox)
		ImGui::Checkbox(menu_item.checkbox_data.name.c_str(), &menu_item.checkbox_data.bValue);
	else if (menu_item.type == menu_item_type_floatslider)
		ImGui::SliderFloat(menu_item.floatslider_data.name.c_str(), &menu_item.floatslider_data.current, menu_item.floatslider_data.fMin, menu_item.floatslider_data.fMax, menu_item.floatslider_data.format.c_str());
}

menu_tab_id INV::Menu::GetTab(const char* tabName) noexcept {
	if (strcmp("visuals_items", tabName) == 0)
		return menu_tab_id_visuals_items;
	else if (strcmp("visuals_enemy", tabName) == 0)
		return menu_tab_id_visuals_enemy;
	else if (strcmp("visuals_local", tabName) == 0)
		return menu_tab_id_visuals_local;
	else if (strcmp("visuals_world", tabName) == 0)
		return menu_tab_id_visuals_world;
	else if (strcmp("ragebot_aimbot", tabName) == 0)
		return menu_tab_id_ragebot_aimbot;
	else if (strcmp("match", tabName) == 0)
		return menu_tab_id_match;
	else if (strcmp("legitbot_aimbot", tabName) == 0)
		return menu_tab_id_legitbot_aimbot;
	else if (strcmp("legitbot_triggerbot", tabName) == 0)
		return menu_tab_id_legitbot_triggerbot;
	else if (strcmp("misc", tabName) == 0)
		return menu_tab_id_misc;
	else if (strcmp("config", tabName) == 0)
		return menu_tab_id_config;
	else if (strcmp("debug", tabName) == 0)
		return menu_tab_id_debug;
	else if (strcmp("info", tabName) == 0)
		return menu_tab_id_info;
	else
		return menu_tab_id_fail;
}