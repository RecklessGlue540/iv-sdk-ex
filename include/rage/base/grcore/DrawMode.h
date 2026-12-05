#pragma once

#include "../../../Common.h"

namespace rage
{
    enum grcDrawMode : u32
    {
        drawPoints    = 0,
        drawLines     = 1,
        drawLineStrip = 2,
        drawTris      = 3,
        drawTriStrip  = 4,
        drawTriFan    = 5,
    };
}