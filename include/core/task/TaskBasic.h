#pragma once

#include "Task.h"
#include "../../rage/base/vector/Vector3.h"

class CPedGroup; // TODO: CPedGroup
class CPed;

class CTaskComplexInWater : public CTaskComplex
{
public:
    CTaskComplexInWater(CPedGroup* pedGroup, CPed* ped, bool a3)
        : m_PedGroup(pedGroup),
          m_Ped(ped),
          field_74(a3),
          field_20{0.0f, 0.0f, 0.0f},
          field_30(0.0f),
          field_34(0.0f),
          field_38(0.0f),
          field_40(0),
          field_50(0.0f),
          field_54(0.0f),
          field_58(0.0f),
          field_5C(0.0f),
          field_60(0.0f),
          field_64(0.0f),
          field_68(0),
          field_69(0),
          field_6C(0),
          field_70(3),
          gap_14{},
          gap_3C{},
          gap_4C{},
          gap_6A{}
    {
        *(u32*)this = ms_pVFT;
    }

public:
    s8 gap_14[12];
    rage::Vector3 field_20;
    float field_30;
    float field_34;
    float field_38;
    s8 gap_3C[4];
    s32 field_40;
    CPedGroup* m_PedGroup;
    CPed* m_Ped;
    s8 gap_4C[4];
    float field_50;
    float field_54;
    float field_58;
    float field_5C;
    float field_60;
    float field_64;
    s8 field_68;
    s8 field_69;
    s8 gap_6A[2];
    s32 field_6C;
    s32 field_70;
    s8 field_74;

    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskComplexInWater@@");
};
VALIDATE_OFFSET(CTaskComplexInWater, m_PedGroup, 0x44);