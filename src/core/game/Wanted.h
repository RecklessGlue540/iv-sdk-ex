#pragma once

#include "../../Common.h"

class CWanted
{
public:
    static inline auto& MaximumWantedLevel  = **(u32**)IVSDKEx::PatternScanner::Get("CWanted", "MaximumWantedLevel", 2);
    static inline auto& nMaximumWantedLevel = **(u32**)IVSDKEx::PatternScanner::Get("CWanted", "nMaximumWantedLevel", 2);
};