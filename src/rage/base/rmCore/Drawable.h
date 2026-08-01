#pragma once

#include "../../../Common.h"

namespace rage
{
    class grmShaderGroup;
    class crSkeleton;


    class rmcDrawable
    {
    public:
        u8 gap_0[0x8];
        grmShaderGroup* m_ShaderGroup;
        crSkeleton* m_Skeleton;
        u8 gap_10[0x40];
        float m_LodDistanceHigh;
        float m_LodDistanceLow;
        float m_LodDistanceVLow;
        float m_LodDistanceVLow2;
    };
    VALIDATE_OFFSET(rmcDrawable, m_ShaderGroup, 0x8);
    VALIDATE_OFFSET(rmcDrawable, m_Skeleton, 0xC);
    VALIDATE_OFFSET(rmcDrawable, m_LodDistanceHigh, 0x50);
    VALIDATE_OFFSET(rmcDrawable, m_LodDistanceLow, 0x54);
}