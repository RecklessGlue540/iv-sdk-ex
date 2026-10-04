#pragma once

#include "../../Common.h"

class CFont
{
public:
    static __forceinline void SetScale(float x, float y)
    {
        ms_pSetScale(x, y);
    }

    static __forceinline void SetColor(u8 r, u8 g, u8 b, u8 a)
    {
        ms_pSetColor(r, g, b, a);
    }

    /*
    static __forceinline void Init()
    {
        ms_pInit();
    }
    */
private:
    //static inline auto ms_pInit = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CFont", "Init");
    static inline auto ms_pSetScale   = (void(__cdecl*)(float, float))IVSDKEx::PatternScanner::Get("CFont", "SetScale");
    static inline auto ms_pSetColor   = (void(__cdecl*)(u8, u8, u8, u8))IVSDKEx::PatternScanner::Get("CFont", "SetColor");
};