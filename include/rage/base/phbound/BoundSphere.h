#pragma once

#include "Bound.h"

namespace rage
{
    class phBoundSphere : public phBound
    {
    public:
        Vector3 m_RadiusVector;
        u32 m_MaterialId;
        float field_94;
        s8 gap_98[4];
        s32 field_9C;
    };
    VALIDATE_SIZE(phBoundSphere, 0xA0);
    VALIDATE_OFFSET(phBoundSphere, m_MaterialId, 0x90);
};