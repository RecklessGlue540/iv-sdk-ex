#pragma once

#include "Common.h"
#include "CVector.h"
#include "CPool.h"

class CBoundBox
{
public:
    CVector_pad m_vecMin;
    CVector_pad m_vecMax;
}; 

class CStuntJump
{
public:
    CBoundBox m_bbStart;						// 00-20
    CBoundBox m_bbEnd;							// 20-40
    CVector m_vecCamera;						// 40-4C
    uint32_t unk1;								// 4C-50
    uint32_t m_iScore;							// 50-54
    uint8_t m_bPassed;							// 54-55
    uint8_t m_bFound;							// 55-56
    uint8_t pad[0xA];							// 56-60
};
VALIDATE_SIZE(CStuntJump, 0x60);
VALIDATE_OFFSET(CStuntJump, m_vecCamera, 0x40);
VALIDATE_OFFSET(CStuntJump, m_iScore, 0x50);
VALIDATE_OFFSET(CStuntJump, m_bPassed, 0x54);

class CStuntJumpManager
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
    static inline auto& m_bActive = **(bool**)IVSDKEx::PatternScanner::Get("CStuntJumpManager", "m_bActive", 2);
    static inline auto& m_iNumCompleted = **(uint32_t**)IVSDKEx::PatternScanner::Get("CStuntJumpManager", "m_iNumCompleted", 1);
    static inline auto& m_iNumJumps = **(uint32_t**)IVSDKEx::PatternScanner::Get("CStuntJumpManager", "m_iNumJumps");
    static inline auto& mp_poolStuntJumps = **(CPool<CStuntJump>***)IVSDKEx::PatternScanner::Get("CStuntJumpManager", "mp_poolStuntJumps");

private:
    static inline auto ms_pSave = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CStuntJumpManager", "Save");
    static inline auto ms_pLoad = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CStuntJumpManager", "Load");
};