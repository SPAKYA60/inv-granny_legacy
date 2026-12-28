#include "noclip.hpp"

#include "../../core/globals.hpp"

#include "../../sdk/granny/joystick.hpp"
#include "../../sdk/granny/player.hpp"

#include "../../sdk/unity/time.hpp"

void INV::Features::Misc::Noclip::LateUpdate(void* _this) {
	if (!INV::Config.data.misc.bNoclip) return;

	CPlayerStatus* pPlayer = CPlayerStatus::GetPlayerStatus();

	vec2_t stick = vec2_t(pPlayer->FPS->joystick->hMove, pPlayer->FPS->joystick->vMove);

	if (stick.sqrMagnitude() > 1.f)
		stick.normalize();

	vec3_t localDirection = vec3_t(stick.x, 0.f, stick.y);
	vec3_t worldDirection = pPlayer->GetTransform()->TransformDirection(localDirection);

	pPlayer->FPS->characterController->Move(worldDirection * (9.81f * CTime::GetDeltaTime()));
}