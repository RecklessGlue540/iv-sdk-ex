#pragma once

#include "../Task.h"
#include "../../peds/Ped.h"
#include "../../weapons/WeaponType.h"
#include "../../animation/AnimAssociations.h"
#include "../../../rage/base/vector/Vector3.h"

class CTaskComplexDie : public CTaskComplex
{
public:
    CTaskComplexDie(CPed* ped, eWeaponType weaponType, AnimGroupId animGroup, AnimId anim, float animBlendDelta, float animSpeed, bool a7)
        : m_WeaponType(weaponType),
          m_AnimGroupId(animGroup),
          m_AnimId(anim),
          m_AnimBlendDelta(animBlendDelta),
          m_AnimSpeed(animSpeed),
          m_Ped(ped),
          field_28(a7),
          field_29(0),
          field_30(nullptr),
          field_39(0),
          field_40{0.0f, 0.0f, 0.0f},
          field_50(0),
          field_54(0.0f),
          gap_3A{},
          gap_34{}
    {
        *(u32*)this = ms_pVFT;

        if(m_Ped)
            m_Ped->RegisterReference((CEntity**)&m_Ped);
    }

public:
    eWeaponType m_WeaponType;
    AnimGroupId m_AnimGroupId;
    AnimId m_AnimId;
    float m_AnimBlendDelta;
    float m_AnimSpeed;
    s8 field_28;
    s8 field_29;
    CPed* m_Ped;
    CTask* field_30;
    s8 gap_34[5];
    char field_39;
    s8 gap_3A[6];
    rage::Vector3 field_40;
    s8 field_50;
    float field_54;

private:
    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskComplexDie@@");
};
VALIDATE_OFFSET(CTaskComplexDie, m_AnimBlendDelta, 0x20);
VALIDATE_OFFSET(CTaskComplexDie, m_Ped, 0x2C);