#include "time.hpp"

#include "../../core/offsets.hpp"

#include "../../../includes/oxorany/include.h"

unsigned long long CTime::GetTimeManager() noexcept {
    return *(unsigned long long*)(offsets::libs::lpEngineBase + offsets::engine::managers + (sizeof(void*) * 7));
}

double CTime::GetTime() noexcept {
    return *(double*)((unsigned long long)CTime::GetTimeManager() + oxorany(0x90));
}

float CTime::GetDeltaTime() noexcept {
    return *(float*)((unsigned long long)CTime::GetTimeManager() + oxorany(0xA8));
}

float CTime::GetFixedDeltaTime() noexcept {
    return *(float*)((unsigned long long)CTime::GetTimeManager() + oxorany(0x48));
}

float CTime::GetTimeScale() noexcept {
    return *(float*)((unsigned long long)CTime::GetTimeManager() + oxorany(0xFC));
}

void CTime::SetTimeScale(const float& fValue) noexcept {
    *(float*)((unsigned long long)CTime::GetTimeManager() + oxorany(0xFC)) = fValue;
}