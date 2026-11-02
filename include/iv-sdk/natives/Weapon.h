#pragma once

#include "../../core/weapons/WeaponType.h"
#include "../../core/weapons/WeaponSlot.h"

namespace ScriptNatives
{
    static void ADD_AMMO_TO_CHAR(PoolHandle ped, eWeaponType weaponType, u32 amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_AMMO_TO_CHAR, ped, weaponType, amount);
    }

    static void CLEAR_CAR_LAST_WEAPON_DAMAGE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CAR_LAST_WEAPON_DAMAGE, vehicle);
    }

    static void CLEAR_CHAR_LAST_WEAPON_DAMAGE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_LAST_WEAPON_DAMAGE, ped);
    }

    static void CLEAR_OBJECT_LAST_WEAPON_DAMAGE(PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_OBJECT_LAST_WEAPON_DAMAGE, obj);
    }

    static void ENABLE_MAX_AMMO_CAP(bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_MAX_AMMO_CAP, enable);
    }

    static void FORCE_CHAR_TO_DROP_WEAPON(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_CHAR_TO_DROP_WEAPON, ped);
    }

    static void GET_AMMO_IN_CHAR_WEAPON(PoolHandle ped, eWeaponType weaponType, u32* ammo)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_AMMO_IN_CHAR_WEAPON, ped, weaponType, ammo);
    }

    static bool GET_AMMO_IN_CLIP(PoolHandle ped, eWeaponType weaponType, u32* ammo)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_AMMO_IN_CLIP, ped, weaponType, ammo);
    }

    static void GET_CHAR_WEAPON_IN_SLOT(PoolHandle ped, eWeaponSlot slot, eWeaponType* weaponType, u32* ammo, s32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_WEAPON_IN_SLOT, ped, slot, weaponType, ammo, modelHash);
    }

    static bool GET_CURRENT_CHAR_WEAPON(PoolHandle ped, eWeaponSlot* weaponType)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CURRENT_CHAR_WEAPON, ped, weaponType);
    }

    static bool GET_MAX_AMMO(PoolHandle ped, eWeaponType weaponType, u32* maxAmmo)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_MAX_AMMO, ped, weaponType, maxAmmo);
    }

    static void GET_MAX_AMMO_IN_CLIP(PoolHandle ped, eWeaponType weaponType, u32* maxAmmo)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MAX_AMMO_IN_CLIP, ped, weaponType, maxAmmo);
    }

    static void GET_WEAPONTYPE_MODEL(eWeaponType weaponType, u32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_WEAPONTYPE_MODEL, weaponType, modelHash);
    }

    static void GET_WEAPONTYPE_SLOT(eWeaponType weaponType, eWeaponSlot* slot)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_WEAPONTYPE_SLOT, weaponType, slot);
    }

    static void GIVE_DELAYED_WEAPON_TO_CHAR(PoolHandle ped, eWeaponType weaponType, s32 delaytime, bool setAsActiveWeapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_DELAYED_WEAPON_TO_CHAR, ped, weaponType, delaytime, setAsActiveWeapon);
    }

    static void GIVE_WEAPON_TO_CHAR(PoolHandle ped, eWeaponType weaponType, u32 ammo, bool setAsActiveWeapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_WEAPON_TO_CHAR, ped, weaponType, ammo, setAsActiveWeapon);
    }

    static bool HAS_CAR_BEEN_DAMAGED_BY_WEAPON(PoolHandle vehicle, eWeaponType weaponType)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_BEEN_DAMAGED_BY_WEAPON, vehicle, weaponType);
    }

    static bool HAS_CHAR_BEEN_DAMAGED_BY_WEAPON(PoolHandle ped, eWeaponType weaponType)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_BEEN_DAMAGED_BY_WEAPON, ped, weaponType);
    }

    static bool HAS_CHAR_GOT_WEAPON(PoolHandle ped, eWeaponType weaponType)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_GOT_WEAPON, ped, weaponType);
    }

    static bool HAS_OBJECT_BEEN_DAMAGED_BY_WEAPON(PoolHandle obj, eWeaponType weaponType)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OBJECT_BEEN_DAMAGED_BY_WEAPON, obj, weaponType);
    }

    static void HIDE_CHAR_WEAPON_FOR_SCRIPTED_CUTSCENE(PoolHandle ped, bool hide)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIDE_CHAR_WEAPON_FOR_SCRIPTED_CUTSCENE, ped, hide);
    }

    // damageSources: 0x1 = melee, 0x2 = projectile, 0x4 = gun
    static bool IS_CHAR_ARMED(PoolHandle ped, u32 damageSources)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ARMED, ped, damageSources);
    }

    static void REMOVE_ALL_CHAR_WEAPONS(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_CHAR_WEAPONS, ped);
    }

    static void REMOVE_WEAPON_FROM_CHAR(PoolHandle ped, eWeaponType weaponType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_WEAPON_FROM_CHAR, ped, weaponType);
    }

    static void SELECT_WEAPONS_FOR_VEHICLE(PoolHandle vehicle, eWeaponType weaponType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SELECT_WEAPONS_FOR_VEHICLE, vehicle, weaponType);
    }

    static void SET_AMMO_IN_CLIP(PoolHandle ped, eWeaponType weaponType, u32 ammo)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_AMMO_IN_CLIP, ped, weaponType, ammo);
    }

    static void SET_CHAR_AMMO(PoolHandle ped, eWeaponType weaponType, u32 ammo)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_AMMO, ped, weaponType, ammo);
    }

    static void SET_CHAR_CURRENT_WEAPON_VISIBLE(PoolHandle ped, bool visble)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CURRENT_WEAPON_VISIBLE, ped, visble);
    }

    static void SET_CHAR_DROPS_WEAPONS_WHEN_DEAD(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DROPS_WEAPONS_WHEN_DEAD, ped, set);
    }

    /*
    static void SET_CHAR_WEAPON_SKILL(PoolHandle ped, int skill)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WEAPON_SKILL, ped, skill);
    }
    */

    static void SET_CURRENT_CHAR_WEAPON(PoolHandle ped, eWeaponType weaponType, bool handPedWeapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CURRENT_CHAR_WEAPON, ped, weaponType, handPedWeapon);
    }

    static void SET_DEATH_WEAPONS_PERSIST(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEATH_WEAPONS_PERSIST, ped, set);
    }
}