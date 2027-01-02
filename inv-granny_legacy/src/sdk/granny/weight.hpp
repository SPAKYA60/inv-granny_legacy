#pragma once

#include "../unity/behaviour.hpp"
#include "../unity/animation.hpp"
#include "../unity/renderer.hpp"
#include "../unity/common/audio.hpp"
#include "../unity/common/hashset.hpp"

#include "seedmanager.hpp"

class CItemSeedData;

class CWeightController : public CBaseBehaviour {
public:
	float Weight; // 0x20
	float WeightFade; // 0x24
	float MaxWeight; // 0x28
	void* TextKG; // 0x30
	float WeightUnlock; // 0x38
	CRenderer* Lamp; // 0x40
	float previousWeight; // 0x48
	CAudioClip* AddedWeight; // 0x50
	CAudioClip* RemovedWeight; // 0x58
	CAudioSource* AS; // 0x60
	CAnimation* OpenDoor; // 0x68
	bool StillIntact; // 0x70
	bool IfOpen; // 0x71
	bool DoneIt; // 0x72
	bool ShotgunInPlace; // 0x73
	dictionary<CString*, float> ItemWeights; // 0x78
	CHashset<CItemSeedData*>* CurrentItems; // 0x80
};