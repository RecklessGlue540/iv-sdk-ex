#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector4.h"
#include "../templates/Pool.h"

class CBoundBox
{
public:
    rage::Vector4 m_Max;
    rage::Vector4 m_Min;
}; 


class CStuntJump
{
public:
    CBoundBox m_BoundsStart;
    CBoundBox m_BoundsEnd;
    rage::Vector4 m_Camera;
    u32 m_Score;
    bool m_Passed;
    bool m_Found;
    u8 gap_56[0xA];

    static inline auto& _ms_pPool = **(CPool<CStuntJump>***)IVSDKEx::PatternScanner::Get("CStuntJump", "_ms_pPool");
};
VALIDATE_SIZE(CStuntJump, 0x60);
VALIDATE_OFFSET(CStuntJump, m_Camera, 0x40);
VALIDATE_OFFSET(CStuntJump, m_Score, 0x50);
VALIDATE_OFFSET(CStuntJump, m_Passed, 0x54);


class CStuntJumpManager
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
    static inline auto& m_bActive = **(bool**)IVSDKEx::PatternScanner::Get("CStuntJumpManager", "m_bActive", 2);
    static inline auto& m_iNumCompleted = **(u32**)IVSDKEx::PatternScanner::Get("CStuntJumpManager", "m_iNumCompleted", 1);
    static inline auto& m_iNumJumps = **(u32**)IVSDKEx::PatternScanner::Get("CStuntJumpManager", "m_iNumJumps");

private:
    //static inline auto ms_pSave = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CStuntJumpManager", "Save");
    //static inline auto ms_pLoad = (int(__cdecl*)())IVSDKEx::PatternScanner::Get("CStuntJumpManager", "Load");
};