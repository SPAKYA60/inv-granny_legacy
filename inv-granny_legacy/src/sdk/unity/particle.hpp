#pragma once

#include "component.hpp"

#include "common/color.hpp"

struct CParticle {
	vec3_t m_Position; // 0x00
	vec3_t m_Velocity; // 0x0C
	vec3_t m_AnimatedVelocity; // 0x18
	vec3_t m_InitialVelocity; // 0x24
	vec3_t m_AxisOfRotation; // 0x30
	vec3_t m_Rotation; // 0x3C
	vec3_t m_AngularVelocity; // 0x48
	vec3_t m_StartSize; // 0x54
	color32_t m_StartColor; // 0x60
	uint32_t m_RandomSeed; // 0x64
	uint32_t m_ParentRandomSeed; // 0x68
	float m_Lifetime; // 0x6C
	float m_StartLifetime; // 0x70
	int m_MeshIndex; // 0x74
	float m_EmitAccumulator0; // 0x78
	float m_EmitAccumulator1; // 0x7C
	uint32_t m_Flags; // 0x80
};

class CParticleSystem : public CComponent {
public:

};