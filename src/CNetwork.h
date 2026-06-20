#pragma once

#include "Common.h"

class CNetwork
{
public:
    static bool IsNetworkGameRunning()
    {
        return ms_pIsNetworkGameRunning();
    }

    static bool IsNetworkSession()
    {
        return m_bNetworkSession == 1;
    }

public:
    static inline uint32_t& m_bNetworkSession = **(uint32_t**)IVSDKEx::PatternScanner::Get("CNetwork", "m_bNetworkSession", 2);
    static inline uint32_t& m_nNetworkStatus  = **(uint32_t**)IVSDKEx::PatternScanner::Get("CNetwork", "m_nNetworkStatus", 1);
    static inline bool& m_bIsHostingGame      = **(bool**)IVSDKEx::PatternScanner::Get("CNetwork", "m_bIsHostingGame", 2);

private:
    static inline auto ms_pIsNetworkGameRunning = (bool(__cdecl*)())IVSDKEx::PatternScanner::Get("CNetwork", "IsNetworkGameRunning");
};