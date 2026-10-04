#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Matrix44.h"

struct CCamFrame
{
    rage::Matrix44 m_WorldMatrix;
    // dof planes?
    rage::Vector4 field_40;
    float m_FOV;
    float m_NearClip;
    float m_FarClip;
    float field_5C;
    float field_60;
    float m_MotionBlur;
    float field_68;
    float field_6C;
    s8 field_70;
    // padding?
    s8 field_71[3];
    s8 gap_74[12];
};
VALIDATE_SIZE(CCamFrame, 0x80);
VALIDATE_OFFSET(CCamFrame, m_FOV, 0x50);