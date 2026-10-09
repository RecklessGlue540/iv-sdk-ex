#pragma once

#include "../../Common.h"
#include "../../rage/base/vector/Vector3.h"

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
    __forceinline void CreateZone(const char* name, float minX, float minY, float minZ, float maxX, float maxY, float maxZ, const char* a8)
    {
        ms_pCreateZone(name, minX, minY, minZ, maxX, maxY, maxZ, a8);
    }

    CZone& FindSmallestZoneForPosition(const rage::Vector3& pos) const
    {
        CZone* smallestZone = &ZoneArray[0];
        u32 smallestSize = HalfPerimeter(*smallestZone);

        for(u32 i = 1; i < TotalNumberOfZones; i++)
        {
            CZone& zone = ZoneArray[i];
            if(PointLiesWithinZone(pos, zone))
            {
                u32 size = HalfPerimeter(zone);
                if(size < smallestSize)
                {
                    smallestZone = &zone;
                    smallestSize = size;
                }
            }
        }
        return *smallestZone;
    }

    s32 FindZoneByLabelAndReturnIndex(const char* label) const
    {
        return ms_pFindZoneByLabelAndReturnIndex(label);
    }

    bool PointLiesWithinZone(const rage::Vector3& point, CZone& zone) const
    {
        if(point.x >= (float)zone.MinX && (float)zone.MaxX >= point.x &&
           point.y >= (float)zone.MinY && (float)zone.MaxY >= point.y &&
           point.z >= (float)zone.MinZ && (float)zone.MaxZ >= point.z)
        {
            return true;
        }
        return false;
    }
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
private:
    static inline u32 HalfPerimeter(const CZone& zone)
    {
        return zone.MaxY + zone.MaxX - zone.MinX - zone.MinY;
    }

public:
    static inline auto& TotalNumberOfZones = **(u32**)IVSDKEx::PatternScanner::Get("CTheZones", "TotalNumberOfZones", 2);
    static inline auto ZoneArray = *(CZone**)IVSDKEx::PatternScanner::Get("CTheZones", "ZoneArray", 1);

    static inline auto& ZonesRevealed = **(u32**)IVSDKEx::PatternScanner::Get("CTheZones", "ZonesRevealed", 1);
    static inline auto ZonesVisited = *(bool**)IVSDKEx::PatternScanner::Get("CTheZones", "ZonesVisited", 3); // ZonesVisited[100] ZonesVisited[10][10]

private:
    static inline auto ms_pCreateZone                    = (void(__cdecl*)(const char*, float, float, float, float, float, float, const char*))IVSDKEx::PatternScanner::Get("CTheZones", "CreateZone");
    static inline auto ms_pFindZoneByLabelAndReturnIndex = (s32(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CTheZones", "FindZoneByLabelAndReturnIndex");
    /*
    static inline auto ms_pSave = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheZones", "Save");
    static inline auto ms_pLoad = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheZones", "Load");
    */
};