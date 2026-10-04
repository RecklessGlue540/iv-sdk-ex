#pragma once

#include "../../Common.h"
#include "../../deps/injector/injector.hpp"
#include "../../rage/base/Vector/Vector3.h"

class CPed;

class CGameLogic
{
public:
    static __forceinline void RestorePlayerStuffDuringResurrection(CPed& playerPed, const rage::Vector3& newPosition, float newHeading)
    {
        ms_pRestorePlayerStuffDuringResurrection(playerPed, newPosition, newHeading);
    }

    static __forceinline bool NeedToRestartSession()
    {
        return ms_pNeedToRestartSession();
    }

    static __forceinline bool IsNetworkSession()
    {
        return sm_SessionType == 1;
    }

    /*
    static __forceinline bool Save()
    {
        return ms_pSave();
    }

    static __forceinline bool Load()
    {
        return ms_pLoad();
    }
    */
public:
    static inline auto& bPenaltyForDeathApplies  = **(bool**)IVSDKEx::PatternScanner::Get("CGameLogic", "bPenaltyForDeathApplies");
    static inline auto& bPenaltyForArrestApplies = **(bool**)IVSDKEx::PatternScanner::Get("CGameLogic", "bPenaltyForArrestApplies");
    static inline u32& sm_SessionType            = **(u32**)IVSDKEx::PatternScanner::Get("CGameLogic", "sm_SessionType", 2);

private:
    //static inline auto ms_pSave                                 = (bool(__cdecl*)())IVSDKEx::PatternScanner::Get("CGameLogic", "Save");
    //static inline auto ms_pLoad                                 = (bool(__cdecl*)())IVSDKEx::PatternScanner::Get("CGameLogic", "Load");
    static inline auto ms_pRestorePlayerStuffDuringResurrection = (void(__cdecl*)(CPed&, const rage::Vector3&, float))IVSDKEx::PatternScanner::Get("CGameLogic", "RestorePlayerStuffDuringResurrection");
    static inline auto ms_pNeedToRestartSession                 = (bool(__cdecl*)())injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CGame", "NeedToRestartSession")).get();
};