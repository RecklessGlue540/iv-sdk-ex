#pragma once

#include "../Common.h"

class CGame
{
public:
    static inline u32& ms_CurrentEpisodeIndex = **(u32**)IVSDKEx::PatternScanner::Get("CGame", "ms_CurrentEpisodeIndex");
    // used for switching hudcolor in each episode's menu screen and for loading the right episode when you hit play
    static inline u32& ms_NewEpisodeIndex = **(u32**)IVSDKEx::PatternScanner::Get("CGame", "ms_NewEpisodeIndex");
};