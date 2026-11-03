#pragma once

#include "../../../Common.h"

#include <cmath>

namespace rage
{
    class Vector2
    {
    public:
        Vector2() = default;
        RULE_OF_5_DEFAULT(Vector2);

        __forceinline constexpr Vector2(float _x, float _y) : x(_x), y(_y)
        {
        }

        // Addition

        __forceinline constexpr Vector2 operator+(const Vector2& rhs) const
        {
            return {x + rhs.x, y + rhs.y};
        }

        __forceinline constexpr Vector2 operator+(const float rhs) const
        {
            return {x + rhs, y + rhs};
        }

        __forceinline constexpr void operator+=(const Vector2& rhs)
        {
            x += rhs.x;
            y += rhs.y;
        }

        __forceinline constexpr void operator+=(const float rhs)
        {
            x += rhs;
            y += rhs;
        }

        // Subtraction

        __forceinline constexpr Vector2 operator-() const
        {
            return {-x, -y};
        }

        __forceinline constexpr Vector2 operator-(const Vector2& rhs) const
        {
            return {x - rhs.x, y - rhs.y};
        }

        __forceinline constexpr Vector2 operator-(const float rhs) const
        {
            return {x - rhs, y - rhs};
        }

        __forceinline constexpr void operator-=(const Vector2& rhs)
        {
            x -= rhs.x;
            y -= rhs.y;
        }

        __forceinline constexpr void operator-=(const float rhs)
        {
            x -= rhs;
            y -= rhs;
        }

        // Multiplication

        __forceinline constexpr Vector2 operator*(const Vector2& rhs) const
        {
            return {x * rhs.x, y * rhs.y};
        }

        __forceinline constexpr Vector2 operator*(const float rhs) const
        {
            return {x * rhs, y * rhs};
        }

        __forceinline constexpr void operator*=(const Vector2& rhs)
        {
            x *= rhs.x;
            y *= rhs.y;
        }

        __forceinline constexpr void operator*=(const float rhs)
        {
            x *= rhs;
            y *= rhs;
        }

        // Division

        __forceinline constexpr Vector2 operator/(const Vector2& rhs) const
        {
            return {x / rhs.x, y / rhs.y};
        }

        __forceinline constexpr Vector2 operator/(const float rhs) const
        {
            return {x / rhs, y / rhs};
        }

        __forceinline constexpr void operator/=(const Vector2& rhs)
        {
            x /= rhs.x;
            y /= rhs.y;
        }

        __forceinline constexpr void operator/=(const float rhs)
        {
            x /= rhs;
            y /= rhs;
        }

        // Comparison

        __forceinline constexpr bool operator!=(const Vector2& rhs) const
        {
            return x != rhs.x || y != rhs.y;
        }

        __forceinline constexpr bool operator==(const Vector2& rhs) const
        {
            return x == rhs.x && y == rhs.y;
        }

    public:
        float x, y;
    };
}