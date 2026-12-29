#pragma once

#include "enemy.hpp"

#include "../unity/common/list.hpp"
#include "../unity/common/dictionary.hpp"
#include "../unity/common/hashset.hpp"
#include "../unity/common/audio.hpp"

class CItemDefs {
public:
	CString* itemName; // 0x10
	CGameObject* handObject; // 0x18
	CTransform* dropPoint; // 0x20
	CString* textHighlighted; // 0x28
	int itemInt; // 0x30
	CGameObject* dropPrefabObject; // 0x38
	CAudioClip* pickAudioClip; // 0x40
};

class CItemSeedData : public CBaseBehaviour {
public:
	CString* itemName; // 0x20
	int category; // 0x28
	CList<CString*>* containedItems; // 0x30
};

class CSeedManager : public CBaseBehaviour {
public:
	class originState {
	public:
		vec3_t pos; // 0x10
		quaternion rot; // 0x1C
		bool active; // 0x2C
		bool kinematic; // 0x2D
	};

	CList<CGameObject*>* allItems;
	CList<void*>* puzzleDefs; // 0x28 PuzzleDef
	CList<CString*>* requiredEscapeItemNames; // 0x30
	CArray<void*>* spawnAreas; // CSpawnArea
	int Seed; // 0x40
	bool RandomizeSeed; // 0x44
	bool activatePlacedItems; // 0x45
	bool fillAllFreeSpawns; // 0x46
	bool Rigid; // 0x47
	float EscapeItemPuzzleChance; // 0x48
	void* rnd; // System.Random
	dictionary<CString*, CGameObject*>* itemsByName;
	CHashset<CString*>* usedItemsByName;
	CHashset<CTransform*>* usedPuzzleSpawns;
	dictionary<CString*, bool>* puzzleHasItem; // 0x70
	dictionary<CGameObject*, void*>* originalStates; // 0x78 2: COriginalState

	static CSeedManager* pSeedManager;

	static CSeedManager* GetSeedManager();
	CItemSeedData* GetItem(CString* itemName);
	CItemSeedData* GetItem(const char* itemName);
};