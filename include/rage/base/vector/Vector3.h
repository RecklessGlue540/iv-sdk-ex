#pragma once

#include "Vector2.h"

namespace rage
{
    class Vector3
    {
    public:
        Vector3() = default;
        RULE_OF_5_DEFAULT(Vector3);
        
        __forceinline constexpr Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z), w(0.0f)
        {
        }

        __forceinline constexpr Vector3(Vector2 v, float _z) : x(v.x), y(v.y), z(_z), w(0.0f)
        {
        }

        __forceinline constexpr Vector2 xy() const
        {
            return Vector2(x, y);
        }

        // Addition

        __forceinline constexpr Vector3 operator+(const Vector3& rhs) const
        {
            return {x + rhs.x, y + rhs.y, z + rhs.z};
        }

        __forceinline constexpr Vector3 operator+(const float rhs) const
        {
            return {x + rhs, y + rhs, z + rhs};
        }

        __forceinline constexpr void operator+=(const Vector3& rhs)
        {
            x += rhs.x;
            y += rhs.y;
            z += rhs.z;
        }

        __forceinline constexpr void operator+=(const float rhs)
        {
            x += rhs;
            y += rhs;
            z += rhs;
        }

        // Subtraction

        __forceinline constexpr Vector3 operator-() const
        {
            return {-x, -y, -z};
        }

        __forceinline constexpr Vector3 operator-(const Vector3& rhs) const
        {
            return {x - rhs.x, y - rhs.y, z - rhs.z};
        }

        __forceinline constexpr Vector3 operator-(const float rhs) const
        {
            return {x - rhs, y - rhs, z - rhs};
        }

        __forceinline constexpr void operator-=(const Vector3& rhs)
        {
            x -= rhs.x;
            y -= rhs.y;
            z -= rhs.z;
        }

        __forceinline constexpr void operator-=(const float rhs)
        {
            x -= rhs;
            y -= rhs;
            z -= rhs;
        }

        // Multiplication

        __forceinline constexpr Vector3 operator*(const Vector3& rhs) const
        {
            return {x * rhs.x, y * rhs.y, z * rhs.z};
        }

        __forceinline constexpr Vector3 operator*(const float rhs) const
        {
            return {x * rhs, y * rhs, z * rhs};
        }

        __forceinline constexpr void operator*=(const Vector3& rhs)
        {
            x *= rhs.x;
            y *= rhs.y;
            z *= rhs.z;
        }

        __forceinline constexpr void operator*=(const float rhs)
        {
            x *= rhs;
            y *= rhs;
            z *= rhs;
        }

        // Division

        __forceinline constexpr Vector3 operator/(const Vector3& rhs) const
        {
            return {x / rhs.x, y / rhs.y, z / rhs.z};
        }

        __forceinline constexpr Vector3 operator/(const float rhs) const
        {
            return {x / rhs, y / rhs, z / rhs};
        }

        __forceinline constexpr void operator/=(const Vector3& rhs)
        {
            x /= rhs.x;
            y /= rhs.y;
            z /= rhs.z;
        }

        __forceinline constexpr void operator/=(const float rhs)
        {
            x /= rhs;
            y /= rhs;
            z /= rhs;
        }

        // Comparison

        __forceinline constexpr bool operator!=(const Vector3& rhs) const
        {
            return x != rhs.x || y != rhs.y || z != rhs.z;
        }

        __forceinline constexpr bool operator==(const Vector3& rhs) const
        {
            return x == rhs.x && y == rhs.y && z == rhs.z;
        }

    public:
        float x, y, z, w;
    };
}