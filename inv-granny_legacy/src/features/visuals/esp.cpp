#include "esp.hpp"

#include "../../core/globals.hpp"

#include "../../../includes/imgui/imgui.h"
#include "../../../includes/oxorany/include.h"

#include "../../sdk/granny/followhand.hpp"

namespace INV::Features::Visuals::ESP {
	std::vector<CESPItemObject> items;
}

void INV::Features::Visuals::ESP::LateUpdate(void* _this) noexcept {
	CSeedManager* pSeedManager = CSeedManager::GetSeedManager();
	CFollowHand* pFollowHand = CFollowHand::GetFollowHand();
	CItemSeedData* pData;
	
	if (INV::Config.data.visuals.bESP_items_enabled) {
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

void INV::Features::Visuals::ESP::onRender() noexcept {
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