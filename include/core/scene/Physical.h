#pragma once

#include "DynamicEntity.h"
#include "../../rage/base/Vector/Quaternion.h"
#include "../../rage/base/Vector/Vector3.h"

namespace rage { class phConstrainedCollider; }

class CPhysical : public CDynamicEntity
{
public:
    inline void Construct()
    {
        ms_pCtor(this);
    }

    __forceinline void ActivatePhysics()
    {
        ms_pActivatePhysics(this);
    }

    __forceinline void DeActivatePhysics()
    {
        ms_pDeActivatePhysics(this);
    }

    __forceinline rage::phConstrainedCollider* GetCollider()
    {
        return ms_pGetConstrainedCollider(this);
    }

    __forceinline rage::Vector3* GetMoveSpeed(rage::Vector3* v)
    {
        return ((rage::Vector3*(__thiscall*)(CPhysical*, rage::Vector3*))(*(void***)this)[59])(this, v);
    }

    __forceinline float GetHealth()
    {
        return ((float(__thiscall*)(CPhysical*))(*(void***)this)[63])(this);
    }
    /*
    __forceinline bool UpdatePossiblyTouchesWaterFlag()
    {
        return ((char(__thiscall*)(CPhysical*))(*(void***)this)[71])(this);
    }
    */
public:
    u8 gap_110[0x8];
    struct
    {
        unsigned int unk1                  : 6;
        unsigned int m_BulletProof         : 1;
        unsigned int m_FireProof           : 1;
        unsigned int m_CollisionProof      : 1;
        unsigned int m_MeleeProof          : 1;
        unsigned int m_Invincible          : 1;
        unsigned int m_OnlyDamagedByPlayer : 1;
        unsigned int m_ExplosionProof      : 1;
        unsigned int unk2                  : 3;
        unsigned int m_Destroyed           : 1;
        unsigned int unk3                  : 15;
    } m_PhysicalFlags;
    u8 gap_11C[0x4];
    float m_PercentSubmerged;
    u8 gap_124[0x20];
    // 0 - not submerged, 1 - on water surface? (swimming for peds) 2 - below water surface?
    u32 m_SubmergedState;
    u8 gap_148[0x74];
    CEntity* m_AttachedToEntity;
    rage::Vector3 m_AttachOffsetTranslation;
    rage::Quaternion m_AttachOffsetRotation;
    u8 gap_1E0[0x4];
    CEntity* m_LastDamageEntity;
    u8 gap_1E8[0x4];
    s32 m_LastDamageWeapon;
    float m_Health;
    u8 gap_1F4[0x4];
    CEntity* m_EntityIgnoredCollision;
    u8 gap_1FC[0x14];

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CPhysical*))IVSDKEx::MemoryScanner::Get("CPhysical", "ctor");
    static inline auto ms_pActivatePhysics = (rage::phConstrainedCollider*(__thiscall*)(CPhysical*))IVSDKEx::MemoryScanner::Get("CPhysical", "ActivatePhysics");
    static inline auto ms_pDeActivatePhysics = (rage::phConstrainedCollider*(__thiscall*)(CPhysical*))IVSDKEx::MemoryScanner::Get("CPhysical", "DeActivatePhysics");
    static inline auto ms_pGetConstrainedCollider = (rage::phConstrainedCollider*(__thiscall*)(CPhysical*))IVSDKEx::MemoryScanner::Get("CPhysical", "GetCollider");
};
VALIDATE_SIZE(CPhysical, 0x210);
VALIDATE_OFFSET(CPhysical, m_LastDamageEntity, 0x1E4);
VALIDATE_OFFSET(CPhysical, m_LastDamageWeapon, 0x1EC);
VALIDATE_OFFSET(CPhysical, m_Health, 0x1F0);
VALIDATE_OFFSET(CPhysical, m_PhysicalFlags, 0x118);
VALIDATE_OFFSET(CPhysical, m_AttachedToEntity, 0x1BC);
VALIDATE_OFFSET(CPhysical, m_AttachOffsetTranslation, 0x1C0);
VALIDATE_OFFSET(CPhysical, m_AttachOffsetRotation, 0x1D0);
VALIDATE_OFFSET(CPhysical, m_EntityIgnoredCollision, 0x1F8);
VALIDATE_OFFSET(CPhysical, m_PercentSubmerged, 0x120);
VALIDATE_OFFSET(CPhysical, m_SubmergedState, 0x144);
