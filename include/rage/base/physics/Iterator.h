#pragma once

#include "CullShape.h"

namespace rage
{
    class phIterator
    {
    public:
        phIterator()
            : m_CullShape(),
              m_Flags(0xFFFFFFFF),
              field_58(0),
              field_5C(-1),
              m_StateIncludeFlags(7),
              field_64(0),
              gap_65(0),
              m_LastObjectIndex(0),
              m_NodeIndices{},
              m_ChildIndices{},
              m_CurrDepth(0),
              field_A4(0)
        {
        }
        
        RULE_OF_5_DEFAULT(phIterator);

    public:
        phCullShape m_CullShape;
        s32 m_Flags;
        s32 field_58;
        s32 field_5C;
        s32 m_StateIncludeFlags;
        u8 field_64;
        s8 gap_65;
        u16 m_LastObjectIndex;
        u16 m_NodeIndices[19];
        u8 m_ChildIndices[18];
        u32 m_CurrDepth;
        s8 field_A4;
    };
    VALIDATE_SIZE(phIterator, 0xA8);
    VALIDATE_OFFSET(phIterator, m_StateIncludeFlags, 0x60);
    VALIDATE_OFFSET(phIterator, m_CurrDepth, 0xA0);
}