#pragma once

#include "grandpa.hpp"
#include "enemy.hpp"
#include "player.hpp"
#include "escapes.hpp"

#include "../unity/animation.hpp"
#include "../unity/common/audio.hpp"
#include "../unity/common/layermask.hpp"
#include "../unity/common/list.hpp"

#include <unordered_map>

//Bip01 Pelvis
//Bip01 Spine
//Bip01 Spine1
//Bip01 Spine2
//Bip01 Spine3
//Bip01 Neck
//Bip01 Head
//Bip01 L Clavicle
//Bip01 L UpperArm
//Bip01 L Forearm
//Bip01 L Hand
//Bip01 R Clavicle
//Bip01 R UpperArm
//Bip01 R Forearm
//Bip01 R Hand
//Bip01 L Thigh
//Bip01 L Calf
//Bip01 L Foot
//Bip01 R Thigh
//Bip01 R Calf
//Bip01 R Foot

class CGrannyAI;

class CGrannyEyes : public CBaseBehaviour {
public:
	CCamera* CameraView; // 0x20
	float ViewRange; // 0x28
	CGameObject* Player; // 0x30
	bool IsChasing; // 0x38
	bool Seeing; // 0x39
	float TimerStopVision; // 0x3C
	float MaxVisionConvinced; // 0x40
	float SquareMagnitude; // 0x44
	CPlayerStatus* PlayerStatus; // 0x48
	CGrannyAI* AI; // 0x50
	void* SC; // 0x58 Enter_SC
	bool PlayerSpotted; // 0x60
	CAudioSource* SeeS; // 0x68
	CEscapes* E; // 0x70
	void* HV; // 0x78 HideVision
};

