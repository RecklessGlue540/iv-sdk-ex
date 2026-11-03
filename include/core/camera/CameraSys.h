#pragma once

#include "CamManger.h"

class CCamSys
{
public:
    s32 field_0;
    CCameraManager m_Manager;
    float field_1C;
};
VALIDATE_SIZE(CCamSys, 0x20);

inline CCamSys& gCamSys = **(CCamSys**)IVSDKEx::PatternScanner::Get("CCamSys", "gCamSys", 2);