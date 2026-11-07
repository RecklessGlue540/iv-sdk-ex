#pragma once

#include "Bound.h"
#include "../vector/Matrix34.h"
#include "../../../core/utils/Box.h"

namespace rage
{
    class phBoundComposite : public phBound
    {
    public:
        phBound** m_Bounds;
        Matrix34* m_CurrentMatrices;
        Matrix34* m_LastMatrices;
        CBox* m_LocalBoxMinMaxs;
        u16 m_MaxNumBounds;
        u16 m_NumBounds;
        s32 m_TypeAndIncludeFlags;
        s32 field_98;
        s32 field_9C;
    };
    VALIDATE_SIZE(phBoundComposite, 0xA0);
    VALIDATE_OFFSET(phBoundComposite, m_LastMatrices, 0x88);
    VALIDATE_OFFSET(phBoundComposite, m_TypeAndIncludeFlags, 0x94);
};