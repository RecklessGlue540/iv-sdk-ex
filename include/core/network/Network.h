#pragma once

#include "../../Common.h"

class CNetwork
{
public:
    static bool IsGameInProgress()
    {
        return ms_pIsGameInProgress();
    }

public:
    static inline u32& ms_StateInfo = **(u32**)IVSDKEx::MemoryScanner::Get("CNetwork", "ms_StateInfo", 1);
    static inline bool& ms_bIsHost = **(bool**)IVSDKEx::MemoryScanner::Get("CNetwork", "ms_bIsHost", 2);

private:
    static inline auto ms_pIsGameInProgress = (bool(__cdecl*)())IVSDKEx::MemoryScanner::Get("CNetwork", "IsGameInProgress");
};