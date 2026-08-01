#pragma once

#include "Entity.h"

class CBuilding : public CEntity
{
public:
    __forceinline void ReplaceWithNewModel(u16 modelIndex)
    {
        ms_pReplaceWithNewModel(this, modelIndex);
    }

private:
    static inline auto ms_pReplaceWithNewModel = (void(__thiscall*)(CBuilding*, u16))IVSDKEx::PatternScanner::Get("CBuilding", "ReplaceWithNewModel");
};
VALIDATE_SIZE(CBuilding, 0x70);