#pragma once

#include "../../Common.h"

class CCustomShaderEffectPedBoneDamageFX;
namespace rage
{
    class rmcDrawable;
}

enum ePedVarComp : u32
{
    // This is a complete guess and needs to be properly tested and verified...
    PED_COMPONENT_HEAD,   // head
    PED_COMPONENT_UPPER,  // uppr
    PED_COMPONENT_LOWER,  // lowr
    PED_COMPONENT_SUSE,   // suse
    PED_COMPONENT_HAND,   // hand
    PED_COMPONENT_FEET,   // feet
    PED_COMPONENT_JACKET, // jack
    PED_COMPONENT_HAIR,   // hair
    PED_COMPONENT_SUS2,   // sus2
    PED_COMPONENT_TEEF,   // teef
    PED_COMPONENT_FACE,   // face
    PED_COMPONENT_COUNT,
};


class CPedVariationData
{
public:
    float field_0;
    u32 m_ComponentHashes[PED_COMPONENT_COUNT];
    s32 field_30[PED_COMPONENT_COUNT];
    u8 m_Drawables[PED_COMPONENT_COUNT];
    u8 m_Textures[PED_COMPONENT_COUNT];
    u8 field_72;
    u8 pad_73;
};
VALIDATE_SIZE(CPedVariationData, 0x74);
VALIDATE_OFFSET(CPedVariationData, m_Drawables, 0x5C);


struct CPlayerGfxData
{
    rage::rmcDrawable* m_Drawables[PED_COMPONENT_COUNT];
    s32 field_2C[PED_COMPONENT_COUNT];
    CCustomShaderEffectPedBoneDamageFX* m_PedBoneDamageFX;
    u8 field_5C;
    u8 gap_5D[0x3];
};
VALIDATE_SIZE(CPlayerGfxData, 0x60);
VALIDATE_OFFSET(CPlayerGfxData, m_PedBoneDamageFX, 0x58);