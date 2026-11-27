#pragma once

#include "Bound.h"
#include "../phcore/Poly.h"

namespace rage
{
    class phBoundBox : public phBound
    {
    public:
        s32 field_80;
        s32 field_84;
        s32 field_88;
        s32 field_8C;
        Vector3 field_90;
        Vector3 field_A0;
        void* field_B0;
        s32 field_B4;
        s8 field_B8;
        s8 field_B9;
        s8 field_BA;
        s8 field_BB;
        s16 field_BC;
        s16 field_BE;
        s32 field_C0;
        s32 field_C4;
        s32 field_C8;
        s32 field_CC;
        Vector3 m_BoxSize;
        Vector3 m_BoxVertices[8];
        phPolygon m_BoxFaces[6];
        u32 m_MaterialId;
        s8 gap_224[28];
    };
    VALIDATE_SIZE(phBoundBox, 0x240);
    VALIDATE_OFFSET(phBoundBox, m_BoxSize, 0xD0);
    VALIDATE_OFFSET(phBoundBox, m_BoxFaces, 0x160);
    VALIDATE_OFFSET(phBoundBox, m_MaterialId, 0x220);
};