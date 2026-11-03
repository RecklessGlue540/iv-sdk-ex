#pragma once

#include "Entity.h"
#include "../templates/Pool.h"

class CBuilding : public CEntity
{
public:
    __forceinline void ReplaceWithNewModel(u16 modelIndex)
    {
        ms_pReplaceWithNewModel(this, modelIndex);
    }

public:
    static inline auto& _ms_pPool = **(CPool<CBuilding>***)IVSDKEx::PatternScanner::Get("CBuilding", "_ms_pPool", 2);

private:
    static inline auto ms_pReplaceWithNewModel = (void(__thiscall*)(CBuilding*, u16))IVSDKEx::PatternScanner::Get("CBuilding", "ReplaceWithNewModel");
};
VALIDATE_SIZE(CBuilding, 0x70);