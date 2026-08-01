#pragma once

#include "../../Common.h"

class CPedDamageMap
{
public:
    u8 m_Damage[16];
    s32 field_10;
    s32 field_14;
    u8 field_18;
    u8 field_19;
    u8 pad_1A[0x2];
};
VALIDATE_SIZE(CPedDamageMap, 0x1C);