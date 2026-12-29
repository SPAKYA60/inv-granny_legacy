#include "granny.hpp"

#include "../il2cpp/il2cpp-api.h"

CGrannyAI* CGrannyAI::pGrannyAI{};

CGrannyAI* CGrannyAI::GetGrannyAI() noexcept {
	if (pGrannyAI == nullptr || pGrannyAI->m_pCached == nullptr || pGrannyAI->BC == nullptr)
		pGrannyAI = (CGrannyAI*)CObject::FindObjectOfType(CType::Find(oxorany("AI_Granny, Assembly-CSharp.dll")), false);
	return pGrannyAI;
}

static void CollectBones(CTransform* pRoot, std::unordered_map<std::string, CTransform*>& bones) {
    if (pRoot != nullptr) {
        CGameObject* pGO = pRoot->GetGameObject();
        if (pGO && pGO->GetName()) {
            std::string name = pGO->GetName()->ToUTF8();
            if (!name.empty())
                bones[name] = pRoot;
        }

        int count = pRoot->GetChildCount();
        for (int i = 0; i < count; i++) {
            CTransform* pChild = pRoot->GetChild(i);
            CollectBones(pChild, bones);
        }
    }
}

std::unordered_map<std::string, CTransform*> CGrannyAI::GetBones() noexcept {
    std::unordered_map<std::string, CTransform*> bones;
    bones.reserve(128);

    CollectBones(this->GetTransform(), bones);
    return bones;
}