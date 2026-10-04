#pragma once

#include "../../Common.h"

class CPedProp
{
public:
    enum ePropType : u32
    {
        PROPTYPE_HEAD,
        PROPTYPE_EYES,
        PROPTYPE_EARS,
        PROPTYPE_MOUTH,
        PROPTYPE_LHAND,
        PROPTYPE_RHAND,
        PROPTYPE_LWRIST,
        PROPTYPE_RWRIST,
        PROPTYPE_HIP,
        PROPTYPE_LFOOT,
        PROPTYPE_RFOOT
    };

public:
    ePropType m_PropType;
    u32 m_PropIndex;
    s32 field_8;
    u32 m_PropDrawableHash;
    u32 m_PropTextureHash;
    s32 field_14;
    u8 gap_18[8];
    float field_20; // rage::Vector4?
    float field_24;
    float field_28;
    float field_2C;
    float field_30; // rage::Vector4?
    float field_34;
    float field_38;
    float field_3C;
};
VALIDATE_SIZE(CPedProp, 0x40);
VALIDATE_OFFSET(CPedProp, m_PropDrawableHash, 0xC);


class CPedPropData
{
public:
    CPedProp m_Props[2];
    char m_Flags;
    char gap_81[0xF];
};
VALIDATE_SIZE(CPedPropData, 0x90);
VALIDATE_OFFSET(CPedPropData, m_Flags, 0x80);