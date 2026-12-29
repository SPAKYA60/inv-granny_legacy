#pragma once

#include <vector>

#include "../../sdk/granny/seedmanager.hpp"

class CESPItemObject {
public:
	CItemSeedData* pItem;
	CGameObject* pItemGO;
	vec3_t pos{};
	bool render{};
};

namespace INV::Features::Visuals::ESP {
	extern std::vector<CESPItemObject> items;

	void LateUpdate(void* _this) noexcept;
	void onRender() noexcept;
}