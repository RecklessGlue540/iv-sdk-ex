#pragma once

#include "../../../Common.h"
#include "../vector/Vector3.h"

namespace rage
{
    class phPolygon
    {
    public:
        float field_0;
        float field_4;
        float field_8;
        u8 m_MaterialIndex;
        s8 pad_D[3];
        uint16_t m_VertexIndices[3]; // index into a phBoundPolyhedron vertex.
        s16 field_16;
        s16 m_NeighboringPolygons[3];
        s8 gap_1E;
        s8 field_1F;
    };
    VALIDATE_SIZE(phPolygon, 0x20);
    VALIDATE_OFFSET(phPolygon, m_VertexIndices, 0x10);
    VALIDATE_OFFSET(phPolygon, m_NeighboringPolygons, 0x18);
};