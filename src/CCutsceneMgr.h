#pragma once

#include "Common.h"

class CCutsceneMgr
{
public:
    static bool IsRunning()
    {
        return ms_State != 0;
    }

public:
    static inline uint32_t& ms_State = **(uint32_t**)IVSDKEx::PatternScanner::Get("CCutsceneMgr", "ms_State", 2);
};