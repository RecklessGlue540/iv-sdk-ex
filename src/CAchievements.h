#pragma once

class CLiveManager
{
public:
    static __forceinline void AwardAchievement(int id)
    {
        ms_pAwardAchievement(id);
    }

    static __forceinline bool HasAchievementBeenPassed(int id)
    {
        return ms_pHasAchievementBeenPassed(id);
    }

private:
    static inline auto ms_pAwardAchievement         = (void(*)(int))IVSDKEx::PatternScanner::Get("CLiveManager", "AwardAchievement");
    static inline auto ms_pHasAchievementBeenPassed = (bool(*)(int))IVSDKEx::PatternScanner::Get("CLiveManager", "HasAchievementBeenPassed");
};