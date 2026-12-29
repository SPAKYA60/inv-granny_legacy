#pragma once

#include "../unity/behaviour.hpp"

class CFollowHand : public CBaseBehaviour {
public:
	vec3_t offset; // 0x20
	CGameObject* head; // 0x30
	float RotateSpeed; // 0x38

	static CFollowHand* pFollowHand;

	bool IsItemInHand(CGameObject* pItemGO) noexcept;
	static CFollowHand* GetFollowHand() noexcept;
};