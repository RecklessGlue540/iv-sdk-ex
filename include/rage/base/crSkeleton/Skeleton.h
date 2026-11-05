#pragma once

#include "SkeletonData.h"
#include "Bone.h"

namespace rage
{
    class crSkeleton
    {
    public:
        s32 m_Flags;
        crSkeletonData* m_SkeletonData;
        Matrix34* m_ParentMtx;
        crBone* m_Bones;
        u32 m_NumBones;
        Matrix34* field_14;
        atArray<atArray<Matrix34>> m_GlobalMtxBuffers;
        s16 field_20;
        s16 field_22;
        void* field_24;
    };
    VALIDATE_SIZE(crSkeleton, 0x28);
    VALIDATE_OFFSET(crSkeleton, m_Bones, 0xC);
    VALIDATE_OFFSET(crSkeleton, m_GlobalMtxBuffers, 0x18);
}