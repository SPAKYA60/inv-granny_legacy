#pragma once

#include "../unity/behaviour.hpp"
#include "../unity/transform.hpp"
#include "../unity/charactercontroller.hpp"
#include "../unity/camera.hpp"
#include "../unity/animation.hpp"
#include "../unity/common/vec2.hpp"

#include "player.hpp"
#include "joystick.hpp"
#include "fallingholder.hpp"

class CPlayerStatus;
class CFallingHolder;

class CMobileFPS : public CBaseBehaviour {
public:
	CTransform* playerCamera; // 0x20
	CCharacterController* characterController; // 0x28
	CCamera* playerCamera2; // 0x30
	CTransform* CamPivot; // 0x38
	float moveSpeed; // 0x40
	float SpeedMove; // 0x44
	float SpeedMoveCrouch; // 0x48
	float FallSpeed; // 0x4C
	bool isMoving; // 0x50
	vec3_t moveDirection; // 0x54
	CJoystick* joystick; // 0x60
	float cameraRotationSpeed; // 0x68
	float maxXRotation; // 0x6C
	float minXRotation; // 0x70
	CAnimation* CameraAnim; // 0x78
	bool RotateXReser; // 0x80
	float rotationX; // 0x84
	float SpeedFade; // 0x88
	vec2_t lookDelta; // 0x8C
	bool isLooking; // 0x94
	float CDZ; // 0x98
	bool IsCrouched; // 0x9C
	bool isAllowedToMove; // 0x9D
	bool AbleToMove; // 0x9E
	bool CanFade; // 0x9F
	bool CamK; // 0xA0
	bool InWeb; // 0xA1
	CTransform* groundCheck; // 0xA8
	float groundCheckRadius; // 0xB0
	void* groundLayerMask; // 0xB4 LayerMask
	CFallingHolder* FallingHolder; // 0xB8 FallingHolder*
	CPlayerStatus* PS; // 0xC0
	void* SystemDay; // 0xC8 CDays*
	void* AtticSpider; // 0xD0 AtticSpider
	CGameObject* PlayerStuff; // 0xD8
	bool InElev; // 0xE0
	float ElevatorYAxis; // 0xE4
	vec3_t LastElevPos; // 0xE8
	CGameObject* ElevatorObj; // 0xF8
	bool WasOnPlatform; // 0x100
};