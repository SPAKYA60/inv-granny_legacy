#pragma once

struct color_t {
    float r, g, b, a;

    color_t() = default;
    ~color_t() = default;

    color_t(const float& _r, const float& _g, const float& _b, float _a = 1.f) {
        this->r = _r;
        this->g = _g;
        this->b = _b;
        this->a = _a;
    }
};

struct color32_t {
    uint32_t rgba; // 0x00
    uint8_t r; // 0x00
    uint8_t g; // 0x01
    uint8_t b; // 0x02
    uint8_t a; // 0x03

    color32_t(const uint8_t& _r, const uint8_t& _g, const uint8_t _b, const uint8_t _a = 1.f) {
        rgba = (a << 24) | (b << 16) | (g << 8) | r;

        this->r = _r;
        this->g = _g;
        this->b = _b;
        this->a = _a;
    }
};