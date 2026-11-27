#pragma once

#include "Bound.h"

namespace rage
{
    class phBoundCapsule : public phBound
    {
    public:
        Vector3 m_CapsuleRadius;
        Vector3 m_CapsuleLength;
        Vector3 m_EndPointsWorldSpace[2];
        Vector3 m_Axis;
        u32 m_MaterialId;
        s32 field_D4;
        s32 field_D8;
        s8 gap_DC[4];
    };
    VALIDATE_SIZE(phBoundCapsule, 0xE0);
    VALIDATE_OFFSET(phBoundCapsule, m_CapsuleLength, 0x90);
    VALIDATE_OFFSET(phBoundCapsule, m_MaterialId, 0xD0);
};