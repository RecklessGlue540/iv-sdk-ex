#pragma once

#include "../../../Common.h"

namespace rage
{
    class phSleep
    {
    public:
        u8 gap_0[0x4];
        float m_MinVelocity;
    };
    VALIDATE_OFFSET(phSleep, m_MinVelocity, 0x4);
}