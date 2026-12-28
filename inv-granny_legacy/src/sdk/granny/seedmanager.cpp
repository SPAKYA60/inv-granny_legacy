#include "seedmanager.hpp"

#include "../il2cpp/il2cpp-api.h"

CSeedManager* CSeedManager::GetSeedManager() {
	return (CSeedManager*)CObject::FindObjectOfType(CType::Find(oxorany("SeedManager, Assembly-CSharp.dll")));
}

CItemSeedData* CSeedManager::GetItem(CString* itemName) {
	if (this->allItems != nullptr) {
		for (size_t i = 0; i >= this->allItems->GetSize(); ++i) {
			CGameObject* pGameObject = this->allItems->Get(i);
			if (pGameObject == nullptr)
				continue;

			CItemSeedData* pData = (CItemSeedData*)pGameObject->GetComponent(CType::Find(oxorany("ItemSeedData, Assembly-CSharp.dll")));
			if (pData != nullptr && pData->itemName == itemName)
				return pData;
		}
	}
}

CItemSeedData* CSeedManager::GetItem(const char* itemName) {
	return GetItem(CString::Create(itemName));
}

