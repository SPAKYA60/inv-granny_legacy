#pragma once
#include <cstdint>
#include "vec2.hpp"
#include "vec3.hpp"

enum touch_phase : uint8_t {
    touch_phase_began      = 0,
    touch_phase_moved      = 1,
    touch_phase_stationary = 2,
    touch_phase_ended      = 3,
    touch_phase_canceled   = 4,
};

enum touch_type : uint8_t {
    touch_type_direct   = 0,
    touch_type_indirect = 1,
    touch_type_stylus   = 2,
};

#pragma pack(1)
class CTouch {
public:
    int32_t iFingerID;
    vec2_t vecCoords; 
    vec2_t vecRawCoords; 
    vec2_t vecCoordsDelta; 
    float fTimeDelta; 
    int32_t iTapCount; 
    touch_phase phase;
    char pad[0x3];
    touch_type m_type; 
    char pad2[0x3];
    float fPressure; 
    float fMaximumPossiblePressure;
    float fRadius; 
    float fRadiusVariance; 
    float fAltitudeAngle; 
    float fAzimuthAngle;

    ~CTouch() = default;

    static int32_t GetCount() noexcept;
    static CTouch GetTouch(const uint8_t& index) noexcept;
    static vec3_t GetMousePosition() noexcept;
    static bool GetMouseButton(const uint8_t& index) noexcept;

    CTouch() : iFingerID(0), vecCoords{}, vecRawCoords{}, vecCoordsDelta{},
        fTimeDelta(0), iTapCount(0), phase{}, pad{}, m_type{}, pad2{},
        fPressure(0), fMaximumPossiblePressure(0), fRadius(0),
        fRadiusVariance(0), fAltitudeAngle(0), fAzimuthAngle(0) {
    }

    CTouch& operator=(const CTouch& other) noexcept {
        if (this == &other)
            return *this;

        iFingerID = other.iFingerID;
        vecCoords = other.vecCoords;
        vecRawCoords = other.vecRawCoords;
        vecCoordsDelta = other.vecCoordsDelta;
        fTimeDelta = other.fTimeDelta;
        iTapCount = other.iTapCount;
        phase = other.phase;
        m_type = other.m_type;
        fPressure = other.fPressure;
        fMaximumPossiblePressure = other.fMaximumPossiblePressure;
        fRadius = other.fRadius;
        fRadiusVariance = other.fRadiusVariance;
        fAltitudeAngle = other.fAltitudeAngle;
        fAzimuthAngle = other.fAzimuthAngle;
        return *this;
    }
};
#pragma pack()
