#pragma once

#include "../../Common.h"

class CCutsceneManager
{
public:
    static __forceinline bool IsRunning()
    {
        return ms_State != 0;
    }

public:
    static inline u32& ms_State = **(u32**)IVSDKEx::PatternScanner::Get("CCutsceneManager", "ms_State", 2);
    static inline u32& ms_streamingId = **(u32**)IVSDKEx::PatternScanner::Get("CCutsceneManager", "ms_streamingId", 2);
};