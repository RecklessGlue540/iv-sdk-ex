#pragma once

#include "../../Common.h"
#include <cstring>

enum ePedType : u32
{
    PEDTYPE_PLAYER = 0,
    PEDTYPE_CIVMALE,
    PEDTYPE_CIVFEMALE,
    PEDTYPE_COP,
    PEDTYPE_GANG_ALBANIAN,
    PEDTYPE_GANG_BIKER_1,
    PEDTYPE_GANG_BIKER_2,
    PEDTYPE_GANG_ITALIAN,
    PEDTYPE_GANG_RUSSIAN,
    PEDTYPE_GANG_RUSSIAN_2,
    PEDTYPE_GANG_IRISH,
    PEDTYPE_GANG_JAMAICAN,
    PEDTYPE_GANG_AFRICAN_AMERICAN,
    PEDTYPE_GANG_KOREAN,
    PEDTYPE_GANG_CHINESE_JAPANESE,
    PEDTYPE_GANG_PUERTO_RICAN,
    PEDTYPE_DEALER,
    PEDTYPE_MEDIC,
    PEDTYPE_FIREMAN,
    PEDTYPE_CRIMINAL,
    PEDTYPE_BUM,
    PEDTYPE_PROSTITUTE,
    PEDTYPE_SPECIAL,
    PEDTYPE_MISSION
};


class CPedType
{
public:
    static __forceinline bool IsPlayerModel(const char* pedType)
    {
        return !strcmp(pedType, "PLAYER1")
            || !strcmp(pedType, "PLAYER2")
            || !strcmp(pedType, "PLAYER_NETWORK")
            ||  strcmp(pedType, "PLAYER_UNUSED") == 0;
    }

    static __forceinline ePedType FindPedType(const char* pedType)
    {
        static constexpr const char* aPedTypeNames[] = 
        {
            "CIVMALE",
            "CIVFEMALE",
            "COP",
            "GANG_ALBANIAN",
            "GANG_BIKER_1",
            "GANG_BIKER_2",
            "GANG_ITALIAN",
            "GANG_RUSSIAN",
            "GANG_RUSSIAN_2",
            "GANG_IRISH",
            "GANG_JAMAICAN",
            "GANG_AFRICAN_AMERICAN",
            "GANG_KOREAN",
            "GANG_CHINESE_JAPANESE",
            "GANG_PUERTO_RICAN",
            "DEALER",
            "MEDIC",
            "FIREMAN",
            "CRIMINAL",
            "BUM",
            "PROSTITUTE",
            "SPECIAL",
            "MISSION"
        };

        if(IsPlayerModel(pedType))
            return PEDTYPE_PLAYER;

        u32 index = 0;
        while(strcmp(pedType, aPedTypeNames[index]))
        {
            if(++index >= 23)
                return PEDTYPE_MISSION;
        }

        return (ePedType)index;
    }

private:
    //static inline auto ms_pIsPedTypePlayer = (bool(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CPedType", "IsPedTypePlayer");
    //static inline auto ms_pFindPedType = (s32(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CPedType", "FindPedType");
};