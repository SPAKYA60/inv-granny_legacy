#pragma once 

#include "component.hpp"
#include "bounds.hpp"
#include "rigidbody.hpp"

enum collision_flags {
	collision_flags_none = 0,
	collision_flags_sides = 1,
	collision_flags_collided_sides = 1,
	collision_flags_above = 2,
	collision_flags_collided_above = 2,
	collision_flags_below = 4,
	collision_flags_collided_below = 4
};

class CCollider : public CComponent {
public:
    bounds_t GetBounds() const noexcept;
    CRigidbody* GetRigidBody() const noexcept;
};