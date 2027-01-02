#include "esp.hpp"

#include "../../core/globals.hpp"

#include "../../../includes/imgui/imgui.h"
#include "../../../includes/oxorany/include.h"

#include "../../sdk/granny/followhand.hpp"
#include "../../sdk/granny/seedmanager.hpp"

namespace INV::Features::Visuals::ESP {
	std::vector<CESPItemObject> items;
	CESPEnemies enemies;
}

void INV::Features::Visuals::ESP::LateUpdate(void* _this) noexcept {
	find_items();
	find_granny();
	//find_grandpa();
}

void INV::Features::Visuals::ESP::find_items() noexcept {
	CSeedManager* pSeedManager = CSeedManager::GetSeedManager();
	CFollowHand* pFollowHand = CFollowHand::GetFollowHand();
	CItemSeedData* pData;
	
	if (INV::Config.data.visuals.bESP_items_enabled && pSeedManager != nullptr && pFollowHand != nullptr) {
		for (size_t i = 0; i < pSeedManager->allItems->GetSize(); i++) {
			CGameObject* pDataGO = pSeedManager->allItems->Get(i);
			if (pDataGO != nullptr && pDataGO->m_pCached != nullptr)
				pData = (CItemSeedData*)pDataGO->GetComponent(CType::Find(oxorany("ItemSeedData, Assembly-CSharp.dll")));
			else
				continue;

			if (pData != nullptr) {
				if (pFollowHand->IsItemInHand(pDataGO)) {
					for (size_t i = 0; i < items.size();) {
						if (items[i].pItem == pData)
							items.erase(items.begin() + i);
						else
							++i;
					}

					continue;
				}

				CESPItemObject item;
				item.pItemGO = pDataGO;
				item.pItem = pData;
				item.pos = CCamera::WorldToScreen_clamped(pDataGO->GetTransform()->GetPosition());
				if (item.pos != vec3_t{})
					item.render = true;

				items.emplace_back(item);

				//LOGI("Find item - %s", item.pItem->itemName->ToUTF8().c_str());
			}
		}
	}
}

void INV::Features::Visuals::ESP::find_granny() noexcept {
	CGrannyAI* pGranny = CGrannyAI::GetGrannyAI();

	if (INV::Config.data.visuals.bESP_granny_enabled && pGranny != nullptr) {
		enemies.granny_bones = pGranny->GetBones();

		if (enemies.granny_bones.empty()) {
			enemies.granny_render = false;
			return;
		}

		vec3_t posHead = enemies.granny_bones[oxorany("Bip01 Head")]->GetPosition();
		vec3_t lFoot = enemies.granny_bones[oxorany("Bip01 L Foot")]->GetPosition();
		vec3_t rFoot = enemies.granny_bones[oxorany("Bip01 R Foot")]->GetPosition();
		vec3_t footCenter = (lFoot + rFoot) * 0.5f;

		enemies.pos_granny_foot = CCamera::WorldToScreen_clamped(footCenter);
		enemies.pos_granny_head = CCamera::WorldToScreen_clamped(posHead);

		if (enemies.pos_granny_foot != vec3_t{} && enemies.pos_granny_head != vec3_t{})
			enemies.granny_render = true;
		else
			enemies.granny_render = false;
	}
	else
		enemies.granny_render = false;
}

void INV::Features::Visuals::ESP::render_items_esp() noexcept {
	ImDrawList* pDrawlist = ImGui::GetForegroundDrawList();
	ImGuiIO& io = ImGui::GetIO();

	CFollowHand* pFollowHand = CFollowHand::GetFollowHand();

	for (CESPItemObject item : items) {
		if (item.render == false)
			continue;

		if (pFollowHand->IsItemInHand(item.pItemGO))
			continue;

		ImVec2 renderPos = ImVec2(item.pos.x, item.pos.y);

		pDrawlist->AddRect(
			ImVec2(renderPos.x - 30, renderPos.y - 10),
			ImVec2(renderPos.x + 30, renderPos.y + 10),
			IM_COL32(255, 255, 255, 255),
			5.f,
			0,
			2.5f);
	}

	items.clear();
}

void INV::Features::Visuals::ESP::render_granny_esp() noexcept {
	ImDrawList* pDrawlist = ImGui::GetForegroundDrawList();
	ImGuiIO& io = ImGui::GetIO();

	if (enemies.granny_render == true) {
		ImVec2 renderFootPos = ImVec2(enemies.pos_granny_foot.x, enemies.pos_granny_foot.y);
		ImVec2 renderHeadPos = ImVec2(enemies.pos_granny_head.x, enemies.pos_granny_head.y);

		pDrawlist->AddRect(
			ImVec2(renderHeadPos.x - ((renderFootPos.y - renderHeadPos.y) * 0.33), renderHeadPos.y),
			ImVec2(renderFootPos.x + ((renderFootPos.y - renderHeadPos.y) * 0.33), renderFootPos.y),
			IM_COL32(255, 255, 255, 255),
			5.f,
			0,
			2.5f);

		enemies.granny_render = false;
	}
}

void INV::Features::Visuals::ESP::onRender() noexcept {
	render_items_esp();
	render_granny_esp();
}