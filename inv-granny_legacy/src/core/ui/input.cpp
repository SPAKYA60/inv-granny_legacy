#include "input.hpp"

#include "../../sdk/il2cpp/il2cpp-api.h"
#include "../../../includes/imgui/imgui.h"
#include "../../sdk/unity/screen.hpp"

#include "render.hpp"
#include "../hooking.hpp"

#include "../../sdk/unity/common/vec3.hpp"

#include "../globals.hpp"

namespace INV::Render {
    CTouch t;
    bool tdown;
}

void INV::Render::HandleInput() noexcept {
    if (!INV::Render::ImGui_initted)
        return;

    ImGuiIO& io = ImGui::GetIO();
    if (INV::Hooking::o::Engine::GetTouchCount() > 0) {
        const CTouch touch = CTouch::GetTouch(0);

        io.MousePos = ImVec2(touch.vecCoords.x, CScreen::screen.m_iHeight - touch.vecCoords.y);
        if (touch.phase == touch_phase_began || touch.phase == touch_phase_stationary)
            io.MouseDown[0] = true;
        else if (touch.phase == touch_phase_canceled || touch.phase == touch_phase_ended)
            io.MouseDown[0] = false;
    }
    else
        io.MouseDown[0] = false;
}

bool INV::Render::GetTouchState(float& x, float& y) {
    x = t.vecCoords.x;
    y = t.vecCoords.y;
    return tdown;
}