#pragma once

#include "../vector/Vector4.h"
#include "../atl/Array.h"

namespace rage
{
    class grmModel; // TODO: grmModel

    class rmcLod
    {
    public:
        atArray<grmModel> m_Models;
    };


    class rmcLodGroup
    {
    public:
        Vector4 m_Sphere;
        Vector4 m_BoundingBox[2];
        rmcLod* m_pLods[4];
        float m_LodDistances[4];
        s32 m_BucketMask[4];
        float m_Radius;
        s32 field_64;
        s32 field_68;
        s32 field_6C;
    };
    VALIDATE_SIZE(rmcLodGroup, 0x70);
}