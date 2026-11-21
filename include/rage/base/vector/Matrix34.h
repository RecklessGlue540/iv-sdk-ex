#pragma once

#include "Vector3.h"

namespace rage
{
    class Matrix34
    {
    public:
        inline constexpr Matrix34()
            : a(1.0f, 0.0f, 0.0f),
              b(0.0f, 1.0f, 0.0f),
              c(0.0f, 0.0f, 1.0f),
              d(0.0f, 0.0f, 0.0f)
        {
        }

        RULE_OF_5_DEFAULT(Matrix34);

        inline constexpr Matrix34(rage::Vector3 row1, rage::Vector3 row2, rage::Vector3 row3, rage::Vector3 row4)
            : a(row1),
              b(row2),
              c(row3),
              d(row4)
        {
        }

    public:
        Vector3 a;
        Vector3 b;
        Vector3 c;
        Vector3 d;
    };
}