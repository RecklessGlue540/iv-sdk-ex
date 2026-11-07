#pragma once

#include "../../../Common.h"
#include "../Vector/Matrix34.h"
#include "Inst.h"

class phSleep;

namespace rage
{
    class phCollider
    {
    public:
        __forceinline void SetVelocity(const Vector3& v)
        {
            ((void(__thiscall*)(phCollider*, const Vector3&))(*(void***)this)[42])(this, v);
        }

    public:
        u32* vft;
        s8 gap_4[12];
        phInst* m_Instance;
        s32 field_14;
        phSleep* m_Sleep;
        s8 gap_1C[4];
        Matrix34 m_LastInstanceMatrix;
        Matrix34 m_LastSafeInstanceMatrix;
        Vector3 field_A0;
        float field_B0;
        float field_B4;
        float field_B8;
        s8 gap_BC[4];
        float field_C0;
        float field_C4;
        float m_MaxSpeed;
        float m_MaxAngSpeed;
        Matrix34 m_Matrix;
        Vector3 m_Velocity;
        Vector3 m_AngVelocity;
        Vector3 field_130;
        Vector3 field_140;
        Vector3 m_Force;
        Vector3 m_Torque;
        Vector3 m_Impulse;
        Vector3 m_AngImpulse;
        Vector3 m_Push;
        Vector3 m_Turn;
        Vector3 field_1B0;
        Vector3 m_AppliedTurn;
        s8 gap_1CC[192];
        s8 field_290;
        bool field_291;
        s8 m_CurrentlyPenetrating;
        s8 m_CurrentlyPenetratingCount;
        s8 m_NonPenetratingAfterTeleport;
        s32 field_298;
        s32 field_29C;
    };
    VALIDATE_SIZE(phCollider, 0x2A0);
    VALIDATE_OFFSET(phCollider, m_Sleep, 0x18);
    VALIDATE_OFFSET(phCollider, m_LastSafeInstanceMatrix, 0x60);
    VALIDATE_OFFSET(phCollider, m_Velocity, 0x110);
    VALIDATE_OFFSET(phCollider, m_CurrentlyPenetrating, 0x292);
}