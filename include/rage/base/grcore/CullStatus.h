#pragma once

#include "Device.h"
#include "../Vector/Matrix44.h"
#include "../Vector/Vector3.h"

namespace rage
{
    enum grcCullStatus : u32
    {
        cullOutside = 0,
        cullClipped,
        cullInside,
    };
}