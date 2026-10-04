#pragma once

#include "../../Common.h"

class CGangInfo
{
public:
    s8 PedModelOverride;
    u8 gap_1[0x3]; // padding?
    u32 FirstWeapon;
    u32 SecondWeapon;
    u32 ThirdWeapon;
    u8 FirstWeaponChance;
    u8 SecondWeaponChance;
    u8 ThirdWeaponChance;
    u8 pad_13;
};
VALIDATE_SIZE(CGangInfo, 0x14);


class CGangs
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
    static inline auto Gang = *(CGangInfo**)IVSDKEx::PatternScanner::Get("CGangs", "Gang", 3); // Gang[12]

private:
    //static inline auto ms_pSave = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CGangs", "Save");
    //static inline auto ms_pLoad = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CGangs", "Load");
};