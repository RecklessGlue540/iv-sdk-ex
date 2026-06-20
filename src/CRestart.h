#pragma once

#include "Common.h"
#include "CVector.h"

class CRestart
{
public:
    static bool Save()
    {
        return ms_pSave();
    }

    static bool Load()
    {
        return ms_pLoad();
    }

public:
    struct tSafehouse
    {
        CVector_pad vPos;							// 00-10
        float fHeading;								// 10-14
        char sName[32];								// 14-34
        uint32_t nWhenToUse;						// 34-38
        uint8_t bEnabled;							// 38-39
        uint8_t pad[0x7];							// 39-40
    };
    VALIDATE_SIZE(tSafehouse, 0x40);

    static inline auto& NumberOfHospitalRestarts = **(uint32_t**)IVSDKEx::PatternScanner::Get("CRestart", "NumberOfHospitalRestarts");
    static inline auto& NumberOfPoliceRestarts = **(uint32_t**)IVSDKEx::PatternScanner::Get("CRestart", "NumberOfPoliceRestarts");
    static inline auto& NumberOfSafehouses = **(uint32_t**)IVSDKEx::PatternScanner::Get("CRestart", "NumberOfSafehouses");

    static inline auto HospitalRestartPoints = *(CVector_pad**)IVSDKEx::PatternScanner::Get("CRestart", "HospitalRestartPoints");
	static inline auto HospitalRestartHeadings = *(float**)IVSDKEx::PatternScanner::Get("CRestart", "HospitalRestartHeadings");
	static inline auto HospitalRestartWhenToUse = *(int**)IVSDKEx::PatternScanner::Get("CRestart", "HospitalRestartWhenToUse");

    static inline auto& PoliceRestartPoints = *(CVector_pad**)(*(uint8_t**)IVSDKEx::PatternScanner::Get("CRestart", "PoliceRestartPoints") - 0x8);
	static inline auto& PoliceRestartHeadings = **(float**)IVSDKEx::PatternScanner::Get("CRestart", "PoliceRestartHeadings");
	static inline auto& PoliceRestartWhenToUse = **(int**)IVSDKEx::PatternScanner::Get("CRestart", "PoliceRestartWhenToUse");

    static inline auto Safehouses = (tSafehouse*)(*(uint8_t**)IVSDKEx::PatternScanner::Get("CRestart", "Safehouses") - 0x10);

    static inline auto& bOverrideRestart = **(bool**)IVSDKEx::PatternScanner::Get("CRestart", "bOverrideRestart");
	static inline auto& OverridePosition = **(CVector_pad**)IVSDKEx::PatternScanner::Get("CRestart", "OverridePosition");
	static inline auto& OverrideHeading = **(float**)IVSDKEx::PatternScanner::Get("CRestart", "OverrideHeading");
	static inline auto& bFadeInAfterNextDeath = **(bool**)IVSDKEx::PatternScanner::Get("CRestart", "bFadeInAfterNextDeath");
	static inline auto& ExtraHospitalRestartCoors = **(CVector_pad**)IVSDKEx::PatternScanner::Get("CRestart", "ExtraHospitalRestartCoors");
	static inline auto& ExtraHospitalRestartHeading = **(float**)IVSDKEx::PatternScanner::Get("CRestart", "ExtraHospitalRestartHeading");
	static inline auto& ExtraHospitalRestartWhenToUse = **(uint32_t**)IVSDKEx::PatternScanner::Get("CRestart", "ExtraHospitalRestartWhenToUse");
	static inline auto& ExtraPoliceStationRestartCoors = **(CVector_pad**)IVSDKEx::PatternScanner::Get("CRestart", "ExtraPoliceStationRestartCoors");
	static inline auto& ExtraPoliceStationRestartHeading = **(float**)IVSDKEx::PatternScanner::Get("CRestart", "ExtraPoliceStationRestartHeading");
	static inline auto& ExtraPoliceStationRestartWhenToUse = **(uint32_t**)IVSDKEx::PatternScanner::Get("CRestart", "ExtraPoliceStationRestartWhenToUse", 3);

    static inline auto ms_pSave = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CRestart", "Save");
    static inline auto ms_pLoad = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CRestart", "Load");
};