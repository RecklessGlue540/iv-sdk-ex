#pragma once

#include "Bound.h"

namespace rage
{
    class phBoundTaperedCapsule : public phBound
    {
    public:
        Vector3 m_CapsuleRadius;
        Vector3 m_CapsuleRadius2;
        Vector3 m_CapsuleLength;
        Vector3 m_Sine;
        Vector3 m_Cosine;
        Vector3 m_EndPointsWorldSpace[2];
        Vector3 m_Axis;
        u32 m_MaterialId;
        s8 gap_104[12];
    };
    VALIDATE_SIZE(phBoundTaperedCapsule, 0x110);
    VALIDATE_OFFSET(phBoundTaperedCapsule, m_CapsuleLength, 0xA0);
    VALIDATE_OFFSET(phBoundTaperedCapsule, m_Axis, 0xF0);
};