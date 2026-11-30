#pragma once

#include "Entity.h"
#include "../templates/Pool.h"

class CBuilding : public CEntity
{
public:
    void Construct()
    {
        CEntity::Construct();
        vft = ms_pVFT;
        m_EntityFlags  |= ENTITYFLAG_HAS_COLLISION | ENTITYFLAG_IS_STATIC;
        m_EntityFlags2 |= ENTITYFLAG2_TYPE_BUILDING;
    }

    __forceinline void ReplaceWithNewModel(u16 modelIndex)
    {
        ms_pReplaceWithNewModel(this, modelIndex);
    }

public:
    static inline auto& _ms_pPool = **(CPool<CBuilding>***)IVSDKEx::MemoryScanner::Get("CBuilding", "_ms_pPool", 2);
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCBuilding@@");

private:
    static inline auto ms_pReplaceWithNewModel = (void(__thiscall*)(CBuilding*, u16))IVSDKEx::MemoryScanner::Get("CBuilding", "ReplaceWithNewModel");
};
VALIDATE_SIZE(CBuilding, 0x70);