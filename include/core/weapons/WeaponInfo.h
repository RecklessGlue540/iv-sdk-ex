#pragma once

#include "../../Common.h"
#include "../../deps/injector/injector.hpp"
#include "../../rage/base/StringHash.h"
#include "../../rage/base/Vector/Vector3.h"
#include "WeaponType.h"

class CWeaponInfo
{
public:
    static __forceinline CWeaponInfo* GetWeaponInfo(u32 weaponID)
    {
        return ms_pGetWeaponInfo(weaponID);
    }

    static __forceinline void LoadWeaponData(const char* path)
    {
        return ms_pLoadWeaponData(path);
    }

    static __forceinline u32 FindWeaponType(u32 nameHash, u32 defaultReturn)
    {
        return ms_pFindWeaponType(nameHash, defaultReturn);
    }

    static __forceinline u32 FindWeaponType(const char* name, u32 defaultReturn)
    {
        if(!strlen(name))
            return defaultReturn;

        return FindWeaponType(rage::atStringHash(name, 0), defaultReturn);
    }

    static __forceinline u32 FindWeaponFireType(const char* name)
    {
        return ms_pFindWeaponFireType(name);
    }

    static __forceinline u32 FindWeaponDamageType(const char* name)
    {
        return ms_pFindWeaponDamageType(name);
    }

public:
    u32 m_WeaponType;
    eWeaponType m_WeaponSlot;
    u32 m_FireType;	
    u32 m_DamageType;
    u32 m_Group;
    float m_TargetRange;
    float m_WeaponRange;
    u32 m_StatType;
    struct
    {
        u32 m_CanAim                     : 1;
        u32 m_CanAimWithArm              : 1;
        u32 m_CanFreeAim                 : 1;
        u32 m_FirstPerson                : 1;
        u32 m_KeepCameraBehind           : 1;
        u32 m_Gun                        : 1;
        u32 m_Thrown                     : 1;
        u32 m_Heavy                      : 1;
        u32 m_Silenced                   : 1;
        u32 m_MeleeClub                  : 1;
        u32 m_MeleeBlade                 : 1;
        u32 m_ArmourPenetrating          : 1;
        u32 m_2Handed                    : 1;
        u32 m_TreatAs2HandedInCover      : 1;
        u32 m_AnimReload                 : 1;
        u32 m_AnimCrouchFire             : 1;
        u32 m_CreateVisibleOrdnance      : 1;
        u32 m_ExplosionBasedOnImpact     : 1;
        u32 m_AddSmokeOnExplosion        : 1;
        u32 m_InstantKillInMP            : 1;
        u32 m_HigherBreakForce           : 1;
        u32 m_CanBeUsedAsDriveBy         : 1;
        u32 m_HeavyWeaponUsesRifleAnims  : 1;
        u32 m_MissionCanForceDriveByUse  : 1;
        u32 m_DontRumbleWhenDoingDriveBy : 1;
    } m_WeaponFlags;
    u32 m_ModelHash;
    u32 m_AnimGroup;
    float m_FireRate;
    float m_BlindFireRate;
    float m_Accuracy;
    float m_AccuracyFPS;
    u8 gap_3C[0x4];
    rage::Vector3 m_Offset;
    rage::Vector3 m_CrouchOffset;
    float m_AimingPitch;
    float m_ReticuleStanding;
    float m_ReticuleDucked;
    float m_ReticuleScale;
    u32 m_RumbleDuration;
    float m_RumbleIntensity;
    u32 m_PickupRegenTime;
    u8 gap_7C[0x4];
    u16 m_PickupAmmoOnStreet;
    u16 m_Damage;
    u16 m_DamageFPS;
    u16 m_ClipSize;
    u32 m_MaxAmmo;
    u32 m_TimeBetweenShots;
    float m_PhysicsForce;
    u32 m_ReloadTimeNormal;
    u32 m_ReloadTimeFast;
    u32 m_ReloadTimeCrouch;
    u32 m_ProjectileType;
    u32 m_ProjectileFuseTime;
    u32 m_ProjectileToCreate;
    u32 m_ProjectileExplosionType;
    rage::Vector3 m_vProjectileOffset;
    rage::Vector3 m_vProjectileRotOffset;
    float m_ProjectilePhysicsExplodeImpactThreshold;
    float m_ProjectilePhysicsExplodeImpactVehicleThreshold;
    float m_ProjectilePhysicsVehicleVelocity;
    u32 m_MeleeAnim;
    u8 gap_E0[0x4];
    u32 m_MuzzleFx;
    u32 m_ShellFx;
    u32 m_ProjectileTrailFx;
    float m_NetworkPlayerMod;
    float m_NetworkPedMod;
    float m_AimingAccuracyTime;
    u32 m_AimingPellets;
    u32 m_ShotsFired;
    u8 gap_104[0xC];

private:
    static inline auto ms_pGetWeaponInfo          = (CWeaponInfo*(__cdecl*)(u32))IVSDKEx::PatternScanner::Get("CWeaponInfo", "GetWeaponInfo");
    static inline auto ms_pLoadWeaponData         = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CWeaponInfo", "LoadWeaponData");
    static inline auto ms_pFindWeaponType         = (u32(__cdecl*)(u32, u32))IVSDKEx::PatternScanner::Get("CWeaponInfo", "FindWeaponType");
    static inline auto ms_pFindWeaponFireType     = (u32(__cdecl*)(const char*))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CWeaponInfo", "FindWeaponFireType")).get();
    static inline auto ms_pFindWeaponDamageType   = (u32(__cdecl*)(const char*))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CWeaponInfo", "FindWeaponDamageType")).get();
};
VALIDATE_SIZE(CWeaponInfo, 0x110);

inline CWeaponInfo* aWeaponInfo = *(CWeaponInfo**)IVSDKEx::PatternScanner::Get("CWeaponInfo", "aWeaponInfo", 2); // aWeaponInfo[60]