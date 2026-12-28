#pragma once

#include <cstdint>

struct resolution {
    int32_t m_iWidth;
    int32_t m_iHeight;

    resolution() = default;
    ~resolution() = default;
    resolution(const int32_t& w, const int32_t& h) {
        this->m_iWidth = w;
        this->m_iHeight = h;
    }
};

class CScreen {
public:
    static resolution screen;

    static void Init();

    static int32_t GetWidth() noexcept;
    static int32_t GetHeight() noexcept;
    static resolution GetResolution() noexcept;
    static void SetResolution(const int32_t& w, const int32_t& h) noexcept;
    static void SetResolution(const resolution& res) noexcept;
};