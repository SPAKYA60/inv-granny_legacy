#pragma once

#include "../unity/behaviour.hpp"
#include "../unity/gameobject.hpp"
#include "mobile.hpp"

class CEnemyController : public CBaseBehaviour {
public:
	CGameObject* GrannyStuff; // 0x20
	CGameObject* GrandpaStuff; // 0x28
	CGameObject* Grandpa; // 0x30
	CGameObject* Granny; // 0x38
	CGameObject* Slendrina; // 0x40
	CGameObject* MomCrawl; // 0x48
	CGameObject* MomBody; // 0x50
	CGameObject* MomSpider; // 0x58
	CTransform* PositionSpawnMom; // 0x60
	CGameObject* MomPutDownSound; // 0x68
	CGameObject* ActivateTriggers; // 0x70
	CTransform* MomSpiderPosSend; // 0x78
	void* FallingHolder; // 0x80
	bool PutDownMom; // 0x88
	bool MomKilled; // 0x89
	CGameObject* DollFreezeMom; // 0x90
	CGameObject* MomFullBody; // 0x98
	CGameObject* SpiderKey; // 0xA0
	void* SpawnCheck; // 0xA8
	CTransform* Pos1Granny; // 0xB0
	CTransform* Pos2Granny; // 0xB8
	CTransform* Pos3Granny; // 0xC0
	CTransform* Pos4Granny; // 0xC8
	CTransform* Pos1Grandpa; // 0xD0
	CTransform* Pos2Grandpa; // 0xD8
	CTransform* Pos3Grandpa; // 0xE0
	CTransform* Pos4Grandpa; // 0xE8
	CTransform* SlendrinaStartPos; // 0xF0
	bool GrannyKilled; // 0xF8
	float TimerGrannyRecover; // 0xFC
	float MaxTimerRecoverGranny; // 0x100
	void* GrannyGoneText; // 0x108
	bool GrandpaKilled; // 0x110
	float TimerGrandpaRecover; // 0x114
	float MaxTimerRecoverGrandpa; // 0x118
	void* GrandpaGoneText; // 0x120
	CTransform* RagdollPSGranny; // 0x128
	CGameObject* RagdollGranny; // 0x130
	CGameObject* GrannyFreezeDoll; // 0x138
	CTransform* RagdollPSGrandpa; // 0x140
	CTransform* RagdollPSGrandpaBed; // 0x148
	CGameObject* RagdollGrandpa; // 0x150
	CGameObject* GrandpaFreezeDoll; // 0x158
	CGameObject* GrandpaBed; // 0x160
	CGameObject* ShotgunGrandpaBed; // 0x168
	float TimerInBed; // 0x170
	float MaxBedSleep; // 0x174
	CGameObject* ShotgunGrandpa; // 0x178
	void* TH; // 0x180
	void* SDeath; // 0x188
	CGameObject* N1; // 0x190
	CGameObject* N2; // 0x198
	void* EF1; // 0x1A0
	void* EF2; // 0x1A8
	CGameObject* CanePBed; // 0x1B0
	void* ES; // 0x1B8
	CTransform* Bedroom1Spot; // 0x1C0
	CTransform* Bedroom2Spot; // 0x1C8
	CTransform* Bedroom3Spot; // 0x1D0
	CTransform* CouchSpot; // 0x1D8
	CTransform* ShotgunBedSpot_1; // 0x1E0
	CTransform* ShotgunBedSpot_2; // 0x1E8
	CTransform* ShotgunBedSpot_3; // 0x1F0
	CTransform* ShotgunCouchSpot; // 0x1F8
	void* MomRoarDeath; // 0x200
	void* WC; // 0x208
	CGameObject* PepperHand; // 0x210
	CGameObject* CrossbowHand; // 0x218
	float spawnSelected; // 0x220
	bool speedrunAdditionSpawnOn; // 0x224

	void SpawnGranny() noexcept;
	void SpawnGrandpa() noexcept;
};