#pragma once

#include "../../../Common.h"

namespace rage
{
    class crSkeletonData;


    class crSkeleton
    {
    public:
        __forceinline crSkeletonData* FindBoneData(const char* name)
        {
            return ms_pGetBoneDataByName(this, name);
        }

    public:
        // Array.
        crSkeletonData* m_Data;
        u8 gap_4[0x10];
        u16 m_BoneCount;

    private:
        static inline auto ms_pGetBoneDataByName = (crSkeletonData*(__thiscall*)(crSkeleton*, const char*))IVSDKEx::PatternScanner::Get("crSkeleton", "FindBoneData");
    };
    VALIDATE_OFFSET(crSkeleton, m_Data, 0x0);
    VALIDATE_OFFSET(crSkeleton, m_BoneCount, 0x14);
}