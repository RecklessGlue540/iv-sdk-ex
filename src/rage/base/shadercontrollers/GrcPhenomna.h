#pragma once

#include "ShaderFragmentControl.h"

namespace rage
{
    class grcTexture;

    class SkyhatPerlinNoise : public ShaderFragment
    {
    public:
        float field_10;
        float m_CurrentPhase;
        float m_Offset;
        float m_CloudWarp;
        float m_SunSetBump;
        grcTexture* m_NoiseTextures[2];
        u8 gap_2C[0x4];
    };
    VALIDATE_SIZE(SkyhatPerlinNoise, 0x30);
    VALIDATE_OFFSET(SkyhatPerlinNoise, m_NoiseTextures, 0x24);
}