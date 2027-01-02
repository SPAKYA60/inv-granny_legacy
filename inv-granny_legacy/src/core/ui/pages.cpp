#include "pages.hpp"

#include "../globals.hpp"

#include "../../../includes/oxorany/include.h"

#include "../../features/features.hpp"
#include "../../sdk/granny/inventory.hpp"
#include "../../sdk/unity/application.hpp"

#include "menu.hpp"

int CPage::visuals_page = 1;
int CPage::legit_page = 1;

//NEED RECODE SUKA
void CPage::renderVisuals() {
	if (visuals_page == visuals_page_items) {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
	}
	else {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
	}

	bool buttonItems = ImGui::Button(oxorany("Items"), ImVec2(125, 33));
	ImGui::SameLine(0, 50.f);

	ImGui::PopStyleColor(5);


	if (visuals_page == visuals_page_enemy) {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
	}
	else {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
	}

	bool buttonEnemy = ImGui::Button(oxorany("Enemy"), ImVec2(125, 33));
	ImGui::SameLine(0, 50.f);

	ImGui::PopStyleColor(5);


	if (visuals_page == visuals_page_local) {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
	}
	else {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
	}

	bool buttonLocal = ImGui::Button(oxorany("Local"), ImVec2(125, 33));
	ImGui::SameLine(0, 50.f);

	ImGui::PopStyleColor(5);


	if (visuals_page == visuals_page_world) {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
	}
	else {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
	}

	bool buttonWorld = ImGui::Button(oxorany("World"), ImVec2(125, 33));

	ImGui::PopStyleColor(5);


	if (buttonItems || visuals_page == visuals_page_items) {
		visuals_page = visuals_page_items;
		renderVisualsItemsPage();
	}

	if (buttonEnemy || visuals_page == visuals_page_enemy) {
		visuals_page = visuals_page_enemy;
		renderVisualsEnemyPage();
	}

	if (buttonLocal || visuals_page == visuals_page_local) {
		visuals_page = visuals_page_local;
		renderVisualsLocalPage();
	}

	if (buttonWorld || visuals_page == visuals_page_world) {
		visuals_page = visuals_page_world;
		renderVisualsWorldPage();
	}
}

void CPage::renderVisualsItemsPage() noexcept {
	ImGui::Checkbox(oxorany("items esp"), &INV::Config.data.visuals.bESP_items_enabled);

	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_visuals_items) {
			INV::Menu::Draw(menu_item);
		}
	}
}

void CPage::renderVisualsEnemyPage() noexcept {
	ImGui::Checkbox(oxorany("granny esp"), &INV::Config.data.visuals.bESP_granny_enabled);

	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_visuals_enemy) {
			INV::Menu::Draw(menu_item);
		}
	}
}

void CPage::renderVisualsLocalPage() noexcept {
	//ImGui::Text(oxorany("local"));

	ImGui::Checkbox(oxorany("Aspect Ratio"), &INV::Config.data.visuals.bAspectRatio);
	ImGui::SliderFloat(oxorany("Aspect Ratio slider"), &INV::Config.data.visuals.fAspectRatio, 0.3f, 12.f, oxorany("%.1f"));

	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_visuals_local) {
			INV::Menu::Draw(menu_item);
		}
	}
}

void CPage::renderVisualsWorldPage() noexcept {
	ImGui::Text(oxorany("world"));

	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_visuals_world) {
			INV::Menu::Draw(menu_item);
		}
	}
}


void CPage::renderRagebot() {
	ImGui::Text(oxorany("ragebot.main"));

	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_ragebot_aimbot) {
			INV::Menu::Draw(menu_item);
		}
	}
}

void CPage::renderMatch() {
	ImGui::Text(oxorany("match"));

	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_match) {
			INV::Menu::Draw(menu_item);
		}
	}
}

void CPage::renderLegitbot() {
	if (legit_page == legit_page_aimbot) {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
	}
	else {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
	}

	bool buttonAimbot = ImGui::Button(oxorany("Aimbot"), ImVec2(125, 33));
	ImGui::SameLine(0, 50.f);

	ImGui::PopStyleColor(5);

	if (legit_page == legit_page_triggerbot) {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(238.0f / 255.0f, 130.0f / 255.0f, 238.0f / 255.0f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
	}
	else {
		ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavCursor, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_NavHighlight, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
		ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0.1f, 0.1f, 0.1f, 1.0f));
	}

	bool buttonTriggerbot = ImGui::Button(oxorany("triggerbot"), ImVec2(125, 33));
	ImGui::SameLine(0, 50.f);

	if (buttonAimbot || legit_page == legit_page_aimbot) {
		legit_page = legit_page_aimbot;
		renderLegitbotAimbot();
	}

	if (buttonTriggerbot || legit_page == legit_page_triggerbot) {
		legit_page = legit_page_triggerbot;
		renderLegitbotTriggerbot();
	}
}

void CPage::renderLegitbotAimbot() noexcept {
	ImGui::Text(oxorany("legitbot.aimbot"));

	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_legitbot_aimbot) {
			INV::Menu::Draw(menu_item);
		}
	}
}

void CPage::renderLegitbotTriggerbot() noexcept {
	ImGui::Text(oxorany("legitbot.triggerbot"));

	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_legitbot_triggerbot) {
			INV::Menu::Draw(menu_item);
		}
	}
}

void CPage::renderMisc() {
	if (ImGui::Button(oxorany("+10.000 coins"))) {
		INV::Features::Misc::Money::onEnable();
	}

	if (ImGui::Combo(oxorany("item giver"),  &INV::Config.data.misc.iItemSetterSelected, InventoryItemNames, IM_ARRAYSIZE(InventoryItemNames))) {

	}

	if (ImGui::Button(oxorany("give item"))) {
		INV::Config.data.misc.bItemGive = true;
	}

	ImGui::Checkbox(oxorany("noclip"), &INV::Config.data.misc.bNoclip);
}

void CPage::renderConfig() {
	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_config) {
			INV::Menu::Draw(menu_item);
		}
	}
}

void CPage::renderDebug() {
	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_debug) {
			INV::Menu::Draw(menu_item);
		}
	}
}

void CPage::renderInfo() {
	ImGui::Text(oxorany("tg: @reverseasm"));
	ImGui::Text(oxorany("THIS IS NOT VIBECODE, this was done out of interest."));
	ImGui::Text(oxorany("i personally believe that vibecoders will replace humans"));

	ImGui::Text("");

	if (ImGui::Button(oxorany("open github"))) {
		CApplication::OpenURL(oxorany("https://github.com/SPAKYA60/inv-granny_legacy"));
	}

	for (size_t i = 0; i < INV::Menu::menu_items.size(); ++i) {
		CMenuItem& menu_item = INV::Menu::menu_items[i];

		if (menu_item.tab == menu_tab_id_info) {
			INV::Menu::Draw(menu_item);
		}
	}
}