class CGrannyAI : public CBaseBehaviour {
public:
	CGrandpaAI* pAlly;
	CAnimation* Anim; // 0x28
	CAnimationClip* Idle; // 0x30
	CAnimationClip* WalkAnim; // 0x38
	CAnimationClip* JumpscarePlayer; // 0x40
	CAnimationClip* UnderBed; // 0x48
	CAnimationClip* Tranquilized; // 0x50
	CAnimationClip* Search; // 0x58
	CAnimationClip* Pepper; // 0x60
	CAnimationClip* Frozen; // 0x68
	CAudioSource* JumpscareHit; // 0x70
	CAudioSource* JumpscareHitNM; // 0x78
	CAudioSource* JumpscareBed; // 0x80
	CAudioSource* HitSound; // 0x88
	float DistanceJumpscare; // 0x90
	float Walk_Speed; // 0x94
	float Run_Speed; // 0x98
	float Walk_Anim; // 0x9C
	float Run_Anim; // 0xA0
	void* Agent; // 0xA8 NavMeshAgent
	vec3_t CurrentTarget; // 0xB0
	int CurrentWaypoint; // 0xBC
	CList<CTransform*>* Waypoints; // 0xC0
	int WaypointNumb; // 0xC8
	CTransform* Player; // 0xD0
	void* BC; // 0xD8 BoneController
	CTransform* PlayerHead; // 0xE0
	CPlayerStatus* PlayerStatus; // 0xE8
	void* WJ; // 0xF0 WindowJumping
	void* Furni; // 0xF8 Furniture
	bool UnSeenPlayer; // 0x100
	CGrannyEyes* EnemyVision; // 0x108
	bool IsInSauna; // 0x110
	bool SaunaLocked; // 0x111
	float TimerInSauna; // 0x114
	float TimerInDangerSauna; // 0x118
	float TimerSaunaMax; // 0x11C
	CTransform* SaunaPoint; // 0x120
	CTransform* SaunaPoint2; // 0x128
	void* Sdeath; // 0x130 SaunaDeath
	bool IsDying; // 0x138
	CGameObject* Crossbow; // 0x140
	CGameObject* Spray; // 0x148
	CGameObject* Bats; // 0x150
	bool UsingWeaponProjectile; // 0x158
	float TimerShoot; // 0x15C
	float TimerMaxShoot; // 0x160
	bool IsBlind; // 0x164
	float BlindTimer; // 0x168
	CGameObject* EyeLock; // 0x170
	bool PepperedEnemy; // 0x178
	CGameObject* SensorSprayKill; // 0x180
	bool CaughtPlayer; // 0x188
	bool IsOpeningDoor; // 0x189
	bool IsSearching; // 0x18A
	bool IsAngry; // 0x18B
	bool IsFollowingSound; // 0x18C
	bool IsChasing; // 0x18D
	bool IsWalking; // 0x18E
	bool IsIdle; // 0x18F
	float TimerNearNoise; // 0x190
	float TimerMaxNoise; // 0x194
	float TimerMaxNewNav; // 0x198
	float TimerChoosing; // 0x19C
	float SearchTimer; // 0x1A0
	float MaxSearch; // 0x1A4
	CAudioSource* GrannyVoiceSource; // 0x1A8
	CArray<CAudioClip*>* VoiceLinesEnemy; // 0x1B0
	float DistanceFromNav; // 0x1B8
	float DistanceFromPlayer; // 0x1BC
	bool PlayerClose; // 0x1C0
	float DoorDistance; // 0x1C4
	float TimerDoorOpening; // 0x1C8
	float TimerMaxDoor; // 0x1CC
	bool CanOpenClosets; // 0x1D0
	float LockedDoorAttempts; // 0x1D4
	CAudioClip* LockedDoor; // 0x1D8
	void* TH; // 0x1E0 TeddyHunt
	CGameObject* NoiseObj; // 0x1E8
	CTransform* OpenDoorRay; // 0x1F0
	CString* NoiseObjectTag; // 0x1F8
	void* MusicBG; // 0x200 BGManager
	void* ScreenEffects; // 0x208 ScreenEffects
	bool TrapPregnant; // 0x210
	float TimerDropTrap; // 0x214
	float TimerMaxTrap; // 0x218
	float TimerAfterSearchTrap; // 0x21C
	float TimerAfterSearchTrapMax; // 0x220
	CGameObject* BearTrap; // 0x228
	CGameObject* BearTrapNM; // 0x230
	CTransform* PointTrap; // 0x238
	float MaxTraps; // 0x240
	CArray<CGameObject*>* traps; // 0x248
	bool PlacingTrap; // 0x250
	bool NeedsToBirthTrap; // 0x251
	float DistanceRayPL; // 0x254
	CTransform* RayCheckP; // 0x258
	bool PlayerTouchedRay; // 0x260
	layermask_t LayerExP; // 0x264
	CTransform* BedCam1; // 0x268
	CTransform* BedCam2; // 0x270
	CTransform* BedCam3; // 0x278
	float TimerBedCaught; // 0x280
	float MaxBedCaughtTimer; // 0x284
	vec3_t PlayerPos; // 0x288
	CTransform* PlayerSpot; // 0x298
	CEnemyController* EC; // 0x2A0
	void* Pause; // 0x2A8 Paused
	CAudioSource* FootstepS; // 0x2B0
	layermask_t LayerEx; // 0x2B8
	vec3_t DefaultRaycastDoors; // 0x2BC
	CTransform* BackyardDoorTransform; // 0x2C8
	bool ChooseWeapon; // 0x2D0
	CGameObject* DishesDone; // 0x2D8
	CAnimationClip* WashingDishes; // 0x2E0
	CTransform* SP_Dishes; // 0x2E8
	float TimerWashingDishes; // 0x2F0
	float TimerMaxDishes; // 0x2F4
	bool AtDishes; // 0x2F8

	static CGrannyAI* pGrannyAI;

	std::unordered_map<std::string, CTransform*> GetBones() noexcept;
	static CGrannyAI* GetGrannyAI() noexcept;
};