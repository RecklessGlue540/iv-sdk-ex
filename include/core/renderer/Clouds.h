#pragma once

#include "../../Common.h"

class grcRenderTargetPC;
class grcTexturePC;

namespace rage
{
    class SkyhatMiniNoise
    {
    public:
        u8 gap_0[0x14];
        grcRenderTargetPC* m_RenderTarget;
        u8 gap_18[0xC];
        grcTexturePC* m_Textures[6];
        u8 gap_3C[0x204];
    };
    VALIDATE_SIZE(SkyhatMiniNoise, 0x240);
    VALIDATE_OFFSET(SkyhatMiniNoise, m_RenderTarget, 0x14);
    VALIDATE_OFFSET(SkyhatMiniNoise, m_Textures, 0x24);
}
