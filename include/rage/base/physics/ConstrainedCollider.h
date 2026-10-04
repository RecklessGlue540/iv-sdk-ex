#pragma once

#include "../../../Common.h"
#include "../Vector/Matrix44.h"
#include "../Vector/Vector3.h"
#include "../Vector/Vector4.h"
#include "Sleep.h"

namespace rage
{
    struct tUnkColliderParams2
    {
        u8 gap_0[0x1A0];
        Matrix44 m_Matrix;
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


    class phConstrainedCollider
    {
    public:
        u8 gap_0[0x18];
        phSleep* m_Sleep;
        u8 gap_1C[0x74];
        Vector4 m_Pos2;
        u8 gap_A0[0x20];
        float m_UnkScale;
        // Usually 0.0005889763124f
        float m_UnkScale2;
        // 80.0, copied from modelinfo.
        float m_MaxSpeed;
        // 6.283185482f
        float m_MaxTurnSpeed;
        Vector4 m_Unk1;
        Vector4 m_Unk2;
        Vector4 m_Unk3;
        Vector4 m_Pos;
        Vector4 m_PedVelocity;
        Vector4 m_Unk4;
        u8 gap_130[0x170];
        tUnkColliderParams* m_UnkParameters;
        u8 gap_2A4[0xDC];

        __forceinline void SetVelocity(Vector3* v)
        {
            ((void(__thiscall*)(phConstrainedCollider*, Vector3*))(*(void***)this)[42])(this, v);
        }
    };
    VALIDATE_SIZE(phConstrainedCollider, 0x380);
    VALIDATE_OFFSET(phConstrainedCollider, m_Sleep, 0x18);
    VALIDATE_OFFSET(phConstrainedCollider, m_Pos2, 0x90);
    VALIDATE_OFFSET(phConstrainedCollider, m_Pos, 0x100);
    VALIDATE_OFFSET(phConstrainedCollider, m_PedVelocity, 0x110);
    VALIDATE_OFFSET(phConstrainedCollider, m_Unk4, 0x120);
    VALIDATE_OFFSET(phConstrainedCollider, m_UnkParameters, 0x2A0);
}