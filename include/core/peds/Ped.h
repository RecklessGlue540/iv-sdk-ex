#pragma once

#include "PedVariationMgr.h"
#include "../templates/Pool.h"
#include "../scene/Physical.h"
#include "../weapons/PedWeaponMgr.h"
#include "../templates/Pool.h"

class CPedIntelligenceNY; // TODO: CPedIntelligenceNY
class CPlayerInfo;
class CPedDataNY;
class CVehicle;
class CControl;
class CPedMoveBlendOnFoot;
class CPedBase;


class CControlledByInfo
{
public:
    bool m_IsControlledByNetwork;
    bool m_IsPlayer;
};


class CPed : public CPhysical
{
public:
    inline void Construct(const CPed& cloneFromPed)
    {
        ms_pCtor_1(this, cloneFromPed);
    }

    inline void Construct(const CControlledByInfo& controlledBy, s32 modelIndex)
    {
        ms_pCtor_2(this, controlledBy, modelIndex);
    }

    // Getters:

    __forceinline CControl* GetPlayerControls()
    {
        return ms_pGetPlayerControls(this);
    }

    __forceinline CVehicle* GetVehicle()
    {
        return ms_pGetVehicle(this);
    }

    __forceinline CPedWeaponMgr& GetWeaponMgr()
    {
        FIXUP_OFFSET(CPedWeaponMgr&, m_Weapons, ms_VersionOffset);
    }

    __forceinline CEntity& GetStandingOnEntity()
    {
        FIXUP_OFFSET(CEntity&, m_StandingOnEntity, ms_VersionOffset);
    }

    __forceinline u32& GetVoiceHash()
    {
        FIXUP_OFFSET(u32&, m_VoiceHash, ms_VersionOffset);
    }

    __forceinline rage::phConstrainedCollider* GetCollider()
    {
        FIXUP_OFFSET(rage::phConstrainedCollider*, m_Collider, ms_VersionOffset);
    }

    __forceinline u32& GetRagdollStatus()
    {
        FIXUP_OFFSET(u32&, m_RagdollStatus, ms_VersionOffset);
    }

    __forceinline u32& GetRagdollTime()
    {
        FIXUP_OFFSET(u32&, m_RagdollTime, ms_VersionOffset);
    }

    __forceinline u8& GetWeaponObjectVisible()
    {
        FIXUP_OFFSET(u8&, m_WeaponObjectVisible, ms_VersionOffset);
    }

    __forceinline u8& GetCreatedBy()
    {
        FIXUP_OFFSET(u8&, m_CreatedBy, ms_VersionOffset);
    }

    __forceinline u32& GetDeathState()
    {
        FIXUP_OFFSET(u32&, m_DeathState, ms_VersionOffset);
    }

    __forceinline CPedMoveBlendOnFoot* GetPedMoveBlendOnFoot()
    {
        FIXUP_OFFSET(CPedMoveBlendOnFoot*, m_PedMoveBlendOnFoot, ms_VersionOffset);
    }

    __forceinline float& GetMaxHealth()
    {
        FIXUP_OFFSET(float&, m_MaxHealth, ms_VersionOffset);
    }

    __forceinline float& GetCurrentHeading()
    {
        FIXUP_OFFSET(float&, m_CurrentHeading, ms_VersionOffset);
    }

    __forceinline float& GetDesiredHeading()
    {
        FIXUP_OFFSET(float&, m_DesiredHeading, ms_VersionOffset);
    }

    __forceinline CPlayerGfxData* GetPlayerGfxData()
    {
        FIXUP_OFFSET(CPlayerGfxData*, m_PlayerGfxData, ms_VersionOffset);
    }

    // Virtual functions:

    inline bool IsPlayerPed() const
    {
        auto fn = (bool (__thiscall*)(const CPed*))vft[74];
        return fn(this);
    }

    inline s32 GetPhoneModelIndex() const
    {
        auto fn = (s32 (__thiscall*)(const CPed*))vft[75];
        return fn(this);
    }

    inline rage::Vector3& GetPhoneAttachPosOffset() const
    {
        auto fn = (rage::Vector3& (__thiscall*)(const CPed*))vft[76];
        return fn(this);
    }

    inline rage::Vector3& GetPhoneAttachRotOffset() const
    {
        auto fn = (rage::Vector3& (__thiscall*)(const CPed*))vft[77];
        return fn(this);
    }

    inline void SetPhoneModelIndex(s32 modelIndex)
    {
        auto fn = (void (__thiscall*)(CPed*, s32))vft[78];
        fn(this, modelIndex);
    }

