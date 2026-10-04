#pragma once

#include "../../Common.h"
#include "CustomShaderEffectBase.h"

class CCustomShaderEffectPedBoneDamageFX : public CCustomShaderEffectBase
{
public:
    u8 gap_0[0x18];
    float m_Damage[64];
    u8 gap_120[0x250];

    // nop the Update function to test the damage values
};
VALIDATE_SIZE(CCustomShaderEffectPedBoneDamageFX, 0x370);
VALIDATE_OFFSET(CCustomShaderEffectPedBoneDamageFX, m_Damage, 0x20);