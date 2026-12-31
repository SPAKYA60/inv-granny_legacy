local ffi = require("ffi");

local checkbox = menu.checkbox("visuals_local", "fov test");



local setfov_type = ffi.typeof("void (*)(void*, float)")
local getcurrent_type = ffi.typeof("void* (*)()")
local cam_setfov_info = il2cpp.get_method(il2cpp.get_class("Camera", "UnityEngine", "UnityEngine.CoreModule.dll"), "set_fieldOfView", 1)
local cam_getcurrent_info = il2cpp.get_method(il2cpp.get_class("Camera", "UnityEngine", "UnityEngine.CoreModule.dll"), "get_current", 0)
local cam_setfov_addr = il2cpp.get_method_ptr(cam_setfov_info)
local cam_getcurrent_addr = il2cpp.get_method_ptr(cam_getcurrent_info)
local cam_setfov = ffi.cast(setfov_type, cam_setfov_addr);
local cam_getcurrent = ffi.cast(getcurrent_type, cam_getcurrent_addr);

event.attach("post_lateupdate", function()
    if menu.get(checkbox) then
        local cam = cam_getcurrent();
        cam_setfov(cam, 200.0);
    end
end)