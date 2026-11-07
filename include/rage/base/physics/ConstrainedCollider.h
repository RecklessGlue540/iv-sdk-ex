#pragma once

#include "Collider.h"
#include "../Vector/Vector4.h"

namespace rage
{
    struct tUnkColliderParams2
    {
        u8 gap_0[0x1A0];
        Matrix34 m_Matrix;
        Vector4 m_Unk;
        Vector4 m_Unk2;
        u8 gap_200[0x60];
        Vector4 m_Velocity;
        Vector4 m_RotationVelocity;
    };
    VALIDATE_OFFSET(tUnkColliderParams2, m_Matrix, 0x1A0);
    VALIDATE_OFFSET(tUnkColliderParams2, m_Unk, 0x1E0);
    VALIDATE_OFFSET(tUnkColliderParams2, m_Unk2, 0x1F0);
    VALIDATE_OFFSET(tUnkColliderParams2, m_Velocity, 0x260);
    VALIDATE_OFFSET(tUnkColliderParams2, m_RotationVelocity, 0x270);


    struct tUnkColliderParams
    {
        u32 gap_0;
        tUnkColliderParams2* m_Params2;
    };


    class phConstrainedCollider : public phCollider
    {
    public:
        tUnkColliderParams* m_UnkParameters;
        u8 gap_2A4[0xDC];
    };
    VALIDATE_SIZE(phConstrainedCollider, 0x380);
}