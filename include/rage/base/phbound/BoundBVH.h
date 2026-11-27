#pragma once

#include "BoundGeomCullable.h"
#include "../phbullet/OptimizedBvh.h"

namespace rage
{
    class phBoundBVH : public phBoundGeomCullable
    {
    public:
        btOptimizedBvh* m_BVH;
        s32 field_E4;
        s32 field_E8;
        s32 field_EC;
    };
};