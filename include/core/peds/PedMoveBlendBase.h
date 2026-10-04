#pragma once

#include "../../Common.h"

class CPed;

class CPedMoveBlendBase
{
public:
    u32* vft;
    float m_StrafeMultTarget;
    // 3 = sprint, 2 = run, 1 = walk
    float m_MoveState;
    float m_StrafeMultMax;
    float m_MoveMultMax;
    float m_StrafeMultCurrent;
    float m_MoveMultCurrent;
    // 3 is normal, less than 3 leans left, more than 3 leans right.
    float m_MoveLeanAmount;
    float m_MoveForce;
    CPed* m_Ped;
    float m_Rotation[3];
    u32 m_CrouchStartTimer;
    s32 field_38;
    u32 m_MoveBlendAnimGroupId;
    u32 m_CrouchBlendAnimGroupId;
    s32 field_44;
    u32 m_StopBlend;
    s32 field_4C;
    u32 m_Flags;
};
VALIDATE_SIZE(CPedMoveBlendBase, 0x54);
VALIDATE_OFFSET(CPedMoveBlendBase, m_Ped, 0x24);
VALIDATE_OFFSET(CPedMoveBlendBase, m_CrouchBlendAnimGroupId, 0x40);