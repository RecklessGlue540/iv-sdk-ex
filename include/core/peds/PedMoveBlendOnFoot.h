#pragma once

#include "PedMoveBlendBase.h"

class CPed;

class CPedMoveBlendOnFoot : public CPedMoveBlendBase
{
public:
    s32 field_54;
    s32 field_58;
    s32 field_5C;
    float m_DesiredHeading;
    s32 field_64;
    s32 field_68;
    float m_MoveAnimSpeedMultiplier;
    s32 field_70;
    s32 field_74;
    float m_MaxMoveBlendRatio;
    s32 field_7C;
    s32 m_Timer;
    s32 field_84;
    s32 field_88;
    s32 field_8C;
    s32 field_90;
    s32 field_94;
    s32 field_98;
    s32 field_9C;
    s32 field_A0;
    s32 field_A4;
    s16 field_A8;
    s16 field_AA;
    s32 field_AC;
    s32 field_B0;
    s32 field_B4;
    s32 field_B8;
    s32 field_BC;
    s32 field_C0;
    s32 field_C4;
    s32 field_C8;
    s32 field_CC;

    static inline auto& _ms_pPool = **(CPool<CPedMoveBlendOnFoot>***)IVSDKEx::PatternScanner::Get("CPedMoveBlendOnFoot", "_ms_pPool", 2);
};
VALIDATE_SIZE(CPedMoveBlendOnFoot, 0xD0);
VALIDATE_OFFSET(CPedMoveBlendOnFoot, m_MaxMoveBlendRatio, 0x78);