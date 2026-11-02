#pragma once

#include "BoneIds.h"

namespace rage
{
    class crSkeletonData
    {
    public:
        char* m_Name;
        u8 gap_4[0x10];
        AnimationBoneTags m_BoneID;
        u8 gap_16[0xCA];
    };
    VALIDATE_SIZE(crSkeletonData, 0xE0);
    VALIDATE_OFFSET(crSkeletonData, m_BoneID, 0x14);
}