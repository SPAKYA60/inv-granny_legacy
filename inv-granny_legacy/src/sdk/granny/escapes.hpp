#pragma once

#include "../unity/behaviour.hpp"

#include "pickray.hpp"

class CPickRay;
class CPlayerStatus;

class CEscapes : public CBaseBehaviour {
public:
	CGameObject* RobotParent; // 0x20
	CTransform* PosSpawn; // 0x28
	CGameObject* ChestDoor; // 0x30
	CGameObject* MobileFPS; // 0x38
	CPickRay* Ray; // 0x40
	CImage* Black; // 0x48
	CGameObject* SpaceT; // 0x50
	CGameObject* HandHold; // 0x58
	CGameObject* MasterK; // 0x60
	CGameObject* UIElem; // 0x68
	CGameObject* Texts; // 0x70
	void* BG; // 0x78
	CGameObject* GrannyS; // 0x80
	CGameObject* GrandpaS; // 0x88
	CGameObject* SpiderCellarMusic; // 0x90
	CGameObject* MomSpider; // 0x98
	CAnimation* MomAnim; // 0xA0
	void* BoneControllerMom; // 0xA8
	CTransform* PlayerTarget; // 0xB0
	CGameObject* GrannyInCave; // 0xB8
	CTransform* MomNewPos; // 0xC0
	CAnimation* CellarCam; // 0xC8
	CGameObject* TheEndT; // 0xD0
	void* ScreenEffects; // 0xD8
	CGameObject* SoundAttic; // 0xE0
	CAnimation* RoboAnim; // 0xE8
	CEnemyController* EC; // 0xF0
	CGameObject* Granny; // 0xF8
	CGameObject* Grandpa; // 0x100
	CTransform* PosGrannyEnd; // 0x108
	CTransform* PosGrandpaEnd; // 0x110
	CTransform* PosGrannyEndSC; // 0x118
	CTransform* PosGrannyEndCar; // 0x120
	CTransform* PosGrandpaEndCar; // 0x128
	CTransform* CarGrannyParentTransform; // 0x130
	CTransform* CarGrandpaParentTransform; // 0x138
	CGameObject* Cane; // 0x140
	CGameObject* Shotgun; // 0x148
	CGameObject* CamGranny; // 0x150
	CGameObject* CamNoGranny; // 0x158
	CGameObject* CamPlayerCar; // 0x160
	void* PauseLogic; // 0x168
	CGameObject* GrandpaCarCutsceneRun; // 0x170
	bool DiedOnce; // 0x178
	bool UsedWPOnce; // 0x179
	bool SeenOnce; // 0x17A
	CGameObject* BloodScreens; // 0x180
	CTransform* MomBodyRSpider; // 0x188
	CGameObject* UINew; // 0x190
	CGameObject* TimerUISwitch; // 0x198
	CPlayerStatus* PS; // 0x1A0
	void* HPA; // 0x1A8
	CGameObject* TeddyRoboPipe; // 0x1B0
};