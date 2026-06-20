#pragma once

#include "Common.h"

#include <cstdint>

class CCam;
class CCamFollowVehicle;

class CCameraManager
{
public:
    __forceinline CCam* NewCam(int type, CCam* unk, CCam* unk2)
    {
        return ms_pNewCam(this, type, unk, unk2);
    }

public:
    uint32_t m_NumCameras;
    CCam* m_pFinalCam;
    int8_t field_8[4];
    CCam* m_pGameCam;
    CCam* m_pVehicleCam;
    CCam* m_pOnFootCam;
    uint32_t field_18;

private:
    static inline auto ms_pNewCam = (CCam*(__thiscall*)(CCameraManager*, int, CCam*, CCam*))IVSDKEx::PatternScanner::Get("CCameraManager", "NewCam");
};
VALIDATE_SIZE(CCameraManager, 0x1C);
VALIDATE_OFFSET(CCameraManager, m_pFinalCam, 0x4);
VALIDATE_OFFSET(CCameraManager, m_pGameCam, 0xC);

inline CCameraManager& gCamSys = **(CCameraManager**)IVSDKEx::PatternScanner::Get("CCameraManager", "gCamSys", 1);