#pragma once

#include "Common.h"

class CWanted
{
public:
    static inline auto& MaximumWantedLevel  = **(uint32_t**)IVSDKEx::PatternScanner::Get("CWanted", "MaximumWantedLevel", 2);
    static inline auto& nMaximumWantedLevel = **(uint32_t**)IVSDKEx::PatternScanner::Get("CWanted", "nMaximumWantedLevel", 2);
};