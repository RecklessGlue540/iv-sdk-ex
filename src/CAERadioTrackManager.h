#pragma once

#include "Common.h"
#include "rage.h"

class CRadioStation
{
public:
    uint8_t pad[0x17FC];     // 0000-17FC
    char m_sName[32];        // 17FC-181C
    uint8_t pad2[0x10B];     // 181C-1927
    uint8_t m_bFrozen;       // 1927-1928
    uint8_t pad3[0xC];       // 1928-1934

    __forceinline void ForceTrack(const char* trackName, int nUnk1, int nUnk2)
    {
        ms_pCRadioStation__ForceTrack(trackName, nUnk1, nUnk2);
    }

private:
    static inline auto ms_pCRadioStation__ForceTrack = (void(__thiscall*)(const char*, int, int))IVSDKEx::PatternScanner::Get("CRadioStation", "ForceTrack");
};
VALIDATE_SIZE(CRadioStation, 0x1934);
VALIDATE_OFFSET(CRadioStation, m_sName, 0x17FC);
VALIDATE_OFFSET(CRadioStation, m_bFrozen, 0x1927);

class CAERadioTrackManager
{
public:
    __forceinline static CRadioStation* GetRadioStation(uint32_t id)
    {
        if(id < m_nNumRadioStations)
            return m_aRadioStations[id];
        else
            return nullptr;
    }

    __forceinline static CRadioStation* GetRadioStationByName(char* name)
    {
        return GetRadioStationByHash(rage::atStringHash(name));
    }

    __forceinline static CRadioStation* GetRadioStationByHash(uint32_t hash)
    {
        if(!m_nNumRadioStations)
            return nullptr;

        for(size_t i = 0; i < m_nNumRadioStations; i++)
        {
            CRadioStation* station = m_aRadioStations[i];
            uintptr_t unk = *(uintptr_t*)((uintptr_t)station + 0x17D0);
            uint32_t stationHash = *(uint32_t*)((uintptr_t)unk + 0xA);

            if(stationHash == hash)
                return station;
        }

        return nullptr;
    }

public:
    static inline auto& m_bLazlowStationLocked  = **(bool**)IVSDKEx::PatternScanner::Get("CAERadioTrackManager", "m_bLazlowStationLocked", 2);
    static inline auto& m_bTaxiGarageRadioState = **(bool**)IVSDKEx::PatternScanner::Get("CAERadioTrackManager", "m_bTaxiGarageRadioState", 1);
    static inline auto& m_nNumRadioStations     = **(uint32_t**)IVSDKEx::PatternScanner::Get("CAERadioTrackManager", "m_nNumRadioStations", 3);
    static inline auto  m_aRadioStations        = *(CRadioStation***)IVSDKEx::PatternScanner::Get("CAERadioTrackManager", "m_aRadioStations", 2); // CRadioStation*[30]
};