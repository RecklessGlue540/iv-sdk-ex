#pragma once

#include "../paging/Base.h"

namespace rage
{
    class phMaterial : public datBase
    {
    public:
        s32 field_4;
        char* m_Name;
        float m_Friction;
        float m_Elasticity;
    };
    VALIDATE_SIZE(phMaterial, 0x14);
    VALIDATE_OFFSET(phMaterial, m_Friction, 0xC);
};