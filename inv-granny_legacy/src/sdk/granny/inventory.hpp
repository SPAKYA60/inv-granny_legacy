#pragma once

#include "../unity/behaviour.hpp"
#include "../unity/common/audio.hpp"
#include "../unity/common/list.hpp"

#include "seedmanager.hpp"

extern const char* InventoryItemNames[52];

class CItemDefs;

class CInventory : public CBaseBehaviour {
public:
	CList<CItemDefs*>* ItemDefs; // 0x20
	CAudioSource* Audio; // 0x28
	float mainDropSpeed; // 0x30

	CItemDefs* GetItemDefFromName(const char* str);
	void pickupItem(const char* name);
};