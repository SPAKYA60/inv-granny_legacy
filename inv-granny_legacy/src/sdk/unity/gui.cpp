#include "gui.hpp"

#include "../il2cpp/il2cpp-api.h"

#include "assetbundle.hpp"

int32_t rect_offset_t::GetLeft() const noexcept {
    static int32_t(*func)(const rect_offset_t*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("RectOffset"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_left"), 0)->methodPointer;
    return func(this);
}

void rect_offset_t::SetLeft(const int32_t& v) noexcept {
    static void(*func)(rect_offset_t*,int32_t);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("RectOffset"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_left"), 1)->methodPointer;
    func(this, v);
}

int32_t rect_offset_t::GetRight() const noexcept {
    static int32_t(*func)(const rect_offset_t*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("RectOffset"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_right"), 0)->methodPointer;
    return func(this);
}
void rect_offset_t::SetRight(const int32_t& v) noexcept {
    static void(*func)(rect_offset_t*,int32_t);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("RectOffset"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_right"), 1)->methodPointer;
    func(this, v);
}

int32_t rect_offset_t::GetTop() const noexcept {
    static int32_t(*func)(const rect_offset_t*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("RectOffset"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_top"), 0)->methodPointer;
    return func(this);
}

void rect_offset_t::SetTop(const int32_t& v) noexcept {
    static void(*func)(rect_offset_t*,int32_t);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("RectOffset"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_top"), 1)->methodPointer;
    func(this, v);
}

int32_t rect_offset_t::GetBottom() const noexcept {
    static int32_t(*func)(const rect_offset_t*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("RectOffset"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("get_bottom"), 0)->methodPointer;
    return func(this);
}

void rect_offset_t::SetBottom(const int32_t& v) noexcept {
    static void(*func)(rect_offset_t*,int32_t);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("RectOffset"), oxorany("UnityEngine"), oxorany("UnityEngine.CoreModule.dll")), oxorany("set_bottom"), 1)->methodPointer;
    func(this, v);
}

CFont* CFont::LoadFromPath(const char* const& szPath, const char* const& szFontName) noexcept {
    static CAssetBundle* bundle{};
    if(bundle == NULL)
        bundle = CAssetBundle::LoadFromFileAsync(szPath)->GetAssetBundle();

    static CType* fontType{};
    if(fontType == NULL)
        fontType = CType::Find(oxorany("UnityEngine.Font, UnityEngine.TextRenderingModule.dll"));

    return (CFont*)(bundle->LoadAssetAsync(szFontName, fontType)->GetAsset());
}

rect_offset_t* CGUIStyle::GetPadding() noexcept {
    static rect_offset_t*(*func)(CGUIStyle*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUIStyle"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("get_padding"), 0)->methodPointer;
    return func(this);
}

CFont* CGUIStyle::GetFont() noexcept {
    static CFont*(*func)(CGUIStyle*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUIStyle"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("get_font"), 0)->methodPointer;
    return func(this);
}

void CGUIStyle::SetFont(CFont* const& font) noexcept {
    static void(*func)(CGUIStyle*, CFont*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUIStyle"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("set_font"), 1)->methodPointer;
    func(this, font);
}

void CGUIStyle::SetFontSize(const int32_t& size) noexcept {
    static void(*func)(CGUIStyle*, int32_t);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUIStyle"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("set_fontSize"), 1)->methodPointer;
    func(this, size);
}

float CGUIStyle::GetFontHeight() const noexcept {
    static float(*func)(const CGUIStyle*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUIStyle"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("get_lineHeight"), 0)->methodPointer;
    return func(this);
}

void CGUIStyle::SetTextAlign(const text_align& align) noexcept {
    static void(*func)(CGUIStyle*, text_align);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUIStyle"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("set_alignment"), 1)->methodPointer;
    func(this, align);
}

void CGUISkin::SetFont(CFont* const& font) noexcept {
    static void(*func)(CGUISkin*,CFont*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUISkin"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("set_font"), 1)->methodPointer;
    func(this, font);
}

CGUIContent* CGUIContent::Create(const char* const& szText) noexcept {
    static CGUIContent*(*func)(CString*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUIContent"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("Temp"), 1)->methodPointer;
    static CGUIContent* ret{};
    if(ret == NULL)
        ret = func(CString::Create(szText));
    return ret;
}

CGUISkin* CGUI::GetSkin() noexcept {
    static CGUISkin*(*func)();
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("get_skin"), 0)->methodPointer;
    return func();
}

void CGUI::SetSkin(CGUISkin* skin) noexcept {
    static void(*func)(CGUISkin*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("set_skin"), 1)->methodPointer;
    func(skin);
}

color_t CGUI::GetColor() noexcept {
    static color_t(*func)();
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("get_color"), 0)->methodPointer;
    return func();
}

void CGUI::SetColor(const color_t& color) noexcept {
    static void(*func)(color_t);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("set_color"), 1)->methodPointer;
    func(color);
}

void CGUI::DrawTexture(const CRect& rect, const CTexture* const& texture) noexcept {
    static void(*func)(CRect,const CTexture*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("DrawTexture"), 2)->methodPointer;
    func(rect, texture);
}

void CGUI::DrawTexture(const CRect& rect, const CTexture* const& texture, const uint8_t& mode, const bool& alphaBlend, const float& aspect, const color_t& color, const float& width, const float& round) noexcept {
    static void(*func)(CRect,const CTexture*,uint8_t,bool,float,color_t,float,float);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("DrawTexture"), 8)->methodPointer;
    func(rect, texture, mode, alphaBlend, aspect, color, width, round);
}

void CGUI::DrawTexture(const CRect& rect, const CTexture* const& texture, const color_t& colLeft, const color_t& colTop, const color_t& colRight, const color_t& colBottom, const CRect& widths, const CRect& rounds) noexcept {
    static void(*func)(CRect,const CTexture*, uint8_t, bool, float, color_t, color_t, color_t, color_t, CRect, CRect, bool);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("DrawTexture"), 12)->methodPointer;
    func(rect, texture, 0, true, 1.f, colLeft, colTop, colRight, colBottom, widths, rounds, true);
}

void CGUI::DrawLabel(const CRect& rect, const CString* const& label) noexcept {
    static void(*func)(CRect,const CString*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("Label"), 2)->methodPointer;
    func(rect, label);
}

bool CGUI::Button(const CRect& rect, const CString* const& label) noexcept {
    static bool(*func)(CRect,const CString*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("Button"), 2)->methodPointer;
    return func(rect, label);
}

bool CGUI::Toggle(const CRect& rect, bool value, CGUIContent* content, CGUIStyle* style) noexcept {
    static bool(*func)(CRect,bool,CGUIContent*,CGUIStyle*);
    if(func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("Toggle"), 4)->methodPointer;
    return func(rect, value, content, style);
}

float CGUI::HorizontalSlider(const CRect& rect, float value, const float& min, const float& max, CGUIStyle* slider, CGUIStyle* thumb) noexcept {
    static float(*func)(CRect,float,float,float,CGUIStyle*,CGUIStyle*);
    if(func == NULL)    
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("GUI"), oxorany("UnityEngine"), oxorany("UnityEngine.IMGUIModule.dll")), oxorany("HorizontalSlider"), 6)->methodPointer;
    return func(rect, value, min, max, slider, thumb);
}