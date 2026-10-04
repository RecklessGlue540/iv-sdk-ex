#pragma once

#include "../../../Common.h"

namespace rage
{
    class grcWindow
    {
    public:
        float m_NormX;
        float m_NormY;
        float m_NormWidth;
        float m_NormHeight;
        float m_MinZ;
        float m_MaxZ;
    };
    VALIDATE_SIZE(grcWindow, 0x18);
}