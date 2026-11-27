#pragma once

#include "Bound.h"
#include "../phcore/Poly.h"

namespace rage
{
    class phBoundPolyhedron : public phBound
    {
    public:
        void DecompressVertex(Vector3& decompressedVertex, const s16* compressedVertex) const
        {
            Vector3 compressedVertexV{(float)compressedVertex[0], (float)compressedVertex[1], (float)compressedVertex[2]};
            decompressedVertex = (compressedVertexV * m_UnQuantizeFactor) + m_BoundingBoxCenter;
        }

    public:
        s32 field_80;
        s16* m_CompressedShrunkVertices;
        Vector3* m_VerticesWorldSpace;
        phPolygon* m_Polygons;
        Vector3 m_UnQuantizeFactor;
        Vector3 m_BoundingBoxCenter;
        s16* m_CompressedVertices;
        s32 m_SmallPolygonsWorldSpace;
        s8 m_UseActiveComponents;
        s8 field_B9;
        s8 field_BA;
        s8 field_BB;
        u16 m_NumActivePolygons;
        u16 m_NumActiveVertices;
        u16* m_ActivePolygonIndices;
        u16* m_ActiveVertexIndices;
        u32 m_NumVertices;
        u32 m_NumPolygons;
    };
    VALIDATE_SIZE(phBoundPolyhedron, 0xD0);
    VALIDATE_OFFSET(phBoundPolyhedron, m_Polygons, 0x8C);
    VALIDATE_OFFSET(phBoundPolyhedron, m_CompressedVertices, 0xB0);
    VALIDATE_OFFSET(phBoundPolyhedron, m_ActivePolygonIndices, 0xC0);
};