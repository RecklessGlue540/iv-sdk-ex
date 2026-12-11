#pragma once

#include "LevelBase.h"
#include "Iterator.h"
#include "Inst.h"
#include "../vector/Vector3.h"

namespace rage
{
    class phObjectData
    {
    public:
        phLevelBase::eObjectState GetState() const
        {
            return (phLevelBase::eObjectState)(m_InstAndFlags & 3);
        }

        rage::phInst* GetInst()
        {
            return (phInst*)(m_InstAndFlags & 0xFFFFFFF0);
        }

    public:
        u16 m_NextObjectInNodeIndex;
        u16 field_2;
        u32 m_InstAndFlags;
    };
    VALIDATE_SIZE(phObjectData, 0x8);


    class phLevelNew : public phLevelBase
    {
    public:
        __forceinline u16 GetFirstCulledInstance(phIterator& iterator)
        {
            return ms_pGetFirstCulledInstance(this, iterator);
        }

        __forceinline u16 GetNextCulledObject(phIterator& iterator)
        {
            return ms_pGetNextCulledObject(this, iterator);
        }

    public:
        s32 m_CritSect;
        s8 gap_8[28];
        s8 field_24;
        u16 m_MaxObjects;
        u16 m_MaxActive;
        s16 field_2A;
        s16 field_2C;
        s16 field_2E;
        s16 field_30;
        u8* field_34;
        s8 gap_38[8];
        s32 field_40;
        s8 field_44;
        s8 gap_45[11];
        rage::Vector3 m_LevelCenter;
        float m_LevelHalfWidth;
        s16 m_MaxCollisionPairs;
        s32 field_68;
        s32 field_6C;
        phObjectData* m_ObjectData;
        u16* m_ObjectDataIndexList;
        s32 field_78;
        s32 field_7C;
        void** m_ObjectUserData; // usually a phCollider
        u16* m_ActiveObjectLevelIndex;
        u16 m_TotalOctreeNodeCount;
        s16 field_8A;
        void* m_OctreeNodes;
        s16 field_90;
        u16* m_OctreeNodeIndexList;
        s32 m_BroadPhaseType;
        s32 field_9C;
        void* field_10;

    private:
        static inline auto ms_pGetFirstCulledInstance = (u16 (__thiscall*)(phLevelNew*, phIterator&))IVSDKEx::MemoryScanner::Get("phLevelNew", "GetFirstCulledInstance");
        static inline auto ms_pGetNextCulledObject    = (u16 (__thiscall*)(phLevelNew*, phIterator&))IVSDKEx::MemoryScanner::Get("phLevelNew", "GetNextCulledObject");
    };
    VALIDATE_SIZE(phLevelNew, 0xA4);
    VALIDATE_OFFSET(phLevelNew, m_MaxObjects, 0x26);
    VALIDATE_OFFSET(phLevelNew, m_LevelCenter, 0x50);
    VALIDATE_OFFSET(phLevelNew, m_ObjectData, 0x70);
    VALIDATE_OFFSET(phLevelNew, m_BroadPhaseType, 0x98);
}