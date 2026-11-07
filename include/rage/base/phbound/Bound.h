#pragma once

#include "CollisionShape.h"
#include "../vector/Vector3.h"

namespace rage
{
    class phBoundBase : public CollisionShape
    {
    };


    class phBound : public phBoundBase
    {
    public:
        enum BoundType : u8
        {
            SPHERE = 0,
            CAPSULE,
            BOX,
            GEOMETRY,
            CURVED_GEOMETRY,
            OCTREE,
            QUAD_TREE,
            GRID,
            RIBBON,
            BVH,
            SURFACE,
            COMPOSITE,
        };

    public:
        BoundType m_Type;
        bool m_HasCentroidOffset;
        bool m_HasCGOffset;
        s8 field_7;
        float m_RadiusAroundCentroid;
        s32 field_C;
        Vector3 m_BoundingBoxMax;
        Vector3 m_BoundingBoxMin;
        Vector3 m_CentroidOffset;
        Vector3 m_CentroidOffsetWorldSpace;
        Vector3 m_CGOffset;
        float m_LocalInertiaFactor[3];
        float m_VolumeDistribution;
        float m_Margin[3];
        s32 m_RefCount;
    };
    VALIDATE_SIZE(phBound, 0x80);
    VALIDATE_OFFSET(phBound, m_RadiusAroundCentroid, 0x8);
    VALIDATE_OFFSET(phBound, m_CentroidOffset, 0x30);
};