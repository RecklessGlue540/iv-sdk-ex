#pragma once

#include "../Cam.h"

class CCamFollowVehicle : public CCam
{
public:
    u8 gap_0[0x40];
    float m_TargetFOV;
};
VALIDATE_SIZE(CCamFollowVehicle, 0x544);
VALIDATE_OFFSET(CCamFollowVehicle, m_TargetFOV, 0x540);