#pragma once

#include "Vector3.h"

namespace rage
{
    class Vector4
    {
    public:
        Vector4() = default;
        RULE_OF_5_DEFAULT(Vector4);

        constexpr Vector4(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w)
        {
        }

        __forceinline constexpr Vector4(Vector2 v, float _z, float _w) : x(v.x), y(v.y), z(_z), w(_w)
        {
        }

        __forceinline constexpr Vector4(Vector3 v, float _w) : x(v.x), y(v.y), z(v.z), w(_w)
        {
        }

        __forceinline constexpr Vector2 xy() const
        {
            return Vector2(x, y);
        }

        __forceinline constexpr Vector3 xyz() const
        {
            return Vector3(x, y, z);
        }

        // Addition

        __forceinline constexpr Vector4 operator+(const Vector4& rhs) const
        {
            return {x + rhs.x, y + rhs.y, z + rhs.z, w + rhs.w};
        }

        __forceinline constexpr Vector4 operator+(const float rhs) const
        {
            return {x + rhs, y + rhs, z + rhs, w + rhs};
        }

        __forceinline constexpr void operator+=(const Vector4& rhs)
        {
            x += rhs.x;
            y += rhs.y;
            z += rhs.z;
            w += rhs.w;
        }

        __forceinline constexpr void operator+=(const float rhs)
        {
            x += rhs;
            y += rhs;
            z += rhs;
            w += rhs;
        }

        // Subtraction

        __forceinline constexpr Vector4 operator-() const
        {
            return {-x, -y, -z, -w};
        }

        __forceinline constexpr Vector4 operator-(const Vector4& rhs) const
        {
            return {x - rhs.x, y - rhs.y, z - rhs.z, w - rhs.w};
        }

        __forceinline constexpr Vector4 operator-(const float rhs) const
        {
            return {x - rhs, y - rhs, z - rhs, w - rhs};
        }

        __forceinline constexpr void operator-=(const Vector4& rhs)
        {
            x -= rhs.x;
            y -= rhs.y;
            z -= rhs.z;
            w -= rhs.w;
        }

        __forceinline constexpr void operator-=(const float rhs)
        {
            x -= rhs;
            y -= rhs;
            z -= rhs;
            w -= rhs;
        }

        // Multiplication

        __forceinline constexpr Vector4 operator*(const Vector4& rhs) const
        {
            return {x * rhs.x, y * rhs.y, z * rhs.z, w * rhs.w};
        }

        __forceinline constexpr Vector4 operator*(const float rhs) const
        {
            return {x * rhs, y * rhs, z * rhs, w * rhs};
        }

        __forceinline constexpr void operator*=(const Vector4& rhs)
        {
            x *= rhs.x;
            y *= rhs.y;
            z *= rhs.z;
            w *= rhs.w;
        }

        __forceinline constexpr void operator*=(const float rhs)
        {
            x *= rhs;
            y *= rhs;
            z *= rhs;
            w *= rhs;
        }

        // Division

        __forceinline constexpr Vector4 operator/(const Vector4& rhs) const
        {
            return {x / rhs.x, y / rhs.y, z / rhs.z, w / rhs.w};
        }

        __forceinline constexpr Vector4 operator/(const float rhs) const
        {
            return {x / rhs, y / rhs, z / rhs, w / rhs};
        }

        __forceinline constexpr void operator/=(const Vector4& rhs)
        {
            x /= rhs.x;
            y /= rhs.y;
            z /= rhs.z;
            w /= rhs.w;
        }

        __forceinline constexpr void operator/=(const float rhs)
        {
            x /= rhs;
            y /= rhs;
            z /= rhs;
            w /= rhs;
        }

        // Comparison

        __forceinline constexpr bool operator!=(const Vector4& rhs) const
        {
            return x != rhs.x || y != rhs.y || z != rhs.z || w != rhs.w;
        }

        __forceinline constexpr bool operator==(const Vector4& rhs) const
        {
            return x == rhs.x && y == rhs.y && z == rhs.z && w == rhs.w;
        }

    public:
        float x, y, z, w;
    };
}