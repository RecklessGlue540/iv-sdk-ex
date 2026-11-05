#pragma once

#include "../paging/Base.h"
#include "../atl/Array.h"
#include "../vector/Vector4.h"

namespace rage
{
    struct crJointControlPoint
    {
        float MaxSwing;
        float MinTwist;
        float MaxTwist;
    };
    VALIDATE_SIZE(crJointControlPoint, 0xC);


    class crJointData : public datBase
    {
    public:
        s32 m_BoneID;
        s32 m_JointDOFs;
        bool m_UseTwistLimits;
        bool m_UsePerControlTwistLimits;
        s8 field_E[2];
        s32 m_NumControlPoints;
        int8_t field_14[12];
        Vector4 m_TwistAxis;
        float m_TwistLimitMin;
        float m_TwistLimitMax;
        float m_SoftLimitScale;
        float field_3C;
        Vector4 m_ZeroRotation;
        crJointControlPoint m_ControlPoints[8];
        Vector4 m_ZeroRotationEulers;
    };
    VALIDATE_SIZE(crJointData, 0xC0);
    VALIDATE_OFFSET(crJointData, m_NumControlPoints, 0x10);
    VALIDATE_OFFSET(crJointData, m_TwistLimitMin, 0x30);
    VALIDATE_OFFSET(crJointData, m_ZeroRotation, 0x40);


    class crJointDataFile
    {
    public:
        u32* vft;
        atArray<crJointData> m_JointData;
    };
    VALIDATE_SIZE(crJointDataFile, 0xC);
}