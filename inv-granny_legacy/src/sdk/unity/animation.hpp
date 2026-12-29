#pragma once

#include "common/string.hpp"
#include "behaviour.hpp"

class CMotion : public CObject {
public:
    bool _isAnimatorMotion; // 0x18
};

class CAnimationState : public CObject {
public:
    float GetSpeed() const noexcept;
    void SetSpeed(const float& fSpeed) noexcept;
    float GetLength() const noexcept;
};

class CAnimation : public CBaseBehaviour {
public:
    bool Play(const char* const& szName) noexcept;
    void CrossFade(const char* const& szName, const float& fFadeLength = 0.3f) noexcept;
    void Stop() noexcept;
    bool IsPlaying(const char* const& szName) const noexcept;
    bool GetIsPlaying() const noexcept;
    CAnimationState* GetState(const char* const& szName) const noexcept;
};

class CAnimationClip : public CMotion {
public:

};