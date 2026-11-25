#pragma once

#include "Vector3.h"

namespace rage
{
    class Matrix33
    {
    public:
        inline constexpr Matrix33()
            : a(1.0f, 0.0f, 0.0f),
              b(0.0f, 1.0f, 0.0f),
              c(0.0f, 0.0f, 1.0f),
              d(0.0f, 0.0f, 0.0f)
        {
        }

        RULE_OF_5_DEFAULT(Matrix33);

        inline constexpr Matrix33(rage::Vector3 row1, rage::Vector3 row2, rage::Vector3 row3)
            : a(row1),
              b(row2),
              c(row3),
              d()
        {
        }

    public:
        Vector3 a;
        Vector3 b;
        Vector3 c;
        Vector3 d;
    };
}