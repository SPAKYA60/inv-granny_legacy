#pragma once

#include "../unity/behaviour.hpp"
#include "../unity/gameobject.hpp"
#include "mobile.hpp"
#include "enemy.hpp"

class CMobileFPS;
class CEnemyController;

class CPlayerStatus : public CBaseBehaviour {
public:
	CGameObject* crouchStuff; // 0x20
	CGameObject* joystickStuff; // 0x28
	CGameObject* joyRing; // 0x30
	CMobileFPS* FPS; // 0x38
	CGameObject* player; // 0x40
	void* PickRay; // 0x48
	void* Days; // 0x50
	CGameObject* TimerUI; // 0x58
	float TimerCurrentRun; // 0x60
	void* TimerText; // 0x68
	CGameObject* BedAwakenBody; // 0x70
	CGameObject* UIMain; // 0x78
	CGameObject* TextUI; // 0x80
	void* BlackScreen; // 0x88
	CGameObject* RagdollPlayer; // 0x90
	CTransform* SpawnRagdollPos; // 0x98
	CTransform* SpawnRagdollPos2; // 0xA0
	CGameObject* BloodSpatterHit; // 0xA8
	bool CanBloodSpatter; // 0xB0
	void* ScreenEffects; // 0xB8
	bool IsJumpscared; // 0xC0
	bool Killed; // 0xC1
	void* SoundHurt; // 0xC8
	bool LookAtSpider; // 0xD0
	bool LookAtGranny; // 0xD1
	bool LookAtGrandpa; // 0xD2
	float LookSpeed; // 0xD4
	CGameObject* PauseSet; // 0xD8
	CGameObject* GrannyPLook; // 0xE0
	CGameObject* GrandpaPLook; // 0xE8
	CGameObject* SpiderPLook; // 0xF0
	CGameObject* Camera; // 0xF8
	CGameObject* CameraPivot; // 0x100
	vec3_t FinalLookDirection; // 0x108
	CGameObject* MomPlayer; // 0x118
	float MaxFOV; // 0x120
	float SpeedFOVFade; // 0x124
	CCamera* PlayerCam; // 0x128
	bool HidingFromMom; // 0x130
	bool HidingUnderThings; // 0x131
	bool HidingInClosets; // 0x132
	bool HidingFromHouseEnemy; // 0x133
	CGameObject* TeddyHand; // 0x138
	bool HasTeddy; // 0x140
	bool InCoffinBackyard; // 0x141
	bool InCoffinAttic; // 0x142
	bool InBed1; // 0x143
	bool InBed2; // 0x144
	bool InBed3; // 0x145
	bool InCar; // 0x146
	void* CoffinHide1; // 0x148
	void* CoffinHide2; // 0x150
	void* CarHide; // 0x158
	void* BedHide1; // 0x160
	void* BedHide2; // 0x168
	void* BedHide3; // 0x170
	CTransform* BedCam1; // 0x178
	CTransform* BedCam2; // 0x180
	CTransform* BedCam3; // 0x188
	CGameObject* Granny; // 0x190
	CGameObject* Grandpa; // 0x198
	void* TH; // 0x1A0
	CEnemyController* EC; // 0x1A8
	CGameObject* E1; // 0x1B0
	CGameObject* E2; // 0x1B8
	void* Escapedo; // 0x1C0
	void* CUnh1; // 0x1C8
	void* CUnh2; // 0x1D0
	void* CUnh3; // 0x1D8
	void* CUnh4; // 0x1E0
	bool TimerStopped; // 0x1E8
	void* HV; // 0x1F0
	CAnimation* ShakeAnim; // 0x1F8
	void* EyesGranny; // 0x200
	void* EyesGrandpa; // 0x208
	void* timerToggle; // 0x210
	void* PVE; // 0x218

	static CPlayerStatus* GetPlayerStatus();
};