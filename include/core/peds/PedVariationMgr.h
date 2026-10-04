#pragma once

#include "../../Common.h"

class CCustomShaderEffectPedBoneDamageFX;
namespace rage
{
    class rmcDrawable;
}

class CPedVariationData
{
public:
    float field_0;
    u32 m_ComponentHashes[11];
    s32 field_30[11];
    u8 m_Drawables[11];
    u8 m_Textures[11];
    u8 field_72;
    u8 pad_73;
};
VALIDATE_SIZE(CPedVariationData, 0x74);
VALIDATE_OFFSET(CPedVariationData, m_Drawables, 0x5C);


struct CPlayerGfxData
{
    rage::rmcDrawable* m_Drawables[11];
    s32 field_2C[11];
    CCustomShaderEffectPedBoneDamageFX* m_PedBoneDamageFX;
    u8 field_5C;
    u8 gap_5D[0x3];
};
VALIDATE_SIZE(CPlayerGfxData, 0x60);
VALIDATE_OFFSET(CPlayerGfxData, m_PedBoneDamageFX, 0x58);