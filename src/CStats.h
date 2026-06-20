#pragma once

#include <cstdint>

class CStats
{
public:
    static float GetStatValue(uint16_t index)
    {
        return ms_pGetStatValue(index);
    }

    static void SetStatValue(uint16_t index, float NewValue)
    {
        ms_pSetStatValue(index, NewValue);
    }

public:
    static inline auto LastMissionPassedName = (wchar_t*)IVSDKEx::PatternScanner::Get("CStats", "LastMissionPassedName");

private:
    static inline auto ms_pGetStatValue = (float(__cdecl*)(uint16_t))IVSDKEx::PatternScanner::Get("CStats", "GetStatValue");
    static inline auto ms_pSetStatValue = (void(__cdecl*)(uint16_t, float))IVSDKEx::PatternScanner::Get("CStats", "SetStatValue");
};