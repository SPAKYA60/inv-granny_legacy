#pragma once
#include <math.h>
#include "quaternion.hpp"

#define rad2deg(x) ((x) * (180.f / M_PI))
#define deg2rad(x) ((x) * (M_PI / 180.0))

struct QAngle {
public:
    float pitch;
    float yaw;
    float roll;

    QAngle() = default;
    QAngle(const float& _pitch, const float& _yaw, const float& _roll) noexcept {
        this->pitch = _pitch;
        this->yaw   = _yaw;
        this->roll  = _roll;
    }
    ~QAngle() = default;
    
    QAngle operator+(const QAngle& ang) const noexcept {
        return QAngle{
            this->pitch + ang.pitch,
            this->yaw   + ang.yaw,
            this->roll  + ang.roll
        };
    }
    QAngle operator+(const float& _f) const noexcept {
        return QAngle{
            this->pitch + _f,
            this->yaw   + _f,
            this->roll  + _f
        };
    }
    QAngle& operator+=(const QAngle& ang) noexcept {
        *this = *this + ang;
        return *this;
    }
    QAngle& operator+=(const float& _f) noexcept {
        *this = *this + _f;
        return *this;
    }

    QAngle operator-(const QAngle& ang) const noexcept {
        return QAngle{
            this->pitch - ang.pitch,
            this->yaw   - ang.yaw,
            this->roll  - ang.roll
        };
    }
    QAngle operator-(const float& _f) const noexcept {
        return QAngle{
            this->pitch - _f,
            this->yaw   - _f,
            this->roll  - _f
        };
    }
    QAngle& operator-=(const QAngle& ang) noexcept {
        *this = *this - ang;
        return *this;
    }
    QAngle& operator-=(const float& _f) noexcept {
        *this = *this - _f;
        return *this;
    }

    QAngle operator*(const QAngle& ang) const noexcept {
        return QAngle{
            this->pitch * ang.pitch,
            this->yaw   * ang.yaw,
            this->roll  * ang.roll
        };
    }
    QAngle operator*(const float& _f) const noexcept {
        return QAngle{
            this->pitch * _f,
            this->yaw   * _f,
            this->roll  * _f,
        };
    }
    QAngle& operator*=(const QAngle& ang) noexcept {
        *this = *this * ang;
        return *this;
    }
    QAngle& operator*=(const float& _f) noexcept {
        *this = *this * _f;
        return *this;
    }

    QAngle operator/(const QAngle& ang) const noexcept {
        return QAngle{
            this->pitch / ang.pitch,
            this->yaw   / ang.yaw,
            this->roll  / ang.roll
        };
    }
    QAngle operator/(const float& _f) const noexcept {
        return QAngle{
            this->pitch / _f,
            this->yaw   / _f,
            this->roll  / _f
        };
    }
    QAngle& operator/=(const QAngle& ang) noexcept {
        *this = *this / ang;
        return *this;
    }
    QAngle& operator/=(const float& _f) noexcept {
        *this = *this / _f;
        return *this;
    }

    bool operator==(const QAngle& ang) const noexcept {
        return this->pitch == ang.pitch && this->yaw == ang.yaw && this->roll == ang.roll;
    }
    bool operator!=(const QAngle& ang) const noexcept {
        return !(*this == ang);
    }

    bool isEmpty() const noexcept {
        return !this->pitch && !this->yaw && !this->roll;
    }

    void clampPitch(float fMaxPitch = 70.f) noexcept {
        if(this->pitch > fMaxPitch)
            this->pitch = fMaxPitch;
        if(this->pitch < -fMaxPitch)
            this->pitch = -fMaxPitch;
    }

    QAngle clampedPitch(float fMaxPitch = 70.f) noexcept {
        QAngle ret = *this;
        ret.clampPitch(fMaxPitch);
        return ret;
    }

    void normalize(float fMaxPitch = 90.f, bool bClampPitch = true) noexcept {
        if(bClampPitch)
            this->clampPitch(fMaxPitch);
        else {
            if(this->pitch > fMaxPitch)
                this->pitch -= 360.f;
            if(this->pitch < -fMaxPitch)
                this->pitch += 360.f;
        }

        if(this->yaw > 180.f)
            this->yaw -= 360.f;
        if(this->yaw < -180.f)
            this->yaw += 360.f;

        this->roll = 0.f;
    }

    QAngle normalized(float fMaxPitch = 90.f, bool bClampPitch = true) const noexcept {
        QAngle ret = *this;
        ret.normalize(fMaxPitch, bClampPitch);
        return ret;
    }
};