#pragma once

#include "Common.h"

class CGame
{
public:
    static inline uint32_t& ms_CurrentEpisodeIndex = **(uint32_t**)IVSDKEx::PatternScanner::Get("CGame", "ms_CurrentEpisodeIndex");
    // used for switching hudcolor in each episode's menu screen and for loading the right episode when you hit play
    static inline uint32_t& ms_NewEpisodeIndex = **(uint32_t**)IVSDKEx::PatternScanner::Get("CGame", "ms_NewEpisodeIndex");
};