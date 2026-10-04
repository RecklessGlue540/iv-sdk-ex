#pragma once

#include "../../Common.h"

class CClock
{
public:
    static inline u32& ms_nGameClockForcedMinutes    = **(u32**)IVSDKEx::PatternScanner::Get("CClock", "ms_nGameClockForcedMinutes", 5);
    static inline u32& ms_nGameClockForcedHours      = **(u32**)IVSDKEx::PatternScanner::Get("CClock", "ms_nGameClockForcedHours", 7);
    static inline u32& CurrentDay                    = **(u32**)IVSDKEx::PatternScanner::Get("CClock", "CurrentDay", 2);
    static inline u32& ms_nGameClockSeconds          = **(u32**)IVSDKEx::PatternScanner::Get("CClock", "ms_nGameClockSeconds", 1);
    static inline u32& ms_nGameClockMinutes          = **(u32**)IVSDKEx::PatternScanner::Get("CClock", "ms_nGameClockMinutes", 5);
    static inline u32& ms_nGameClockHours            = **(u32**)IVSDKEx::PatternScanner::Get("CClock", "ms_nGameClockHours", 2);
    static inline u32& ms_nGameClockDays             = **(u32**)IVSDKEx::PatternScanner::Get("CClock", "ms_nGameClockDays", 1);
    static inline u32& ms_nGameClockMonth            = **(u32**)IVSDKEx::PatternScanner::Get("CClock", "ms_nGameClockMonth", 2);
    static inline u32& ms_nMillisecondsPerGameMinute = **(u32**)IVSDKEx::PatternScanner::Get("CClock", "ms_nMillisecondsPerGameMinute", 2);
};