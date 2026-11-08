#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector4.h"
#include "WeaponType.h"
#include "WeaponSlot.h"

class CObject;
class CWeapon; // TODO: CWeapon

class CWeaponStorage
{
public:
    eWeaponType m_Type;
    u32* m_Ammo;
    bool m_HasModelLoaded;
    u8 gap_9[0x3];
};
VALIDATE_SIZE(CWeaponStorage, 0xC);


class CPedWeaponMgr
{
public:
    __forceinline void GiveWeapon(eWeaponType weaponType, u32 ammoQuantity, bool handPedWeapon, bool dropExistingWeapon, bool a5)
    {
        ms_pGiveWeapon(this, weaponType, ammoQuantity, handPedWeapon, dropExistingWeapon, a5);
    }

    __forceinline eWeaponSlot& GetActiveWeaponSlot()
    {
        FIXUP_OFFSET(eWeaponSlot&, m_ActiveWeaponSlot, ms_VersionOffset);
    }

    __forceinline CObject& GetWeaponObject()
    {
        FIXUP_OFFSET(CObject&, m_WeaponObject, ms_VersionOffset);
    }

    __forceinline CWeapon* GetWeapon()
    {
        FIXUP_OFFSET(CWeapon*, m_Weapon, ms_VersionOffset);
    }

    __forceinline CWeaponStorage& GetWeaponSlot(eWeaponSlot slot)
    {
        CWeaponStorage* weapons = (CWeaponStorage*)((uintptr_t)&m_Weapons + ms_VersionOffset);
        return weapons[(u32)slot];
    }

    __forceinline CWeaponStorage& GetSpecialWeapon()
    {
        FIXUP_OFFSET(CWeaponStorage&, m_SpecialWeapon, ms_VersionOffset);
    }

    __forceinline u8& GetShootRate()
    {
        FIXUP_OFFSET(u8&, m_ShootRate, ms_VersionOffset);
    }

    __forceinline u8& GetAccuracy()
    {
        FIXUP_OFFSET(u8&, m_Accuracy, ms_VersionOffset);
    }

    __forceinline rage::Vector3& GetAimTarget()
    {
        FIXUP_OFFSET(rage::Vector3&, m_AimTarget, ms_VersionOffset);
    }

    __forceinline s32& GetTargetEntity()
    {
        FIXUP_OFFSET(s32&, m_TargetEntity, ms_VersionOffset);
    }

private:
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_C;
    s32 field_10;
    s32 field_14;
    eWeaponSlot m_ActiveWeaponSlot;
    s32 field_1C;
    s32 field_20;
    s32 field_24;
    s32 field_28;
    CObject* m_WeaponObject;
    s32 field_30;
    s32 field_34;
    CWeapon* m_Weapon;
    CWeaponStorage m_Weapons[11];
    CWeaponStorage m_SpecialWeapon;
    s16 field_CC;
    u8 gap_CE[2];
    s32 field_D0;
    u8 field_D4;
    u8 field_D5;
    u8 field_D6;
    u8 field_D7;
    u8 m_ShootRate;
    u8 m_Accuracy;
    u8 gap_da[2];
    u8 field_DC;
    u8 field_DD;
    u8 gap_de[2];
    rage::Vector3 m_AimTarget;
    float field_F0;
    float field_F4;
    s32 m_TargetEntity;
    s32 field_FC;
    s32 field_100;
    u8 field_104;
    u8 field_105[11];
    float field_110;
    s32 field_114;
    u8 field_118;
    u8 field_119;
    s16 field_11A;
    s32 field_11C;

private:
    static inline u32 ms_VersionOffset = IVSDKEx::GetGameVersion() > 1080 ? -0x10 : 0;
    static inline auto ms_pGiveWeapon = (void(__thiscall*)(CPedWeaponMgr*, int, u32, bool, bool, bool))IVSDKEx::PatternScanner::Get("CPedWeaponMgr", "GiveWeapon");
};
VALIDATE_SIZE(CPedWeaponMgr, 0x120); // 0x110 ACE