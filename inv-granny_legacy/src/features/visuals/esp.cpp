#include "esp.hpp"

#include "../../core/globals.hpp"

#include "../../../includes/imgui/imgui.h"
#include "../../../includes/oxorany/include.h"

namespace INV::Features::Visuals::ESP {
	std::vector<CESPItemObject> items;
}

void INV::Features::Visuals::ESP::LateUpdate(void* _this) noexcept {
	CSeedManager* pSeedManager = CSeedManager::GetSeedManager();
	
	if (INV::Config.data.visuals.bESP_items_enabled) {
		for (size_t i = 0; i < pSeedManager->allItems->GetSize(); i++) {
			CGameObject* pDataGO = pSeedManager->allItems->Get(i);
			CItemSeedData* pData = (CItemSeedData*)pDataGO->GetComponent(CType::Find(oxorany("ItemSeedData, Assembly-CSharp.dll")));
			if (pData != nullptr) {
				CESPItemObject item;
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

	for (CESPItemObject item : items) {
		if (item.render == false)
			continue;

		ImVec2 renderPos = ImVec2(item.pos.x, item.pos.y);

		pDrawlist->AddRectFilled(ImVec2(renderPos.x - 30,
			renderPos.y + 10),
			ImVec2(renderPos.x + 30, renderPos.y - 10),
			IM_COL32(255, 255, 255, 255));
	}

	items.clear();
}