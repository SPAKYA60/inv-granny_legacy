#pragma once

#include <cstdint>

class CTime {
private:
    static unsigned long long GetTimeManager() noexcept;
public:
    static double GetTime() noexcept;
    static float GetDeltaTime() noexcept;
    static float GetFixedDeltaTime() noexcept;
    static float GetTimeScale() noexcept;
    static void SetTimeScale(const float& fValue) noexcept;
};
