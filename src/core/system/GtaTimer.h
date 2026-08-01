#pragma once

#include "../../Common.h"

class CTimer
{
public:
    static __forceinline bool GetIsPaused()
    {
        return (bool)ms_pGetIsPaused();
    }

public:
    static inline u8& ms_bScriptPause = **(u8**)IVSDKEx::PatternScanner::Get("CTimer", "ms_bScriptPause", 3);
    static inline u8& ms_bUserPause = **(u8**)IVSDKEx::PatternScanner::Get("CTimer", "ms_bUserPause", 3);

    static inline u32& m_frameCount = **(u32**)IVSDKEx::PatternScanner::Get("CTimer", "m_frameCount", 2);

    static inline u32& m_gameTime = **(u32**)IVSDKEx::PatternScanner::Get("CTimer", "m_gameTime", 2); // Time elapsed (while the game was not paused) in milliseconds.
    static inline float& ms_fMinimumFrameTime = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "ms_fMinimumFrameTime", 4);
    static inline float& ms_fMaximumFrameTime = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "ms_fMaximumFrameTime", 4);
    static inline float& m_fStepInMs = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "m_fStepInMs", 4);
    static inline float& m_fStepInMsUncapped = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "m_fStepInMsUncapped", 4);

    static inline float& m_fTimeScale = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "m_fTimeScale", 3);
    static inline float& ms_fTimeScaleScript = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "ms_fTimeScaleScript", 4);
    static inline float& m_fTimeScaleCamera = **(float**)IVSDKEx::PatternScanner::Get("CTimer", "m_fTimeScaleCamera", 4);

private:
    static inline auto ms_pGetIsPaused = (u32(__cdecl*)())IVSDKEx::PatternScanner::Get("CTimer", "GetIsPaused");
};