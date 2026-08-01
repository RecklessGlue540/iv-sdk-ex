#pragma once

#include "../../../Common.h"

enum eAchievementId : u32 // TODO: eAchievementId
{
};

class CLiveManager
{
public:
    static __forceinline void AwardAchievement(eAchievementId id)
    {
        ms_pAwardAchievement(id);
    }

    static __forceinline bool HasAchievementBeenPassed(eAchievementId id)
    {
        return ms_pHasAchievementBeenPassed(id);
    }

private:
    static inline auto ms_pAwardAchievement         = (void(*)(eAchievementId))IVSDKEx::PatternScanner::Get("CLiveManager", "AwardAchievement");
    static inline auto ms_pHasAchievementBeenPassed = (bool(*)(eAchievementId))IVSDKEx::PatternScanner::Get("CLiveManager", "HasAchievementBeenPassed");
};