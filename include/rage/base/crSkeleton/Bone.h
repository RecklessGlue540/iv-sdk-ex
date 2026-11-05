#pragma once

#include "../../../Common.h"
#include "../vector/Matrix34.h"

class crSkeleton;

namespace rage
{
    class crBone
    {
    public:
        Matrix34 m_LocalMtx;
        crSkeleton* m_Skeleton;
        s32 m_Index;
        s32 m_Flags;
        s32 field_4C;
    };
    VALIDATE_SIZE(crBone, 0x50);
    VALIDATE_OFFSET(crBone, m_Index, 0x44);
}