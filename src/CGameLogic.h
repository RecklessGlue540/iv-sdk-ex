#pragma once

#include "CPed.h"
#include "CVector.h"
#include "injector/injector.hpp"

class CGameLogic
{
public:
    static bool Save()
    {
        ms_pSave();
    }

    static bool Load()
    {
        ms_pLoad();
    }

    static void RestorePlayerStuffDuringResurrection(CPed* pPlayerPed, CVector NewCoors, float NewHeading)
    {
        ms_pRestorePlayerStuffDuringResurrection(pPlayerPed, NewCoors, NewHeading);
    }

    static bool NeedToRestartSession()
    {
        return ms_pNeedToRestartSession();
    }

public:
    static inline auto& bPenaltyForDeathApplies  = **(bool**)IVSDKEx::PatternScanner::Get("CGameLogic", "bPenaltyForDeathApplies");
    static inline auto& bPenaltyForArrestApplies = **(bool**)IVSDKEx::PatternScanner::Get("CGameLogic", "bPenaltyForArrestApplies");

private:
    static inline auto ms_pSave                                 = (bool(__cdecl*)())IVSDKEx::PatternScanner::Get("CGameLogic", "Save");
    static inline auto ms_pLoad                                 = (bool(__cdecl*)())IVSDKEx::PatternScanner::Get("CGameLogic", "Load");
    static inline auto ms_pRestorePlayerStuffDuringResurrection = (void(__cdecl*)(CPed*, CVector, float))IVSDKEx::PatternScanner::Get("CGameLogic", "RestorePlayerStuffDuringResurrection");
    static inline auto ms_pNeedToRestartSession                 = (bool(__cdecl*)())injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CGame", "NeedToRestartSession")).get();
};