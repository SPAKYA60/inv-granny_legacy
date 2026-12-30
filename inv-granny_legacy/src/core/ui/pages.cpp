#include "pages.hpp"

#include "../globals.hpp"

#include "../../../includes/oxorany/include.h"

#include "../../features/features.hpp"
#include "../../sdk/granny/inventory.hpp"
#include "../../sdk/unity/application.hpp"

#include "menu.hpp"

int CPage::visuals_page = 1;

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
}

void CPage::renderVisualsEnemyPage() noexcept {
	ImGui::Checkbox(oxorany("granny esp"), &INV::Config.data.visuals.bESP_granny_enabled);
}

void CPage::renderVisualsLocalPage() noexcept {
	//ImGui::Text(oxorany("local"));

	ImGui::Checkbox(oxorany("Aspect Ratio"), &INV::Config.data.visuals.bAspectRatio);
	ImGui::SliderFloat(oxorany("Aspect Ratio slider"), &INV::Config.data.visuals.fAspectRatio, 0.3f, 12.f, oxorany("%.1f"));
}

void CPage::renderVisualsWorldPage() noexcept {
	ImGui::Text(oxorany("world"));
}


void CPage::renderRagebot() {

}

void CPage::renderMatch() {

}

void CPage::renderLegitbot() {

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
	
}

void CPage::renderDebug() {
	for (size_t i = 0; i < INV::Menu::checkboxes.size(); ++i) {
		ImGui::Checkbox(INV::Menu::checkboxes[i].name.c_str(), &INV::Menu::checkboxes[i].bValue);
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
}