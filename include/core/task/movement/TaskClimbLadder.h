#pragma once

#include "../Task.h"

class CObject;

class CTaskComplexClimbLadder : public CTaskComplex
{
public:
    CTaskComplexClimbLadder(CObject* ladder, s32 ladder2dEffectIndex, u32 climbMode)
        : field_14(0),
          field_20(0),
          field_24(0.0f),
          field_28(0.0f),
          field_30(0.0f),
          field_34(0.0f),
          field_38(0.0f),
          field_40(0.0f),
          field_44(0.0f),
          field_48(0.0f),
          field_74(0),
          field_76(0),
          field_77(0),
          field_78(0),
          field_70(0.0f),
          field_98(0.0f),
          m_LadderObject(ladder),
          m_2dEffectIndex(ladder2dEffectIndex),
          m_ClimbMode(climbMode),
          gap_18{}, gap_2C{}, gap_3C{}, gap_4C{}, gap_75(0), gap_80{}
    {
        *(u32*)this = ms_pVFT;
    }

public:
    s32 field_14;
    s8 gap_18[8];
    s32 field_20;
    float field_24;
    float field_28;
    s8 gap_2C[4];
    float field_30;
    float field_34;
    float field_38;
    s8 gap_3C[4];
    float field_40;
    float field_44;
    float field_48;
    s8 gap_4C[36];
    float field_70;
    s8 field_74;
    s8 gap_75;
    s8 field_76;
    s8 field_77;
    s8 field_78;
    u32 m_ClimbMode;
    s8 gap_80[16];
    CObject* m_LadderObject;
    s32 m_2dEffectIndex;
    float field_98;

    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskComplexClimbLadder@@");
};
VALIDATE_OFFSET(CTaskComplexClimbLadder, m_LadderObject, 0x90);