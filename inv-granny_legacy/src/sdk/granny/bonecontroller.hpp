#pragma once

#include "../unity/behaviour.hpp"

//class CBaseBoneController : public CBaseBehaviour {
//public:
//
//};
//
//class CBoneController : public CBaseBehaviour {
//public:
//	Transform _RootTransform; // 0x38
//	protected BoneControllerBone mRoot; // 0x40
//	List<BoneControllerBone> Bones; // 0x48
//	[NonSerialized]
//		List<BoneControllerMotor> Motors; // 0x50
//	[SerializeField]
//		List<string> MotorDefinitions; // 0x58
//	string EditorBoneFilters; // 0x60
//	bool EditorShowBones; // 0x68
//	protected string[] mBoneFilters; // 0x70
//	bool EditorShowBoneLimits; // 0x78
//	bool EditorShowBoneColliders; // 0x79
//	bool EditorAutoScaleHandles; // 0x7A
//	bool EditorShowSelectedBones; // 0x7B
//	bool EditorForceTrueColliders; // 0x7C
//	bool EditorForceTrueBoxColliders; // 0x7D
//	float EditorLastTime; // 0x80
//	float EditorDeltaTime; // 0x84
//	private bool mRaiseOnAfterDeserialize; // 0x88
//	private static GUIStyle sRowStyle; // 0x08
//	private static GUIStyle sTitleRowStyle; // 0x10
//	private static GUIStyle sSelectedRowStyle; // 0x18
//	private static Texture sItemSelector; // 0x20
//};