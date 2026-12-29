#include "followhand.hpp"

#include "../unity/gameobject.hpp"
#include "../unity/transform.hpp"

#include "../../../includes/oxorany/include.h"

CFollowHand* CFollowHand::pFollowHand{};

bool CFollowHand::IsItemInHand(CGameObject* pItemGO) noexcept {
	CTransform* pItemTransform = pItemGO->GetTransform();
    CTransform* pHandRoot = this->GetTransform();

    while (pItemTransform != nullptr) {
        if (pItemTransform == pHandRoot)
            return true;

        pItemTransform = pItemTransform->GetParent();
    }

    return false;
}

CFollowHand* CFollowHand::GetFollowHand() noexcept {
    if (pFollowHand == nullptr)
        pFollowHand = (CFollowHand*)CObject::FindObjectOfType(CType::Find(oxorany("FollowHand, Assembly-CSharp.dll")), false);

    return pFollowHand;
}