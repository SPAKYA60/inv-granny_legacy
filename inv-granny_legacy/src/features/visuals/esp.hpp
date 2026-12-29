#pragma once

#include <vector>

#include "../../sdk/granny/seedmanager.hpp"
#include "../../sdk/granny/grandpa.hpp"
#include "../../sdk/granny/granny.hpp"

#include <unordered_map>

class CESPItemObject {
public:
	CItemSeedData* pItem;
	CGameObject* pItemGO;
	vec3_t pos{};
	bool render{};
};

class CESPEnemies {
public:
	CGrannyAI* pGranny;
	CGrandpaAI* pGrandpa;
	std::unordered_map<std::string, CTransform*> granny_bones;
	std::unordered_map<std::string, CTransform*> grandpa_bones;
	vec3_t pos_granny_foot;
	vec3_t pos_granny_head;
	vec3_t pos_grandpa;
	bool granny_render{};
	bool grandpa_render{};

	//CTransform* find_granny_bone(std::string bone) {
	//	auto it = this->granny_bones.find(bone);
	//	if (it != this->granny_bones.end())
	//		return it->second;
	//	return nullptr;
	//}
};

namespace INV::Features::Visuals::ESP {
	extern std::vector<CESPItemObject> items;
	extern CESPEnemies enemies;

	void find_items() noexcept;
	void find_granny() noexcept;
	void find_grandpa() noexcept;
	void LateUpdate(void* _this) noexcept;
	void render_items_esp() noexcept;
	void render_granny_esp() noexcept;
	void onRender() noexcept;
}