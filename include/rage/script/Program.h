#pragma once

#include "../../Common.h"

namespace rage
{
    class scrProgram
    {
    public:
        static inline auto& sm_Globals = **(u32***)IVSDKEx::PatternScanner::Get("scrProgram", "sm_Globals", 2); // sm_Globals[65535]
    };
}