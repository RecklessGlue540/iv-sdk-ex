#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector4.h"

class CRestart
{
public:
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
    struct SaveHouseStruct
    {
        rage::Vector4 Pos;
        float Heading;
        char Name[32];
        u32 WhenToUse;
        bool Enabled;
        u8 gap_39[0x7];
    };
    VALIDATE_SIZE(SaveHouseStruct, 0x40);

public:
    static inline auto& NumberOfHospitalRestarts = **(u32**)IVSDKEx::MemoryScanner::Get("CRestart", "NumberOfHospitalRestarts");
    static inline auto& NumberOfPoliceRestarts = **(u32**)IVSDKEx::MemoryScanner::Get("CRestart", "NumberOfPoliceRestarts");
    static inline auto& NumberOfSafehouses = **(u32**)IVSDKEx::MemoryScanner::Get("CRestart", "NumberOfSafehouses");

    static inline auto HospitalRestartPoints = *(rage::Vector4**)IVSDKEx::MemoryScanner::Get("CRestart", "HospitalRestartPoints");
    static inline auto HospitalRestartHeadings = *(float**)IVSDKEx::MemoryScanner::Get("CRestart", "HospitalRestartHeadings");
    static inline auto HospitalRestartWhenToUse = *(int**)IVSDKEx::MemoryScanner::Get("CRestart", "HospitalRestartWhenToUse");

    static inline auto& PoliceRestartPoints = *(rage::Vector4**)(*(u8**)IVSDKEx::MemoryScanner::Get("CRestart", "PoliceRestartPoints") - 0x8);
    static inline auto& PoliceRestartHeadings = **(float**)IVSDKEx::MemoryScanner::Get("CRestart", "PoliceRestartHeadings");
    static inline auto& PoliceRestartWhenToUse = **(int**)IVSDKEx::MemoryScanner::Get("CRestart", "PoliceRestartWhenToUse");

    static inline auto Safehouses = (SaveHouseStruct*)(*(u8**)IVSDKEx::MemoryScanner::Get("CRestart", "Safehouses") - 0x10);

    static inline auto& bOverrideRestart = **(bool**)IVSDKEx::MemoryScanner::Get("CRestart", "bOverrideRestart");
    static inline auto& OverridePosition = **(rage::Vector4**)IVSDKEx::MemoryScanner::Get("CRestart", "OverridePosition");
    static inline auto& OverrideHeading = **(float**)IVSDKEx::MemoryScanner::Get("CRestart", "OverrideHeading");
    static inline auto& bFadeInAfterNextDeath = **(bool**)IVSDKEx::MemoryScanner::Get("CRestart", "bFadeInAfterNextDeath");
    static inline auto& ExtraHospitalRestartCoors = **(rage::Vector4**)IVSDKEx::MemoryScanner::Get("CRestart", "ExtraHospitalRestartCoors");
    static inline auto& ExtraHospitalRestartHeading = **(float**)IVSDKEx::MemoryScanner::Get("CRestart", "ExtraHospitalRestartHeading");
    static inline auto& ExtraHospitalRestartWhenToUse = **(u32**)IVSDKEx::MemoryScanner::Get("CRestart", "ExtraHospitalRestartWhenToUse");
    static inline auto& ExtraPoliceStationRestartCoors = **(rage::Vector4**)IVSDKEx::MemoryScanner::Get("CRestart", "ExtraPoliceStationRestartCoors");
    static inline auto& ExtraPoliceStationRestartHeading = **(float**)IVSDKEx::MemoryScanner::Get("CRestart", "ExtraPoliceStationRestartHeading");
    static inline auto& ExtraPoliceStationRestartWhenToUse = **(u32**)IVSDKEx::MemoryScanner::Get("CRestart", "ExtraPoliceStationRestartWhenToUse", 3);

    //static inline auto ms_pSave = (int(__cdecl*)())IVSDKEx::MemoryScanner::Get("CRestart", "Save");
    //static inline auto ms_pLoad = (int(__cdecl*)())IVSDKEx::MemoryScanner::Get("CRestart", "Load");
};