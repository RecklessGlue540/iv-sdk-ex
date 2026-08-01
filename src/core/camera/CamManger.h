#pragma once

#include "Cam.h"

class CCameraManager
{
public:
    __forceinline CCam* NewCam(CCamTypes::eCamType type, u32* outCamHandle, CCam& parentCamera)
    {
        return ms_pNewCam(this, type, outCamHandle, parentCamera);
    }

public:
    u32 m_NumCameras;
    CCam* m_FinalCam;
    s8 field_8[4];
    CCam* m_GameCam;
    CCam* m_VehicleCam;
    CCam* m_OnFootCam;
    u32 field_18;

private:
    static inline auto ms_pNewCam = (CCam*(__thiscall*)(CCameraManager*, CCamTypes::eCamType, u32*, CCam&))IVSDKEx::PatternScanner::Get("CCameraManager", "NewCam");
};
VALIDATE_SIZE(CCameraManager, 0x1C);
VALIDATE_OFFSET(CCameraManager, m_FinalCam, 0x4);
VALIDATE_OFFSET(CCameraManager, m_GameCam, 0xC);

inline CCameraManager& gCamSys = **(CCameraManager**)IVSDKEx::PatternScanner::Get("CCameraManager", "gCamSys", 1);