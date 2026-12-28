#pragma once

#include "component.hpp"

class CBaseBehaviour : public CComponent {
public:
    void* m_CancellationTokenSource; // 0x18

    bool GetIsEnabled() const noexcept;
    void SetIsEnabled(const bool& bValue) noexcept;
};

class CAudioBehaviour : public CBaseBehaviour {
public:

};