#pragma once

#include "../unity/animation.hpp"
#include "../unity/behaviour.hpp"
#include "../unity/gameobject.hpp"
#include "../unity/transform.hpp"
#include "../unity/gui.hpp"
#include "../unity/particle.hpp"
#include "../unity/common/audio.hpp"
#include "../unity/common/key.hpp"
#include "../unity/common/layermask.hpp"

#include "player.hpp"
#include "weight.hpp"
#include "enemy.hpp"
#include "escapes.hpp"
#include "inventory.hpp"

class CEscapes;
class CInventory;

class CPickRay : CBaseBehaviour {
public:
	CGameObject* button; // 0x20
	CGameObject* ring; // 0x28
	CGameObject* drop1; // 0x30
	CGameObject* player; // 0x38
	float RaycastDis; // 0x40
	float RaycastCheckItemDis; // 0x44
	bool CanDropDis; // 0x48
	float DropForceItem; // 0x4C
	CTransform* DropP; // 0x50
	CTransform* DropPPlank; // 0x58
	CTransform* DropPFreezeTrap; // 0x60
	CTransform* DropPointGridsPos; // 0x68
	CTransform* DropPointNormalPos; // 0x70
	void* CAH; // 0x78
	CWeightController* WC; // 0x80
	CPlayerStatus* PlayerStatus; // 0x88
	void* CM; // 0x90
	void* WJ; // 0x98
	void* AS; // 0xA0
	CEscapes* escapes; // 0xA8
	CTransform* SpawnDart; // 0xB0
	CGameObject* DartShoot; // 0xB8
	CGameObject* UnchargedCrossbow; // 0xC0
	CGameObject* ChargedCrossbow; // 0xC8
	float ShootSpeed; // 0xD0
	bool IsCharged; // 0xD4
	CGameObject* ShootCB1; // 0xD8
	CGameObject* ShootB1; // 0xE0
	float ImpactS1; // 0xE8
	float Gun1RayDistance; // 0xEC
	CTransform* RayShoot1; // 0xF0
	bool LoadedGun; // 0xF8
	CGameObject* ShootB2; // 0x100
	float ImpactS2; // 0x108
	CGameObject* MuzzleFront; // 0x110
	float Gun2RayDistance; // 0x118
	CTransform* RayShoot2; // 0x120
	float AmmoAmount; // 0x128
	CTransform* ShotgunHandMain; // 0x130
	CTransform* ShotgunHandPipes; // 0x138
	vec3_t ShotgunHandMain_ZeroPos; // 0x140
	vec3_t ShotgunHandMain_ZeroRot; // 0x14C
	CAudioClip* EmptyGun; // 0x158
	CAnimation* ShootHead; // 0x160
	CGameObject* BloodEffect; // 0x168
	CGameObject* ExplosionGas; // 0x170
	bool IsPOWER; // 0x178
	CGameObject* MoreAmmo1; // 0x180
	CGameObject* MoreAmmo2; // 0x188
	CGameObject* FuelTankButton; // 0x190
	CGameObject* RotateWinchButton; // 0x198
	CGameObject* UseB; // 0x1A0
	CGameObject* SprayB; // 0x1A8
	CParticleSystem* EffectSpray; // 0x1B0
	float SprayLeft; // 0x1B8
	bool IsCloseRemote; // 0x1BC
	float ChargePoints; // 0x1C0
	bool MeatPlaced; // 0x1C4
	bool DartHasEnergy; // 0x1C5
	void* Space; // 0x1C8
	void* Shoot1; // 0x1D0
	void* Shoot2; // 0x1D8
	void* Shoot3; // 0x1E0
	void* SprayShoot; // 0x1E8
	void* Use; // 0x1F0
	CImage* Crosshair; // 0x1F8
	CImage* EButton_Door; // 0x200
	CImage* EButton_Pick; // 0x208
	CImage* EButtonWinch; // 0x210
	CGameObject* AmmoCounterUI; // 0x218
	CGameObject* AmmoUI1; // 0x220
	CGameObject* AmmoUI2; // 0x228
	CGameObject* ItemDrop; // 0x230
	CGameObject* O_FT; // 0x238
	CGameObject* O_PTRAP; // 0x240
	CGameObject* shotgunDrop; // 0x248
	CGameObject* crossbowDrop; // 0x250
	CGameObject* syringeDrop; // 0x258
	CGameObject* ImpactLord; // 0x260
	CGameObject* H_DSH; // 0x268
	CGameObject* H_CP; // 0x270
	CGameObject* H_HA; // 0x278
	CGameObject* H_MK; // 0x280
	CGameObject* H_PK; // 0x288
	CGameObject* H_SK; // 0x290
	CGameObject* H_CO; // 0x298
	CGameObject* H_CR; // 0x2A0
	CGameObject* H_TD; // 0x2A8
	CGameObject* H_WK; // 0x2B0
	CGameObject* H_SD; // 0x2B8
	CGameObject* H_PL; // 0x2C0
	CGameObject* H_BA; // 0x2C8
	CGameObject* H_PP1; // 0x2D0
	CGameObject* H_PP2; // 0x2D8
	CGameObject* H_PP3; // 0x2E0
	CGameObject* H_PP4; // 0x2E8
	CGameObject* H_PLAYK; // 0x2F0
	CGameObject* H_ME; // 0x2F8
	CGameObject* H_TE; // 0x300
	CGameObject* H_CW1; // 0x308
	CGameObject* H_CW2; // 0x310
	CGameObject* H_WH; // 0x318
	CGameObject* H_SG; // 0x320
	CGameObject* H_GAS; // 0x328
	CGameObject* H_PS1; // 0x330
	CGameObject* H_PS2; // 0x338
	CGameObject* H_PS3; // 0x340
	CGameObject* H_CK; // 0x348
	CGameObject* H_CB; // 0x350
	CGameObject* H_SP; // 0x358
	CGameObject* H_WR; // 0x360
	CGameObject* H_EP; // 0x368
	CGameObject* H_MEAT; // 0x370
	CGameObject* H_SPK; // 0x378
	CGameObject* H_BO; // 0x380
	CGameObject* H_SPRAY; // 0x388
	CGameObject* H_RC; // 0x390
	CGameObject* H_BS; // 0x398
	CGameObject* H_FT; // 0x3A0
	CGameObject* H_RPK; // 0x3A8
	CGameObject* H_WC; // 0x3B0
	CGameObject* H_WS; // 0x3B8
	CGameObject* H_SPIDERK; // 0x3C0
	CGameObject* H_CC; // 0x3C8
	CGameObject* H_TM; // 0x3D0
	CGameObject* H_VAS; // 0x3D8
	CGameObject* H_VAS2; // 0x3E0
	CGameObject* H_VAS3; // 0x3E8
	CGameObject* H_DATA; // 0x3F0
	CGameObject* H_BATON; // 0x3F8
	CGameObject* H_EK; // 0x400
	CGameObject* H_PTRAP; // 0x408
	CGameObject* H_RAT; // 0x410
	CGameObject* H_ORNFREEZE; // 0x418
	CGameObject* H_ORNBOMB; // 0x420
	CGameObject* H_FUSE; // 0x428
	CGameObject* T_HighlightItem; // 0x430
	CGameObject* T_NeedShit; // 0x438
	CAudioClip* PickUp; // 0x440
	CAudioClip* PickUpSoft; // 0x448
	CAudioClip* PickUpKey; // 0x450
	CAudioClip* UsedKey; // 0x458
	CAudioClip* Screw; // 0x460
	CAudioClip* CodeVerify; // 0x468
	CAudioClip* DragSwitch; // 0x470
	CAudioClip* UnlockDoor; // 0x478
	CAudioClip* LockedSafe; // 0x480
	CAudioClip* AttemptOpenDoor; // 0x488
	CAudioClip* PlaceS; // 0x490
	CAudioClip* LockedTrunk; // 0x498
	CAudioClip* LoadGun; // 0x4A0
	CAudioClip* ReloadGun; // 0x4A8
	CAudioClip* LoadPrepareGun; // 0x4B0
	CAudioClip* PickCross; // 0x4B8
	CAudioClip* LoadCross; // 0x4C0
	CAudioClip* ShootCross; // 0x4C8
	CAudioClip* ClickRemote; // 0x4D0
	CAudioClip* FillSeedy; // 0x4D8
	CAudioClip* ImpactSound; // 0x4E0
	bool buttonClicked; // 0x4E8
	bool buttonClicked2; // 0x4E9
	bool shotGunClicked1; // 0x4EA
	bool shotGunClicked2; // 0x4EB
	bool crossbowClicked; // 0x4EC
	bool sprayClicked; // 0x4ED
	bool remoteClicked; // 0x4EE
	void* HP; // 0x4F0
	CEnemyController* EnemyControl; // 0x4F8
	CInventory* inventory; // 0x500
	layermask_t GunLayers; // 0x508
	bool TookMelon; // 0x50C
	bool PiecePickedUp; // 0x50D
	bool BookPickedUp; // 0x50E
	CGameObject* Noisy1; // 0x510
	CGameObject* Noisy2; // 0x518
	layermask_t LayersIncluded; // 0x520
	CParticleSystem* ElectricEffectBaton; // 0x528
	CGameObject* ParticleEffectElectricSpawn; // 0x530
	CGameObject* MelonBlown; // 0x538
	void* LF; // 0x540
	CGameObject* ScrewdriverStanding; // 0x548
	KeyCode::key_code_enum MainInteract; // 0x550
	KeyCode::key_code_enum DropKey; // 0x554
	KeyCode::key_code_enum ShootKey; // 0x558

	static CPickRay* GetPickRay();
	void CheckItemDropping();
	void TurnOffItemTexts();
};