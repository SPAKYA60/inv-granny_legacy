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

bool INV::Features::Misc::Noclip::HandleVerticalMovement(CMobileFPS* _this) noexcept { //if return false = return and not execute game function
	if (!INV::Config.data.misc.bNoclip)
		return true;
	else
		return false;
}

bool INV::Features::Misc::Noclip::FallingHolderUpdate(CFallingHolder* _this) noexcept { //if return false = return and not execute game function
    if (INV::Config.data.misc.bNoclip) {
        bool wasLanding = _this->isLanding;

        _this->isFalling = false;
        _this->isLanding = false;
        _this->Fell = false;
        _this->Damaged = false;
        _this->fallDuration = 0.0f;
        _this->DurateCan = 0.0f;

        if (wasLanding == true && _this->FPS != nullptr) {
            _this->FPS->isAllowedToMove = true;
            _this->FPS->CanFade = false;
        }

        return false;
    }
    else
        return true;
}