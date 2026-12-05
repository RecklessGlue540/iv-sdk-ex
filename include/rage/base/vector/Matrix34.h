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
            Matrix34 result{};
            for(size_t row = 0; row < 4; row++)
            {
                for(size_t col = 0; col < 4; col++)
                {
                    result.m[row][col] = m[row][0] * rhs.m[0][col] +
                                         m[row][1] * rhs.m[1][col] +
                                         m[row][2] * rhs.m[2][col] +
                                         m[row][3] * rhs.m[3][col];
                }
            }
            return result;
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