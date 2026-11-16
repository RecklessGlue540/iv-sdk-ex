#pragma once

#include "../../Common.h"

class CCheat
{
public:
    static inline auto& m_bHasPlayerCheated = **(bool**)IVSDKEx::MemoryScanner::Get("CCheat", "m_bHasPlayerCheated", 2);
};