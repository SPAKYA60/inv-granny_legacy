#include "features.hpp"

#include "../core/globals.hpp"

#include "../../includes/oxorany/include.h"

namespace INV::Features {
	void* pLateUpdateObjOld;
	void* pLateUpdateObj;
}

void INV::Features::LateUpdate(void* _this) noexcept {
	if (!pLateUpdateObj)
		pLateUpdateObj = _this;

	if (pLateUpdateObj != _this) {
		pLateUpdateObj = CObject::FindObjectOfType(CType::Find(oxorany("FollowHand, Assembly-CSharp.dll")));
		return;
	}

	Visuals::AspectRatio::LateUpdate(_this);

	Misc::Noclip::LateUpdate(_this);
}

void INV::Features::Update(void* _this) noexcept {
	if (!pLateUpdateObj)
		pLateUpdateObj = _this;

	if (pLateUpdateObj != _this)
		return;

	Misc::ItemGiver::Update(_this);
}