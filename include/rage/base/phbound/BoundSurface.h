#pragma once

#include "Bound.h"

namespace rage
{
    class phBoundSurface : public phBound
    {
    public:
        s32 field_80;
        float m_Depth;
        float m_MaterialIndex;
        float m_PeakWaveHeight;
    };
    VALIDATE_SIZE(phBoundSurface, 0x90);
    VALIDATE_OFFSET(phBoundSurface, m_MaterialIndex, 0x88);
};