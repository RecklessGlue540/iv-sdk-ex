#pragma once

#include "Task.h"
#include "../maths/Angle.h"
#include "../system/GtaTimer.h"
#include "../../rage/base/vector/Vector3.h"
#include <cmath>

float MoveStateToBlendRatio(u32 moveState)
{
    switch(moveState)
    {
        case 2:
            return 1.0f;
        case 3:
            return 2.0f;
        case 4:
            return 3.0f;
        default:
            return 0.0f;
    }
}

class CTaskComplexWander : public CTaskComplex
{
public:
    CTaskComplexWander(u32 moveState, float initialDirAngle, bool sensibly, float targetRadius, u32 a5)
        : m_MoveBlendRatio(MoveStateToBlendRatio(moveState)),
          m_WanderFlags((s32)sensibly | (2 * a5) | 0x30),
          m_TargetRadius(targetRadius),
          field_18(-999.0f),
          field_20(0.0f),
          field_24(8.0f),
          field_28(20.0f),
          field_30(0.0f, 0.0f, 0.0f),
          field_58(CTimer::m_gameTime),
          field_5C(2000),
          field_60(1),
          field_61(0),
          field_64(0),
          field_68(0),
          field_6C(0),
          field_6D(0),
          field_70(0),
          field_74(CTimer::m_gameTime),
          gap_2C{},
          gap_40{},
          gap_62{}
    {
        Init(initialDirAngle);
    }

    void Init(float initialDirAngle)
    {
        float limitedAngle = CAngle::LimitRadianAngle(initialDirAngle);
        if(fabsf(field_18 - limitedAngle) >= 0.13962634)
        {
            m_WanderFlags |= 0x10;
            field_18 = limitedAngle;
        }
    }

public:
    float m_MoveBlendRatio;
    float field_18;
    float m_TargetRadius;
    float field_20;
    float field_24;
    float field_28;
    s8 gap_2C[4];
    rage::Vector3 field_30;
    s8 gap_40[20];
    s32 m_WanderFlags;
    s32 field_58;
    s32 field_5C;
    s8 field_60;
    s8 field_61;
    s8 gap_62[2];
    s32 field_64;
    s32 field_68;
    s8 field_6C;
    s8 field_6D;
    s32 field_70;
    s32 field_74;

    static inline u32 ms_pVft = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskComplexWander@@");
};
VALIDATE_OFFSET(CTaskComplexWander, m_TargetRadius, 0x1C);
VALIDATE_OFFSET(CTaskComplexWander, m_WanderFlags, 0x54);


class CTaskComplexWanderStandard : public CTaskComplexWander
{
public:
    CTaskComplexWanderStandard(u32 moveState, float initialDir, bool sensibly, float targetRadius, u32 a5) 
        : CTaskComplexWander(moveState, initialDir, sensibly, targetRadius, a5),
          field_80(0),
          gap_78{}
    {
        *(u32*)this = ms_pVft;
    }

public:
    s8 gap_78[8];
    s32 field_80;

    static inline u32 ms_pVft = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskComplexWanderStandard@@");
};