#pragma once

#include "../unity/behaviour.hpp"

#include "pickray.hpp"

class CPickRay;
class CPlayerStatus;
class CMobileFPS;

class CFallingHolder : public CBaseBehaviour {
public:
	CCharacterController* ch; // 0x20
	CMobileFPS* FPS; // 0x28
	CPlayerStatus* PlayerStatus; // 0x30
	CPickRay* Ray1; // 0x38
	void* Ray2; // 0x40 DoorRay
	CAnimation* playerAnimation; // 0x48
	float FallDurationHold; // 0x50
	float FallChecker; // 0x54
	float FallMega; // 0x58
	float Speed; // 0x5C
	float groundCheckDis; // 0x60
	layermask_t groundLayer; // 0x64
	CGameObject* LandSound; // 0x68
	CAudioSource* Falling; // 0x70
	CAudioSource* LandTiny; // 0x78
	bool CanFallSound; // 0x80
	bool isFalling; // 0x81
	bool isLanding; // 0x82
	bool Fell; // 0x83
	bool Damaged; // 0x84
	bool DeathFall; // 0x85
	float fallDuration; // 0x88
	float DurateCan; // 0x8C
	CTransform* Cam; // 0x90
	bool CanCamSmooth; // 0x98
	CTransform* CamPivot; // 0xA0
	CGameObject* BloodSplashHead; // 0xA8
};