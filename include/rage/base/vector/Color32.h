#pragma once

#include "../../../Common.h"

namespace rage
{
    class Color32
    {
    public:
        Color32()
            : BGRA(0xFFFFFFFF)
        {
        }

        Color32(u8 red, u8 green, u8 blue, u8 alpha)
            : Red(red), Green(green), Blue(blue), Alpha(alpha)
        {
        }

        Color32(u8 red, u8 green, u8 blue)
            : Red(red), Green(green), Blue(blue), Alpha(255)
        {
        }

        RULE_OF_5_DEFAULT(Color32);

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