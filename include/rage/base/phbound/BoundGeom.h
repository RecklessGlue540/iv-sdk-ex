#pragma once

#include "BoundPolyhedron.h"

namespace rage
{
    class phBoundGeometry : public phBoundPolyhedron
    {
    public:
        u32* m_MaterialIds;
        u32 VertexMaterial;
        u8 m_NumMaterials;
        s8 gap_D9[7];
    };
    VALIDATE_SIZE(phBoundGeometry, 0xE0);
    VALIDATE_OFFSET(phBoundGeometry, VertexMaterial, 0xD4);
};