#pragma once

#include "Common.h"

class CZone
{
public:
    char InfoLabel[8];								// 00-08
    char TextLabel[8];								// 08-10
    int16_t MinX;									// 10-12
    int16_t MinY;									// 12-14
    int16_t MinZ;									// 14-16
    int16_t MaxX;									// 16-18
    int16_t MaxY;									// 18-1A
    int16_t MaxZ;									// 1A-1C
    int16_t unk1;									// 1C-1E
    int16_t unk2;									// 1E-20
    uint8_t PopulationType;							// 20-21
    uint8_t Scumminess;								// 21-22
    uint8_t pad[0x6];								// 22-28
};
VALIDATE_SIZE(CZone, 0x28);
VALIDATE_OFFSET(CZone, TextLabel, 0x8);
VALIDATE_OFFSET(CZone, PopulationType, 0x20);

class CTheZones
{
public:
    /*
    static bool Save()
    {
        return ms_pSave();
    }

    static bool Load()
    {
        return ms_pLoad();
    }
    */
public:
    static inline auto& TotalNumberOfMapZones = **(uint32_t**)IVSDKEx::PatternScanner::Get("CTheZones", "TotalNumberOfMapZones", 2);
    static inline auto MapZoneArray = *(CZone**)IVSDKEx::PatternScanner::Get("CTheZones", "MapZoneArray", 1);

    static inline auto& ZonesRevealed = **(uint32_t**)IVSDKEx::PatternScanner::Get("CTheZones", "ZonesRevealed", 1);
    static inline auto ZonesVisited = *(bool**)IVSDKEx::PatternScanner::Get("CTheZones", "ZonesVisited", 3); // ZonesVisited[100] ZonesVisited[10][10]

private:
    /*
    static inline auto ms_pSave = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheZones", "Save");
    static inline auto ms_pLoad = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheZones", "Load");
    */
};