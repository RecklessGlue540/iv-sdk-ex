#pragma once

#include "CEntity.h"

#include <cstdint>

class CBuilding : public CEntity
{
public:
    __forceinline void ReplaceWithNewModel(int32_t index)
    {
        ms_pReplaceWithNewModel(this, index);
    }

private:
    static inline auto ms_pReplaceWithNewModel = (void(__thiscall*)(CBuilding*, int32_t))IVSDKEx::PatternScanner::Get("CBuilding", "ReplaceWithNewModel");
};
VALIDATE_SIZE(CBuilding, 0x70);