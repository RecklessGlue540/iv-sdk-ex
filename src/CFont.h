#pragma once

#include "Common.h"

class CFont
{
public:
    static void Initialise()
    {
        ms_pInitialise();
    }

    static void SetScale(float x, float y)
    {
        ms_pSetScale(x, y);
    }

    static void SetColor(uint8_t r, uint8_t g, uint8_t b, uint8_t a)
    {
        ms_pSetColor(r, g, b, a);
    }

private:
    static inline auto ms_pInitialise = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CFont", "Initialise");
    static inline auto ms_pSetScale   = (void(__cdecl*)(float, float))IVSDKEx::PatternScanner::Get("CFont", "SetScale");
    static inline auto ms_pSetColor   = (void(__cdecl*)(uint8_t, uint8_t, uint8_t, uint8_t))IVSDKEx::PatternScanner::Get("CFont", "SetColor");
};