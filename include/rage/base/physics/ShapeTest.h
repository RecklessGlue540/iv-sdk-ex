#pragma once

#include "../../../Common.h"
#include "../vector/Vector3.h"
#include "../vector/Vector4.h"

namespace rage
{
    class phIntersection
    {
    public:
        phIntersection()
            : m_Inst(nullptr),
              gap_4{},
              m_Position(),
              field_20(),
              field_30(),
              field_40(0.0f),
              field_44(0.0f),
              m_MaterialId(0),
              field_4C(-1),
              field_4E(0),
              field_50(0),
              field_52(0),
              gap_54(0)
        {
        }

        RULE_OF_5_DEFAULT(phIntersection);

    public:
        phInstGta* m_Inst;
        u8 gap_4[0xC];
        Vector3 m_Position;
        Vector4 field_20;
        Vector4 field_30;
        float field_40;
        float field_44;
        u32 m_MaterialId;
        u16 field_4C;
        u16 field_4E;
        u8 field_50;
        u16 field_52;
        u8 gap_54[0xC];
    };
    VALIDATE_SIZE(phIntersection, 0x60);
    VALIDATE_OFFSET(phIntersection, m_Inst, 0x0);
    VALIDATE_OFFSET(phIntersection, m_Position, 0x10);
    VALIDATE_OFFSET(phIntersection, m_MaterialId, 0x48);

    
    class phSegment
    {
    public:
        phSegment() = default;

        phSegment(const Vector3& from, const Vector3& to) : m_From(from), m_To(to)
        {
        }

        RULE_OF_5_DEFAULT(phSegment);

    public:
        Vector3 m_From;
        Vector3 m_To;
    };
    VALIDATE_SIZE(phSegment, 0x20);
}