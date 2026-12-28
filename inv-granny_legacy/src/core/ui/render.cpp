#include "render.hpp"

#include "input.hpp"
#include "menu.hpp"

#include "../globals.hpp"

#include "../../../includes/imgui/imgui.h"
#include "../../../includes/imgui/imgui_impl_android.h"
#include "../../../includes/imgui/imgui_impl_opengl3.h"

#include <jni.h>
#include <android/log.h>
#include <pthread.h>
#include <unistd.h>
#include <dlfcn.h>
#include <EGL/egl.h>
#include <sys/prctl.h>

#include "../../sdk/il2cpp/il2cpp-api.h"

#include "../../../includes/and64inlinehook/And64InlineHook.hpp"

namespace INV::Render {
    bool ImGui_initted{};
}


static void TestMenu() {
    ImGuiIO& io = ImGui::GetIO();
    ImGui::Begin("Hueta");
    {
        ImGui::Text("dx Huesos zhirny");
        ImGui::Text("pos %.0f %.0f", io.MousePos.x, io.MousePos.y);
        ImGui::Text("down %d  want %d", (int)io.MouseDown[0], (int)io.WantCaptureMouse);
        ImGui::Text("disp %.0f x %.0f", io.DisplaySize.x, io.DisplaySize.y);
        ImGui::Button("click me");
    }
    ImGui::End();
}

void INV::Render::onPostRender() {
    EGLDisplay dpy = eglGetCurrentDisplay();
    EGLSurface surf = eglGetCurrentSurface(EGL_DRAW);
    EGLint w = 0, h = 0;
    eglQuerySurface(dpy, surf, EGL_WIDTH, &w);
    eglQuerySurface(dpy, surf, EGL_HEIGHT, &h);
    if (w <= 0 || h <= 0)
        return;

    char tname[16]{};
    prctl(PR_GET_NAME, tname);
    static int n = 0;
    if (n++ % 300 == 0) LOGI("render thread = %s", tname);

    //HandleInput();

    //INV::Render::UpdateTouch();

    if (!INV::Render::ImGui_initted) {
        ImGui::CreateContext();
        ImGui::GetIO().IniFilename = nullptr;
        ImGui_ImplOpenGL3_Init("#version 300 es");
        INV::Render::ImGui_initted = true;

        INV::Menu::Init();
    }

    ImGuiIO& io = ImGui::GetIO();
    io.DisplaySize = ImVec2((float)w, (float)h);
    io.DeltaTime = 1.0f / 60.0f;

    //float tx, ty;
    //if (INV::Render::GetTouchState(tx, ty)) {
    //    io.AddMousePosEvent(tx, (float)h - ty);
    //    io.AddMouseButtonEvent(0, true);
    //}
    //else {
    //    io.AddMouseButtonEvent(0, false);
    //    io.AddMousePosEvent(-FLT_MAX, -FLT_MAX);
    //}

    ImGui_ImplOpenGL3_NewFrame();
    ImGui::NewFrame();

    //TestMenu();
    INV::Menu::onRender();

    ImGui::Render();
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
}