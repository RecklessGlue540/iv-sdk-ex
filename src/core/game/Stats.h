#pragma once

#include "../../Common.h"

// TODO: eStatId
enum eStatId : u32
{
};


class CStats
{
public:
    static __forceinline float GetStatValue(eStatId statId)
    {
        return ms_pGetStatValue(statId);
    }

    static __forceinline void SetStatValue(eStatId statId, float value)
    {
        ms_pSetStatValue(statId, value);
    }

private:
    static inline auto ms_pGetStatValue = (float(__cdecl*)(eStatId))IVSDKEx::PatternScanner::Get("CStats", "GetStatValue");
    static inline auto ms_pSetStatValue = (void(__cdecl*)(eStatId, float))IVSDKEx::PatternScanner::Get("CStats", "SetStatValue");
};