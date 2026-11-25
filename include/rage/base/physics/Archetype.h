#pragma once

#include "../phbound/Bound.h"
#include "../vector/Vector3.h"
#include "../vector/Matrix33.h"

namespace rage
{
    enum eArchetypeType : u32
    {
        ARCHETYPE_STD = 0,
        ARCHETYPE_PHYS,
        ARCHETYPE_DAMP,
    };


    class phArchetypeBase
    {
    public:
        u32* vft;
    };


    class phArchetype : public phArchetypeBase
    {
    public:
        static inline phArchetype* CreateOfType(eArchetypeType classType)
        {
            // inline assembly because `classType` is passed in the eax and ecx registers on 1080 and CE respectively
            _asm
            {
                push eax
                call IVSDKEx::GetGameVersion
                cmp eax, 1080
                pop eax
                jb version_ce

                // 1080
                push eax
                mov eax, classType
                call ms_pCreateOfType
                pop eax
                jmp epilogue

                // CE
                version_ce:
                push ecx
                mov ecx, classType
                call ms_pCreateOfType
                pop ecx

                epilogue:
            }
        }

        // Virtual functions

        inline eArchetypeType GetClassType() const
        {
            auto fn = (eArchetypeType (__thiscall*)(const phArchetype*))vft[1];
            return fn(this);
        }

        inline const char* GetClassTypeString() const
        {
            auto fn = (const char* (__thiscall*)(const phArchetype*))vft[2];
            return fn(this);
        }

        // Releases the phBound from this archetype.
        inline void Erase()
        {
            auto fn = (void (__thiscall*)(phArchetype*))vft[3];
            return fn(this);
        }

        inline phArchetype* Clone() const
        {
            auto fn = (phArchetype* (__thiscall*)(const phArchetype*))vft[6];
            return fn(this);
        }

        inline float GetMass() const
        {
            auto fn = (float (__thiscall*)(const phArchetype*))vft[9];
            return fn(this);
        }

        inline float GetMassCoefficient() const
        {
            auto fn = (float (__thiscall*)(const phArchetype*))vft[10];
            return fn(this);
        }

        inline rage::Vector3& GetAngInertia() const
        {
            auto fn = (rage::Vector3& (__thiscall*)(const phArchetype*))vft[11];
            return fn(this);
        }

        inline rage::Vector3& GetInvAngInertia() const
        {
            auto fn = (rage::Vector3& (__thiscall*)(const phArchetype*))vft[12];
            return fn(this);
        }

        inline void GetInverseInertiaMatrix(const Matrix33& rotationMtx, Matrix33& inverseInertiaMtx) const
        {
            auto fn = (float(__thiscall*)(const phArchetype*, const Matrix33&, Matrix33&))vft[13];
            fn(this, rotationMtx, inverseInertiaMtx);
        }

        inline float GetGravityFactor() const
        {
            auto fn = (float (__thiscall*)(const phArchetype*))vft[14];
            return fn(this);
        }

        inline void SetMass(float mass)
        {
            auto fn = (void (__thiscall*)(phArchetype*, float))vft[15];
            return fn(this, mass);
        }

        inline void SetAngInertia(const rage::Vector3& angularInertia)
        {
            auto fn = (void (__thiscall*)(phArchetype*, const rage::Vector3&))vft[16];
            return fn(this, angularInertia);
        }

        inline void SetGravityFactor(float gravityFactor)
        {
            auto fn = (void (__thiscall*)(phArchetype*, float))vft[17];
            return fn(this, gravityFactor);
        }

        inline float GetMaxSpeed() const
        {
            auto fn = (float (__thiscall*)(const phArchetype*))vft[18];
            return fn(this);
        }

        inline float GetMaxAngSpeed() const
        {
            auto fn = (float(__thiscall*)(const phArchetype*))vft[19];
            return fn(this);
        }

    public:
        eArchetypeType m_Type;
        void* field_8;
        phBound* m_Bound;
        s32 m_TypeFlags;
        s32 m_IncludeFlags;
        s16 m_PropertyFlags;
        s16 m_RefCount;

        static inline auto ms_pCreateOfType = (phArchetype* (__thiscall*)(eArchetypeType))IVSDKEx::MemoryScanner::Get("phArchetype", "CreateOfType");
    };
    VALIDATE_SIZE(phArchetype, 0x1C);
    VALIDATE_OFFSET(phArchetype, m_Bound, 0xC);
    VALIDATE_OFFSET(phArchetype, m_PropertyFlags, 0x18);


    class phArchetypePhys : public phArchetype
    {
    public:
        float m_Mass;
        float m_MassCoefficient;
        float m_GravityFactor;
        float m_MaxSpeed;
        float m_MaxAngularSpeed;
        Vector4 m_AngInertia;
        Vector4 m_InvAngInertia;
    };
    VALIDATE_SIZE(phArchetypePhys, 0x50);
    VALIDATE_OFFSET(phArchetypePhys, m_MassCoefficient, 0x20);
    VALIDATE_OFFSET(phArchetypePhys, m_MaxAngularSpeed, 0x2C);


    class phArchetypeDamp : public phArchetypePhys
    {
    public:
        enum MotionDampingType
        {
            LINEAR_C, LINEAR_V, LINEAR_V2, ANGULAR_C, ANGULAR_V, ANGULAR_V2, NUM_DAMP_TYPES
        };

    public:
        rage::Vector3 m_DampingConstant[NUM_DAMP_TYPES];
        bool m_DampingActive[NUM_DAMP_TYPES];
        s8 field_B6[10];
    };
    VALIDATE_SIZE(phArchetypeDamp, 0xC0);
    VALIDATE_OFFSET(phArchetypeDamp, m_DampingActive, 0xB0);
}