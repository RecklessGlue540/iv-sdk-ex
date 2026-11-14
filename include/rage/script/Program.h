#pragma once

#include "../../Common.h"

namespace rage
{
    class scrProgram
    {
    public:
        static inline s32 GetProtectedGlobalDWORD(u32 index)
        {
            return IVSDKEx::GetProtectedDWORD(sm_ProtectedGlobals, sm_Globals[index]);
        }

        static inline u8 GetProtectedGlobalByte(u32 index)
        {
            return IVSDKEx::GetProtectedByte(sm_ProtectedGlobals, sm_Globals[index]);
        }

        static inline void SetProtectedGlobalDWORD(u32 index, s32 value)
        {
            IVSDKEx::SetProtectedDWORD(sm_ProtectedGlobals, sm_Globals[index], value);
        }

        static inline void SetProtectedGlobalByte(u32 index, u8 value)
        {
            IVSDKEx::SetProtectedByte(sm_ProtectedGlobals, sm_Globals[index], value);
        }

    public:
        static inline auto& sm_Globals          = **(s32***)IVSDKEx::PatternScanner::Get("scrProgram", "sm_Globals", 2); // sm_Globals[65535]
        static inline auto& sm_ProtectedGlobals = **(s32***)IVSDKEx::PatternScanner::Get("scrProgram", "sm_ProtectedGlobals", 2); // sm_ProtectedGlobals[4100];
    };
}