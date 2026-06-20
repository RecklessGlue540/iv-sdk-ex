#pragma once

class CPedType
{
public:
    // takes pedtype string and returns 1 if PLAYER1, PLAYER2, PLAYER_NETWORK or PLAYER_UNUSED
    // if true the game sets CPedModelInfo::m_bStreamedPed to 1
    static bool IsPedTypePlayer(const char* type)
    {
        return ms_pIsPedTypePlayer(type);
    }

    // returns pedtype id from string
    static int FindPedType(const char* type)
    {
        ms_pFindPedType(type);
    }

private:
    static inline auto ms_pIsPedTypePlayer = (bool(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CPedType", "IsPedTypePlayer");
    static inline auto ms_pFindPedType = (int(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CPedType", "FindPedType");
};