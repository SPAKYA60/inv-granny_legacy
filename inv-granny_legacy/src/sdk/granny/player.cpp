#include "player.hpp"

#include "../il2cpp/il2cpp-api.h"

#include "../../core/globals.hpp"

CPlayerStatus* CPlayerStatus::GetPlayerStatus() {
	CGameObject* pPlayerManage = CGameObject::Find(oxorany("PlayerManage"));
	LOGI("%lx", (uintptr_t)pPlayerManage->GetComponent(CType::Find(oxorany("PlayerStatus, Assembly-CSharp.dll"))));
	return (CPlayerStatus*)pPlayerManage->GetComponent(CType::Find(oxorany("PlayerStatus, Assembly-CSharp.dll")));
}