#pragma once

#include "../../Common.h"
#include "../../rage/base/StringHash.h"

class audRadioStation
{
public:
    __forceinline void ForceTrack(const char* trackName, int a2, int a3)
    {
        sm_pForceTrack(trackName, a2, a3);
    }

    static __forceinline audRadioStation* FindStation(const char* name)
    {
        return FindStation(rage::atStringHash(name));
    }

    static __forceinline audRadioStation* FindStation(u32 hash)
    {
        if(!sm_NumRadioStations)
            return nullptr;

        for(u32 i = 0; i < sm_NumRadioStations; i++)
        {
            audRadioStation* station = sm_OrderedRadioStations[i];
            u32 unk = *(u32*)((uintptr_t)station + 0x17D0);
            u32 stationHash = *(u32*)(unk + 0xA);

            if(stationHash == hash)
                return station;
        }

        return nullptr;
    }

public:
    u8   gap_0[0x17FC];
    char m_Name[32];
    u8   gap_181C[0x10B];
    bool m_Frozen;
    u8   gap_1928[0xC];

private:
    static inline auto& sm_IsLazlowStationLocked = **(bool**)IVSDKEx::PatternScanner::Get("audRadioStation", "IsLazlowStationLocked", 2);
    static inline auto& sm_NumRadioStations      = **(u32**)IVSDKEx::PatternScanner::Get("audRadioStation", "NumRadioStations", 3);
    static inline auto  sm_OrderedRadioStations  = *(audRadioStation***)IVSDKEx::PatternScanner::Get("audRadioStation", "OrderedRadioStations", 2); // audRadioStation*[30]
    static inline auto  sm_pForceTrack           = (void(__thiscall*)(const char*, int, int))IVSDKEx::PatternScanner::Get("audRadioStation", "ForceTrack");
};
VALIDATE_SIZE(audRadioStation, 0x1934);
VALIDATE_OFFSET(audRadioStation, m_Name, 0x17FC);
VALIDATE_OFFSET(audRadioStation, m_Frozen, 0x1927);
