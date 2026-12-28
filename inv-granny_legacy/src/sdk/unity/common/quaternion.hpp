#pragma once
#include <math.h>

struct quaternion {
public:
    float x;
    float y;
    float z;
    float w;

    quaternion() = default;
    quaternion(const float& _x, const float& _y, const float& _z, const float& _w) noexcept {
        this->x = _x;
        this->y = _y;
        this->z = _z;
        this->w = _w;
    }
    ~quaternion() = default;
    
    quaternion operator+(const quaternion& q) const noexcept {
        return quaternion {
            this->x + q.x,
            this->y + q.y,
            this->z + q.z,
            this->w + q.w
        };
    }
    quaternion operator+(const float& _f) const noexcept {
        return quaternion {
            this->x + _f,
            this->y + _f,
            this->z + _f,
            this->w + _f
        };
    }
    quaternion& operator+=(const quaternion& q) noexcept {
        *this = *this + q;
        return *this;
    }
    quaternion& operator+=(const float& _f) noexcept {
        *this = *this + _f;
        return *this;
    }

    quaternion operator-(const quaternion& q) const noexcept {
        return quaternion {
            this->x - q.x,
            this->y - q.y,
            this->z - q.z,
            this->w - q.w
        };
    }
    quaternion operator-(const float& _f) const noexcept {
        return quaternion {
            this->x - _f,
            this->y - _f,
            this->z - _f,
            this->w - _f
        };
    }
    quaternion& operator-=(const quaternion& q) noexcept {
        *this = *this - q;
        return *this;
    }
    quaternion& operator-=(const float& _f) noexcept {
        *this = *this - _f;
        return *this;
    }

    quaternion operator*(const quaternion& q) const noexcept {
        return quaternion {
            this->x * q.x,
            this->y * q.y,
            this->z * q.z,
            this->w * q.w
        };
    }
    quaternion operator*(const float& _f) const noexcept {
        return quaternion {
            this->x * _f,
            this->y * _f,
            this->z * _f,
            this->w * _f
        };
    }
    quaternion& operator*=(const quaternion& q) noexcept {
        *this = *this * q;
        return *this;
    }
    quaternion& operator*=(const float& _f) noexcept {
        *this = *this * _f;
        return *this;
    }

    quaternion operator/(const quaternion& q) const noexcept {
        return quaternion {
            this->x / q.x,
            this->y / q.y,
            this->z / q.z,
            this->w / q.w
        };
    }
    quaternion operator/(const float& _f) const noexcept {
        return quaternion {
            this->x / _f,
            this->y / _f,
            this->z / _f,
            this->w / _f
        };
    }
    quaternion& operator/=(const quaternion& q) noexcept {
        *this = *this / q;
        return *this;
    }
    quaternion& operator/=(const float& _f) noexcept {
        *this = *this / _f;
        return *this;
    }

    bool operator==(const quaternion& q) const noexcept {
        return this->x == q.x && this->y == q.y && this->z == q.z && this->w == q.w;
    }
    bool operator!=(const quaternion& q) const noexcept {
        return !(*this == q);
    }

    bool isEmpty() const noexcept {
        return !this->x && !this->y && !this->z && !this->w;
    }

    float sqrMagnitude() const noexcept {
        return (this->x * this->x) + (this->y * this->y) + (this->z * this->z) + (this->w * this->w);
    }

    float magnitude() const noexcept {
        return sqrtf(this->sqrMagnitude());
    }
};
    