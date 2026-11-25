#pragma once

#include "Vector4.h"
#include "Matrix34.h"
#include "Matrix33.h"

namespace rage
{
    class Matrix44
    {
    public:
        inline constexpr Matrix44()
            : a(1.0f, 0.0f, 0.0f, 0.0f),
              b(0.0f, 1.0f, 0.0f, 0.0f),
              c(0.0f, 0.0f, 1.0f, 0.0f),
              d(0.0f, 0.0f, 0.0f, 1.0f)
        {
        }

        RULE_OF_5_DEFAULT(Matrix44);

        inline constexpr Matrix44(rage::Vector4 row1, rage::Vector4 row2, rage::Vector4 row3, rage::Vector4 row4)
            : a(row1),
              b(row2),
              c(row3),
              d(row4)
        {
        }

        inline constexpr Matrix44(const Matrix34& mtx)
            : a(mtx.a, 0.0f),
              b(mtx.b, 0.0f),
              c(mtx.c, 0.0f),
              d(mtx.d, 1.0f)
        {
        }

        inline constexpr Matrix34 GetMatrix34() const
        {
            return Matrix34(a.xyz(), b.xyz(), c.xyz(), d.xyz());
        }

        inline constexpr Matrix33 GetMatrix33() const
        {
            return Matrix33(a.xyz(), b.xyz(), c.xyz());
        }

    public:
        Vector4 a;
        Vector4 b;
        Vector4 c;
        Vector4 d;
    };
}