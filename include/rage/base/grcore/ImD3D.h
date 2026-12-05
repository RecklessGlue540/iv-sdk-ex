#pragma once

#include "DrawMode.h"
#include "../vector/Color32.h"
#include "../../../deps/injector/injector.hpp"

namespace rage
{
    float grcCurrentNX, grcCurrentNY, grcCurrentNZ; // Normal
    float grcCurrentS, grcCurrentT; // UV
    Color32 grcCurrentColor;

    //  Begin a new primitive.
    inline void grcBegin(grcDrawMode drawMode, u32 count)
    {
        static auto fn = (void(__cdecl*)(grcDrawMode, u32))IVSDKEx::MemoryScanner::Get("rage", "grcBegin");
        fn(drawMode, count);
    }

    // Push a new vertex.
    inline void grcVertex(float x, float y, float z, float normalX, float normalY, float normalZ, Color32 color, float uvX, float uvY)
    {
        static auto fn = (void(__cdecl*)(float, float, float, float, float, float, Color32, float, float))IVSDKEx::MemoryScanner::Get("rage", "grcVertex");
        fn(x, y, z, normalX, normalY, normalZ, color, uvX, uvY);
    }

    // Push a new vertex.
    inline void grcVertex3f(float x, float y, float z)
    {
        grcVertex(x, y, z, grcCurrentNX, grcCurrentNY, grcCurrentNZ, grcCurrentColor, grcCurrentS, grcCurrentT);
    }

    // Push a new vertex.
    inline void grcVertex2f(float x, float y, float z)
    {
        grcVertex3f(x, y, 0.0f);
    }

    // Set the current normal.
    inline void grcNormal3f(float x, float y, float z)
    {
        grcCurrentNX = x;
        grcCurrentNY = y;
        grcCurrentNZ = z;
    }

    // Set the current texture coordinates.
    inline void grcTexCoord2f(float s, float t)
    {
        grcCurrentS = s;
        grcCurrentT = t;
    }

    // Set the current color.
    inline void grcColor4i(u8 r, u8 g, u8 b, u8 a)
    {
        grcCurrentColor = Color32(r, g, b, a);
    }

    // Set the current color.
    inline void grcColor3i(u8 r, u8 g, u8 b)
    {
        grcCurrentColor = Color32(r, g, b, 255);
    }
    
    // End the current primitive.
    inline void grcEnd()
    {
        static auto fn = (void(__cdecl*)())injector::GetBranchDestination(IVSDKEx::MemoryScanner::Get("rage", "grcEnd")).get();
        fn();
    }
}