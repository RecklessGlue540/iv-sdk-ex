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

        inline constexpr Matrix44 operator*(const Matrix34& rhs) const
        {
            float ax = a.x * rhs.a.x + a.y * rhs.b.x + a.z * rhs.c.x + a.w * rhs.d.x;
            float ay = a.x * rhs.a.y + a.y * rhs.b.y + a.z * rhs.c.y + a.w * rhs.d.y;
            float az = a.x * rhs.a.z + a.y * rhs.b.z + a.z * rhs.c.z + a.w * rhs.d.z;
            float aw = a.x * rhs.a.w + a.y * rhs.b.w + a.z * rhs.c.w + a.w * rhs.d.w;

            float bx = b.x * rhs.a.x + b.y * rhs.b.x + b.z * rhs.c.x + b.w * rhs.d.x;
            float by = b.x * rhs.a.y + b.y * rhs.b.y + b.z * rhs.c.y + b.w * rhs.d.y;
            float bz = b.x * rhs.a.z + b.y * rhs.b.z + b.z * rhs.c.z + b.w * rhs.d.z;
            float bw = b.x * rhs.a.w + b.y * rhs.b.w + b.z * rhs.c.w + b.w * rhs.d.w;

            float cx = c.x * rhs.a.x + c.y * rhs.b.x + c.z * rhs.c.x + c.w * rhs.d.x;
            float cy = c.x * rhs.a.y + c.y * rhs.b.y + c.z * rhs.c.y + c.w * rhs.d.y;
            float cz = c.x * rhs.a.z + c.y * rhs.b.z + c.z * rhs.c.z + c.w * rhs.d.z;
            float cw = c.x * rhs.a.w + c.y * rhs.b.w + c.z * rhs.c.w + c.w * rhs.d.w;

            float dx = d.x * rhs.a.x + d.y * rhs.b.x + d.z * rhs.c.x + d.w * rhs.d.x;
            float dy = d.x * rhs.a.y + d.y * rhs.b.y + d.z * rhs.c.y + d.w * rhs.d.y;
            float dz = d.x * rhs.a.z + d.y * rhs.b.z + d.z * rhs.c.z + d.w * rhs.d.z;
            float dw = d.x * rhs.a.w + d.y * rhs.b.w + d.z * rhs.c.w + d.w * rhs.d.w;

            return Matrix44(rage::Vector4(ax, ay, az, aw),
                            rage::Vector4(bx, by, bz, bw),
                            rage::Vector4(cx, cy, cz, cw),
                            rage::Vector4(dx, dy, dz, dw));
        }

    public:
        union
        {
            struct
            {
                Vector4 a;
                Vector4 b;
                Vector4 c;
                Vector4 d;
            };
            float m[4][4];
        };
    };

    inline constexpr Vector3 operator*(const Vector3& vec, const Matrix44& mtx)
    {
        return Vector3{mtx.m[0][0] * vec.x + mtx.m[1][0] * vec.y + mtx.m[2][0] * vec.z + mtx.m[3][0],
                       mtx.m[0][1] * vec.x + mtx.m[1][1] * vec.y + mtx.m[2][1] * vec.z + mtx.m[3][1],
                       mtx.m[0][2] * vec.x + mtx.m[1][2] * vec.y + mtx.m[2][2] * vec.z + mtx.m[3][2]
        };
    }

    inline constexpr Vector4 operator*(const Vector4& vec, const Matrix44& mtx)
    {
        return Vector4{mtx.m[0][0] * vec.x + mtx.m[1][0] * vec.y + mtx.m[2][0] * vec.z + mtx.m[3][0] * vec.w,
                       mtx.m[0][1] * vec.x + mtx.m[1][1] * vec.y + mtx.m[2][1] * vec.z + mtx.m[3][1] * vec.w,
                       mtx.m[0][2] * vec.x + mtx.m[1][2] * vec.y + mtx.m[2][2] * vec.z + mtx.m[3][2] * vec.w,
                       mtx.m[0][3] * vec.x + mtx.m[1][3] * vec.y + mtx.m[2][3] * vec.z + mtx.m[3][3] * vec.w
        };
    }
}