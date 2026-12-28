#include "aspect_ratio.hpp"

#include "../../core/globals.hpp"

#include "../../sdk/unity/camera.hpp"

void INV::Features::Visuals::AspectRatio::LateUpdate(void* _this) noexcept {
	if (INV::Config.data.visuals.bAspectRatio) {
		if (INV::Config.data.visuals.fOriginalAspectRatio == 0) {
			INV::Config.data.visuals.fOriginalAspectRatio = CCamera::GetCurrent()->GetAspect();
		}

		CCamera::GetCurrent()->SetAspect(INV::Config.data.visuals.fAspectRatio);
	}
	else {
		if (INV::Config.data.visuals.fOriginalAspectRatio != 0) {
			CCamera::GetCurrent()->SetAspect(INV::Config.data.visuals.fOriginalAspectRatio);
		}
	}
}