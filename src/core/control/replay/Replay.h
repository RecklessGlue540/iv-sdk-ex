#pragma once

#include "../../../Common.h"

class CReplayMgr
{
public:
    // Inactive  = 0
    // In editor = 1
    static inline auto& ms_State = **(u32**)IVSDKEx::PatternScanner::Get("CReplay", "ms_State", 2);
};