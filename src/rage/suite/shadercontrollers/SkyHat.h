#pragma once

#include "../../../core/renderer/Clouds.h"

namespace rage
{
    class SkyDome
    {
    public:
        u8 gap_0[0x10];
        SkyhatMiniNoise m_SkyhatMiniNoise;
        u8 gap_250[0xA8];

        u32 m_DPSkyFrontTechID;
        u32 m_DPSkyBackTechID;
        u32 m_ParaboloidTechID;
        u32 m_DrawTechID;
        u32 m_DrawWithMoonTechID;
        u32 m_DrawStencilTechID;
        u32 m_DrawSunOnlyTechID;
        u8 gap_314[0x1C];
    };
    VALIDATE_SIZE(SkyDome, 0x330);
    VALIDATE_OFFSET(SkyDome, m_SkyhatMiniNoise, 0x10);
    VALIDATE_OFFSET(SkyDome, m_DPSkyFrontTechID, 0x2F8);
    VALIDATE_OFFSET(SkyDome, m_DPSkyBackTechID, 0x2FC);
    VALIDATE_OFFSET(SkyDome, m_ParaboloidTechID, 0x300);
    VALIDATE_OFFSET(SkyDome, m_DrawTechID, 0x304);
    VALIDATE_OFFSET(SkyDome, m_DrawWithMoonTechID, 0x308);
    VALIDATE_OFFSET(SkyDome, m_DrawStencilTechID, 0x30C);
    VALIDATE_OFFSET(SkyDome, m_DrawSunOnlyTechID, 0x310);
}

inline rage::SkyDome*& TheSkyDome = **(rage::SkyDome***)IVSDKEx::PatternScanner::Get("SkyDome", "TheSkyDome", 1);