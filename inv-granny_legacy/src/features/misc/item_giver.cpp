#include "item_giver.hpp"

#include "../../core/globals.hpp"

#include "../../sdk/granny/pickray.hpp"

#include "../../../includes/oxorany/include.h"

void INV::Features::Misc::ItemGiver::Update(void* _this) noexcept {
	if (!INV::Config.data.misc.bItemGive)
		return;
	if (INV::Config.data.misc.bItemGive)
		INV::Config.data.misc.bItemGive = false;

	CPickRay* pPickRay = CPickRay::GetPickRay();

	if (pPickRay != nullptr) {
		CItemDefs* shotgun = pPickRay->inventory->GetItemDefFromName(InventoryItemNames[INV::Config.data.misc.iItemSetterSelected]);
		if (shotgun != nullptr) {
			pPickRay->CheckItemDropping();
			pPickRay->inventory->pickupItem(InventoryItemNames[INV::Config.data.misc.iItemSetterSelected]);
		}

		pPickRay->drop1->SetActive(true);
		pPickRay->TurnOffItemTexts();
	}
}