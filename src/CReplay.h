#pragma once

#include <cstdint>

class CReplayMgr
{
public:
    // Inactive  = 0
    // In editor = 1
    static inline auto& ms_State = **(uint32_t**)IVSDKEx::PatternScanner::Get("CReplay", "ms_State", 2);
};