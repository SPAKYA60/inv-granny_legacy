#pragma once

#include "../unity/behaviour.hpp"
#include "../unity/transform.hpp"
#include "../unity/common/vec2.hpp"

class CJoystick : public CBaseBehaviour {
public:
	CRectTransform* dragCircle; // 0x20
	vec2_t vectorInput; // 0x28
	float hMove; // 0x30
	float vMove; // 0x34
	float dragDistance; // 0x38
};