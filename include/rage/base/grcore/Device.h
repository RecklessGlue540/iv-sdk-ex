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


    struct grcResolveFlags
    {
    public:
        grcResolveFlags()
            : Depth(1.0f)
            , BlurKernelSize(1.0f)
            , Color(0)
            , Stencil(0)
            , ColorExpBias(0)
            , ClearColor(false)
            , ClearDepthStencil(false)
            , BlurResult(false)
            , NeedResolve(true)
            , MipMap(true)
        {
        }

        RULE_OF_5_DEFAULT(grcResolveFlags);

    public:
        float Depth;
        float BlurKernelSize;
        u32 Color;
        u32 Stencil;
        int ColorExpBias;
        bool ClearColor;
        bool ClearDepthStencil;
        bool BlurResult;
        bool NeedResolve;
        bool MipMap;
    };
    VALIDATE_SIZE(grcResolveFlags, 0x1C);
}