#pragma once

#include "Common.h"

#include <cstdint>

class CGangInfo
{
public:
    int8_t PedModelOverride;					// 00-01
    uint8_t pad[0x3];							// 01-04
    uint32_t FirstWeapon;						// 04-08
    uint32_t SecondWeapon;						// 08-0C
    uint32_t ThirdWeapon;						// 0C-10
    uint8_t FirstWeaponChance;					// 10-11
    uint8_t SecondWeaponChance;					// 11-12
    uint8_t ThirdWeaponChance;					// 12-13
    uint8_t pad2;								// 13-14
};
VALIDATE_SIZE(CGangInfo, 0x14);

class CGangs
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
    static inline auto Gang = *(CGangInfo**)IVSDKEx::PatternScanner::Get("CGangs", "Gang", 3); // Gang[12]

private:
    static inline auto ms_pSave = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CGangs", "Save");
    static inline auto ms_pLoad = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CGangs", "Load");
};