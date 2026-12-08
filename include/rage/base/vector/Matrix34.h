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

        inline constexpr Matrix34 operator*(const Matrix34& rhs) const
        {
            float ax = a.x * rhs.a.x + a.y * rhs.b.x + a.z * rhs.c.x;
            float ay = a.x * rhs.a.y + a.y * rhs.b.y + a.z * rhs.c.y;
            float az = a.x * rhs.a.z + a.y * rhs.b.z + a.z * rhs.c.z;

            float bx = b.x * rhs.a.x + b.y * rhs.b.x + b.z * rhs.c.x;
            float by = b.x * rhs.a.y + b.y * rhs.b.y + b.z * rhs.c.y;
            float bz = b.x * rhs.a.z + b.y * rhs.b.z + b.z * rhs.c.z;

            float cx = c.x * rhs.a.x + c.y * rhs.b.x + c.z * rhs.c.x;
            float cy = c.x * rhs.a.y + c.y * rhs.b.y + c.z * rhs.c.y;
            float cz = c.x * rhs.a.z + c.y * rhs.b.z + c.z * rhs.c.z;

            float dx = d.x * rhs.a.x + d.y * rhs.b.x + d.z * rhs.c.x + rhs.d.x;
            float dy = d.x * rhs.a.y + d.y * rhs.b.y + d.z * rhs.c.y + rhs.d.y;
            float dz = d.x * rhs.a.z + d.y * rhs.b.z + d.z * rhs.c.z + rhs.d.z;

            return Matrix34(rage::Vector3(ax, ay, az),
                            rage::Vector3(bx, by, bz),
                            rage::Vector3(cx, cy, cz),
                            rage::Vector3(dx, dy, dz));
        }

    public:
        union
        {
            struct
            {
                Vector3 a;
                Vector3 b;
                Vector3 c;
                Vector3 d;
            };
            float m[4][4];
        };
    };

    inline constexpr Vector3 operator*(const Vector3& vec, const Matrix34& mtx)
    {
        return Vector3{mtx.m[0][0] * vec.x + mtx.m[1][0] * vec.y + mtx.m[2][0] * vec.z + mtx.m[3][0],
                       mtx.m[0][1] * vec.x + mtx.m[1][1] * vec.y + mtx.m[2][1] * vec.z + mtx.m[3][1],
                       mtx.m[0][2] * vec.x + mtx.m[1][2] * vec.y + mtx.m[2][2] * vec.z + mtx.m[3][2]
        };
    }

    inline constexpr Vector4 operator*(const Vector4& vec, const Matrix34& mtx)
    {
        return Vector4{mtx.m[0][0] * vec.x + mtx.m[1][0] * vec.y + mtx.m[2][0] * vec.z + mtx.m[3][0] * vec.w,
                       mtx.m[0][1] * vec.x + mtx.m[1][1] * vec.y + mtx.m[2][1] * vec.z + mtx.m[3][1] * vec.w,
                       mtx.m[0][2] * vec.x + mtx.m[1][2] * vec.y + mtx.m[2][2] * vec.z + mtx.m[3][2] * vec.w,
                       mtx.m[0][3] * vec.x + mtx.m[1][3] * vec.y + mtx.m[2][3] * vec.z + mtx.m[3][3] * vec.w
        };
    }
}