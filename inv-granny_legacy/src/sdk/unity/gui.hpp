#pragma once
#include <cstdint>

#include "common/string.hpp"
#include "common/dictionary.hpp"
#include "common/array.hpp"
#include "common/rect.hpp"
#include "common/color.hpp"

#include "object.hpp"
#include "texture.hpp"

enum text_align : uint8_t {
	text_align_upper_left    = 0,
	text_align_upper_center  = 1,
	text_align_upper_right   = 2,
	text_align_middle_left   = 3,
	text_align_middle_center = 4,
	text_align_middle_right  = 5,
	text_align_lower_left    = 6,
	text_align_lower_center  = 7,
	text_align_lower_right   = 8,
};

class CImage {
public:

    //похуй
};

struct rect_offset_t : public CObject {
public:
    int32_t GetLeft() const noexcept;
    void SetLeft(const int32_t& v) noexcept;
    int32_t GetRight() const noexcept;
    void SetRight(const int32_t& v) noexcept;
    int32_t GetTop() const noexcept;
    void SetTop(const int32_t& v) noexcept;
    int32_t GetBottom() const noexcept;
    void SetBottom(const int32_t& v) noexcept;
};  

class CFont {
public:
    static CFont* LoadFromPath(const char* const& szPath, const char* const& szFontName) noexcept;
};

#pragma pack(1)
class CGUIStyle {
char pad[sizeof(void*)*2];
public:
    unsigned long long m_ptr;
	void* normal; 
	void* hover;
	void* active; 
	void* focused; 
	void* onNormal; 
	void* onHover; 
	void* onActive; 
	void* onFocused; 
	rect_offset_t* border;
	rect_offset_t* padding;
	rect_offset_t* margin;
	rect_offset_t* overflow;
	CString* name;

    rect_offset_t* GetPadding() noexcept;

    CFont* GetFont() noexcept;
    void SetFont(CFont* const& font) noexcept;
    void SetFontSize(const int32_t& size) noexcept;
    float GetFontHeight() const noexcept;

    void SetTextAlign(const text_align& align) noexcept;

};
#pragma pack()

#pragma pack(1)
class CGUISkin {
char pad[sizeof(void*)*3];
public:
    CFont* m_font;
    CGUIStyle* m_box;
    CGUIStyle* m_button;
    CGUIStyle* m_toggle;
    CGUIStyle* m_label;
    CGUIStyle* m_textField;
    CGUIStyle* m_textArea;
    CGUIStyle* m_window;
    CGUIStyle* m_horizontalSlider;
    CGUIStyle* m_horizontalSliderThumb;
    CGUIStyle* m_horizontalSliderThumbExtent;
    CGUIStyle* m_verticalSlider;
    CGUIStyle* m_verticalSliderThumb;
    CGUIStyle* m_verticalSliderThumbExtent;
    CGUIStyle* m_sliderMixed;
    CGUIStyle* m_horizontalScrollbar;
    CGUIStyle* m_horizontalScrollbarThumb;
    CGUIStyle* m_horizontalScrollbarLeftButton;
    CGUIStyle* m_horizontalScrollbarRightButton;
    CGUIStyle* m_verticalScrollbar;
    CGUIStyle* m_verticalScrollbarThumb;
    CGUIStyle* m_verticalScrollbarUpButton;
    CGUIStyle* m_verticalScrollbarDownButton;
    CGUIStyle* m_scrollView;
    CArray<CGUIStyle*>* m_aCustomStyles;
    void* m_settings;
    dictionary<CString*, CGUIStyle*> m_dStyles;

    void SetFont(CFont* const& font) noexcept;
};
#pragma pack()

#pragma pack(1)
class CGUIContent {
char pad[sizeof(void*)*2];
public:
    CString* m_text;
    CTexture* m_image;
    CString* m_tooltip;
    void* m_onTextChanged;
    
    static CGUIContent* Create(const char* const& szText) noexcept;
};
#pragma pack()

class CGUI {
public:
    static CGUISkin* GetSkin() noexcept;
    static void SetSkin(CGUISkin* skin) noexcept;
    static color_t GetColor() noexcept;
    static void SetColor(const color_t& color) noexcept;
    static void DrawTexture(const CRect& rect, const CTexture* const& texture) noexcept;
    static void DrawTexture(const CRect& rect, const CTexture* const& texture, const uint8_t& mode, const bool& alphaBlend, const float& aspect, const color_t& color, const float& width, const float& round) noexcept;
    static void DrawTexture(const CRect& rect, const CTexture* const& texture, const color_t& colLeft, const color_t& colTop, const color_t& colRight, const color_t& colBottom, const CRect& widths, const CRect& rounds) noexcept;
    static void DrawLabel(const CRect& rect, const CString* const& label) noexcept;
    static bool Button(const CRect& rect, const CString* const& label) noexcept;
    static bool Toggle(const CRect& rect, bool value, CGUIContent* content, CGUIStyle* style) noexcept;
    static float HorizontalSlider(const CRect& rect, float value, const float& min, const float& max, CGUIStyle* slider, CGUIStyle* thumb) noexcept;
};