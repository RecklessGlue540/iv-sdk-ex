#pragma once

#include "../../../Types.h"

namespace rage
{
    class Color32
    {
    public:
        union
        {
            struct
            {
                u32 Blue  : 8;
                u32 Green : 8;
                u32 Red   : 8;
                u32 Alpha : 8;
            };
            u32 BGRA;
        };
    };
}