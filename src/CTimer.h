#pragma once

#include "Common.h"

class CTimer
{
public:
    static bool GetIsPaused()
    {
        return (bool)ms_pGetIsPaused();
    }

public:
    static inline uint8_t& m_CodePause = **(uint8_t**)IVSDKEx::PatternScanner::Get("CTimer", "m_CodePause", 3);
    static inline uint8_t& m_UserPause = **(uint8_t**)IVSDKEx::PatternScanner::Get("CTimer", "m_UserPause", 3);
    static inline uint32_t& m_FrameCounter = **(uint32_t**)IVSDKEx::PatternScanner::Get("CTimer", "m_FrameCounter", 2);
    static inline uint32_t& m_snTimeInMilliseconds = **(uint32_t**)IVSDKEx::PatternScanner::Get("CTimer", "m_snTimeInMilliseconds", 2);
    static inline float& ms_fMinTimeStep = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "ms_fMinTimeStep", 4);
    static inline float& ms_fMaxTimeStep = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "ms_fMaxTimeStep", 4);
    static inline float& ms_fTimeStep = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "ms_fTimeStep", 4);
    static inline float& ms_fTimeStepNonClipped = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "ms_fTimeStepNonClipped", 4);
    static inline float& ms_fTimeScale = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "ms_fTimeScale", 3); // set by scripts
    static inline float& ms_fTimeScale2 = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "ms_fTimeScale2", 4); // set by scripts
    static inline float& ms_fTimeScale3 = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "ms_fTimeScale3", 4); // changes for death camera

private:
    static inline auto ms_pGetIsPaused = (uint32_t(__cdecl*)())IVSDKEx::PatternScanner::Get("CTimer", "GetIsPaused");
};