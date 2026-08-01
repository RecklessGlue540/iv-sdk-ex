#pragma once

#include "../../Common.h"

class CCheat
{
public:
    static inline auto& m_bHasPlayerCheated = **(bool**)IVSDKEx::PatternScanner::Get("CCheat", "m_bHasPlayerCheated", 2);
};