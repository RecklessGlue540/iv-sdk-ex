#pragma once

#include <cstdint>

class CPed;

class CPopulation
{
public:
    static void Initialise()
    {
        ms_pInitialize();
    }

    static void RemovePed(CPed* pPed, bool unk)
    {
        ms_pRemovePed(pPed, unk);
    }

public:
    static inline auto& ms_nNumCop = **(int32_t**)IVSDKEx::PatternScanner::Get("CPopulation", "ms_nNumCop", 2);
	static inline auto& ms_nNumEmergency = **(int32_t**)IVSDKEx::PatternScanner::Get("CPopulation", "ms_nNumEmergency", 2);
	static inline auto& m_AllRandomPedsThisType = **(int32_t**)IVSDKEx::PatternScanner::Get("CPopulation", "m_AllRandomPedsThisType", 2);
	static inline auto& PedDensityMultiplier = **(float**)IVSDKEx::PatternScanner::Get("CPopulation", "PedDensityMultiplier", 4);
	
	static inline auto& ScenarioPedDensityMultiplier = **(float**)IVSDKEx::PatternScanner::Get("CPopulation", "ScenarioPedDensityMultiplier", 4);
	static inline auto& ScenarioPedDensityMultiplier2 = *(*(float**)IVSDKEx::PatternScanner::Get("CPopulation", "ScenarioPedDensityMultiplier", 4) + 1);

private:
    static inline auto ms_pInitialize = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CPopulation", "Initialise");
    static inline auto ms_pRemovePed  = (void(__cdecl*)(CPed*, bool))IVSDKEx::PatternScanner::Get("CPopulation", "RemovePed");
};