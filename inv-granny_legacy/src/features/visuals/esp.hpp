#pragma once

#include <vector>

#include "../../sdk/granny/seedmanager.hpp"

class CESPItemObject {
public:
	CItemSeedData* pItem;
	vec3_t pos{};
	bool clamped_result{};
};

namespace INV::Features::Visuals::ESP {
	extern std::vector<CESPItemObject> items;

	void LateUpdate(void* _this) noexcept;
	void onRender() noexcept;
}