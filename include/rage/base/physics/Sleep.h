#pragma once

#include "../../../Common.h"

namespace rage
{
    class phCollider;

    class phSleep
    {
    public:
        u32* vft;
        float m_VelTolerance2;
        float m_AngVelTolerance2;
        float m_InternalVelTolerance2;
        u32 m_MaxMotionlessTicks;
        u32 m_MaxAsleepTicks;
        s32 m_CurrentMode;
        phCollider* m_Collider;
        s32 m_MotionlessTicks;
        s32 m_AsleepTicks;
        s8 field_28;
        s8 gap_29[3]; // padding?
    };
    VALIDATE_SIZE(phSleep, 0x2C);
    VALIDATE_OFFSET(phSleep, m_MaxMotionlessTicks, 0x10);
    VALIDATE_OFFSET(phSleep, m_Collider, 0x1C);
}