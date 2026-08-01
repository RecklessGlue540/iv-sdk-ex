#pragma once

#include "../../Common.h"

class CZone
{
public:
    char InfoLabel[8];
    char TextLabel[8];
    s16 MinX;
    s16 MinY;
    s16 MinZ;
    s16 MaxX;
    s16 MaxY;
    s16 MaxZ;
    s16 field_1C;
    s16 field_1E;
    u8 PopulationType;
    u8 Scumminess;
    u8 gap_22[0x6];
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
    static inline auto& TotalNumberOfMapZones = **(u32**)IVSDKEx::PatternScanner::Get("CTheZones", "TotalNumberOfMapZones", 2);
    static inline auto MapZoneArray = *(CZone**)IVSDKEx::PatternScanner::Get("CTheZones", "MapZoneArray", 1);

    static inline auto& ZonesRevealed = **(u32**)IVSDKEx::PatternScanner::Get("CTheZones", "ZonesRevealed", 1);
    static inline auto ZonesVisited = *(bool**)IVSDKEx::PatternScanner::Get("CTheZones", "ZonesVisited", 3); // ZonesVisited[100] ZonesVisited[10][10]

private:
    /*
    static inline auto ms_pSave = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheZones", "Save");
    static inline auto ms_pLoad = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheZones", "Load");
    */
};