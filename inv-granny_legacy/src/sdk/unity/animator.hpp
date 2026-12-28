#pragma once

#include "common/string.hpp"
#include "behaviour.hpp"

class CRuntimeAnimatorController;

class CAnimator : public CBaseBehaviour {
public:
    void SetTrigger(CString* sName) noexcept;
    void SetTrigger(const char* const& szName) noexcept;
    void SetInt(CString* sName, const int32_t& iValue) noexcept;
    void SetInt(const char* const& szName, const int32_t& iValue) noexcept;
    CRuntimeAnimatorController* GetController() const noexcept;
    void SetController(CRuntimeAnimatorController* controller) noexcept;
};