#pragma once

#include "../scene/DynamicEntity.h"
#include "../animation/AnimAssociations.h"
#include "../weapons/WeaponType.h"

class CObject;
class CTask;
class CPedBase;
class CPed;

struct CSimpleFollowPath
{
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_C;
};
VALIDATE_SIZE(CSimpleFollowPath, 0x10);


struct CDummyPed : public CDynamicEntity
{
public:
    inline void Construct(const CPed& cloneFrom)
    {
        ms_pCtor_1(this, cloneFrom);
    }

    inline void Construct(s32 modelIndex, const rage::Matrix34& transformMtx)
    {
        ms_pCtor_2(this, modelIndex, transformMtx);
    }

public:
    CPedBase* m_PedBase;
    bool m_OwnsPedBase;
    CObject* m_WeaponObject;
    s8 field_11C;
    AnimGroupId m_FallbackAnimGroup;
    AnimGroupId m_AnimGroup;
    CTask* m_Task;
    s32 field_12C;
    s32 field_130;
    s32 field_134;
    eWeaponType m_WeaponType;
    s8 gap_13C[4];
    CSimpleFollowPath field_140;
    s8 gap150[208];
    s8 field_220;
    s8 gap_221[303];
    s8 gap_350[0x40];
    s8 field_390;
    s8 field_391;
    s32 field_394;
    s32 field_398;
    s8 field_39C;
    s8 field_39D;
    s8 gap39E[3];
    s8 field_3A1;
    s8 field_3A2;
    s8 field_3A3;
    s8 field_3A4;
    float m_MoveBlendRatio;
    float m_Health;

private:
    static inline auto ms_pCtor_1 = (void(__thiscall*)(CDummyPed*, const CPed&))IVSDKEx::MemoryScanner::Get("CDummyPed", "ctor_1");
    static inline auto ms_pCtor_2 = (void(__thiscall*)(CDummyPed*, s32, const rage::Matrix34&))IVSDKEx::MemoryScanner::Get("CDummyPed", "ctor_2");
};
VALIDATE_SIZE(CDummyPed, 0x3B0);
VALIDATE_OFFSET(CDummyPed, m_WeaponType, 0x138);
VALIDATE_OFFSET(CDummyPed, m_MoveBlendRatio, 0x3A8);