    inline void SetPhoneAttachPosOffset(const rage::Vector3& posOffset)
    {
        auto fn = (void (__thiscall*)(CPed*, const rage::Vector3&))vft[79];
        return fn(this, posOffset);
    }

    inline void SetPhoneAttachRotOffset(const rage::Vector3& rotOffset)
    {
        auto fn = (void (__thiscall*)(const CPed*, const rage::Vector3&))vft[80];
        return fn(this, rotOffset);
    }

public:
    u8 m_Dead;
    u8 m_Injured;
    u8 m_FatallyInjured;
    u8 gap_213; // padding?
    float m_PedHealth;
    u8 m_PlayerIndex;
    bool m_IsPlayer;
    u8 gap_21A[0x2];
    CPedBase* m_PedBase;
    u8 gap_220[0x4];
    CPedIntelligenceNY* m_PedIntelligence;
    CPlayerInfo* m_PlayerInfo;
    CPedDataNY* m_PedData;
    u8 gap_230[0x30];
    struct
    {
        unsigned int gap_0         : 2;
        unsigned int m_NoHeadshots : 1;
        unsigned int gap_3         : 29;
    } m_PedFlags;
    u8 gap_264[0x8];
    struct
    {
        unsigned int gap_0   : 3;
        unsigned int m_InCar : 1;
        unsigned int gap_4   : 9;
        unsigned int m_InAir : 1;
        unsigned int gap_14  : 18;
    } m_PedFlags2;
    u8 gap_278[0x8];
    float m_ClimbAnimRate;
    u8 gap_27C[0x34];
    
    static inline auto& _ms_pPool = **(CPool<CPed>***)IVSDKEx::MemoryScanner::Get("CPed", "_ms_pPool", 1);

private:
    CPedWeaponMgr m_Weapons;
    u8 gap_3D0[0xB2];
    CEntity* m_StandingOnEntity;
    u8 gap_488[0x194];
    u32 m_VoiceHash;
    u8 gap_620[0x19C];
    rage::phConstrainedCollider* m_Collider;
    u8 gap_7C0[0x8];
    u32 m_RagdollStatus;
    u32 m_RagdollTime;
    u8 gap_7D0[0x21];
    u8 m_WeaponObjectVisible;
    u8 gap_7F2[0x27E];
    u8 m_CreatedBy;
    u8 gap_A74[0x10];
    u32 m_DeathState;
    u8 gap_A88[0x8];
    CPedMoveBlendOnFoot* m_PedMoveBlendOnFoot;
    float m_MaxHealth;
    u8 gap_A98[0x18];
    float m_CurrentHeading;
    float m_DesiredHeading;
    u8 gap_AB8[0x88];
    CVehicle* m_Vehicle;
    u8 gap_B44[0x33C];
    // Used in CTaskComplexPlayerSettingsTask, initialized as *(dword_14CB008 + 32).
    u32 m_UnkPlayerSettingsRelated;
    u8 gap_E84[0x24];
    CPlayerGfxData* m_PlayerGfxData;
    u8 gap_EAC[0x54];

private:
    static inline u32 ms_VersionOffset  = IVSDKEx::GetGameVersion() > 1080 ? -0x10 : 0;
    //static inline auto ms_pProcessWeaponSwitch = (void(__thiscall*)(CPed*))IVSDKEx::MemoryScanner::Get("CPed", "ProcessWeaponSwitch");
    //static inline auto ms_pProcessHeading      = (void(__thiscall*)(CPed*))IVSDKEx::MemoryScanner::Get("CPed", "ProcessHeading");
    static inline auto ms_pCtor_1            = (void(__thiscall*)(CPed*, const CPed&))IVSDKEx::MemoryScanner::Get("CPed", "ctor_1");
    static inline auto ms_pCtor_2            = (void(__thiscall*)(CPed*, const CControlledByInfo&, s32))IVSDKEx::MemoryScanner::Get("CPed", "ctor_2");
    static inline auto ms_pGetPlayerControls = (CControl*(__thiscall*)(CPed*))IVSDKEx::MemoryScanner::Get("CPed", "GetPlayerControls");
    static inline auto ms_pGetVehicle        = (CVehicle*(__thiscall*)(CPed*))IVSDKEx::MemoryScanner::Get("CPed", "GetVehicle");
};
VALIDATE_SIZE(CPed, 0xF00);
VALIDATE_OFFSET(CPed, m_ClimbAnimRate, 0x278);
VALIDATE_OFFSET(CPed, m_PlayerIndex, 0x218);
VALIDATE_OFFSET(CPed, m_PedBase, 0x21C);