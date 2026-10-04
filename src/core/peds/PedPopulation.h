#pragma once

#include "../../Common.h"

class CPed;

class CPopulation
{
public:
    static __forceinline void RemovePed(CPed* ped, bool a2)
    {
        ms_pRemovePed(ped, a2);
    }

    /*
    static __forceinline void InitSession()
    {
        ms_pInitialize();
    }
    */
public:
    static inline auto& ms_nNumCop = **(s32**)IVSDKEx::PatternScanner::Get("CPopulation", "ms_nNumCop", 2);
    static inline auto& ms_nNumEmergency = **(s32**)IVSDKEx::PatternScanner::Get("CPopulation", "ms_nNumEmergency", 2);
    static inline auto& m_AllRandomPedsThisType = **(s32**)IVSDKEx::PatternScanner::Get("CPopulation", "m_AllRandomPedsThisType", 2);
    static inline auto& PedDensityMultiplier = **(float**)IVSDKEx::PatternScanner::Get("CPopulation", "PedDensityMultiplier", 4);

    static inline auto& ScenarioPedDensityMultiplier = **(float**)IVSDKEx::PatternScanner::Get("CPopulation", "ScenarioPedDensityMultiplier", 4);
    static inline auto& ScenarioPedDensityMultiplier2 = *(*(float**)IVSDKEx::PatternScanner::Get("CPopulation", "ScenarioPedDensityMultiplier", 4) + 1);

private:
    //static inline auto ms_pInitialize = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CPopulation", "InitSession");
    static inline auto ms_pRemovePed  = (void(__cdecl*)(CPed*, bool))IVSDKEx::PatternScanner::Get("CPopulation", "RemovePed");
};