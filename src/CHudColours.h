#pragma once

#include "eHudColour.h"
#include "CRGBA.h"

class CHudColours
{
public:
    static inline CRGBA* m_values = *(CRGBA**)IVSDKEx::PatternScanner::Get("CHudColours", "m_values", 3); // m_values[73]
};