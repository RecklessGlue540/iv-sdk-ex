#pragma once

#include "../vector/Matrix34.h"
#include "../atl/Array.h"
#include "JointData.h"
#include "BoneData.h"
#include "BoneIds.h"

namespace rage
{
    struct BoneIdData
    {
        AnimationBoneTags ID;
        u16 Index;
    };


    class crSkeletonData
    {
    public:
        __forceinline crBoneData* FindBoneData(const char* name)
        {
            return ms_pFindBoneData(this, name);
        }

    public:
        crBoneData* m_Bones;
        u32* m_ParentBoneIndices;
        Matrix34* m_BoneWorldOrient;
        Matrix34* m_BoneWorldOrientInverted;
        Matrix34* m_BoneLocalTransforms;
        u16 m_NumBones;
        u16 m_TransLockCount;
        u16 m_RotLockCount;
        u16 m_ScaleLockCount;
        s32 m_Flags;
        atArray<BoneIdData> m_BoneIdMappings;
        u16 m_UsageCount;
        u32 m_CRC;
        char* m_JointDataFileName;
        crJointDataFile m_JointData;

    private:
        static inline auto ms_pFindBoneData = (crBoneData* (__thiscall*)(crSkeletonData*, const char*))IVSDKEx::PatternScanner::Get("crSkeletonData", "FindBoneData");
    };
    VALIDATE_SIZE(crSkeletonData, 0x40);
    VALIDATE_OFFSET(crSkeletonData, m_BoneWorldOrientInverted, 0xC);
    VALIDATE_OFFSET(crSkeletonData, m_RotLockCount, 0x18);
    VALIDATE_OFFSET(crSkeletonData, m_UsageCount, 0x28);
}