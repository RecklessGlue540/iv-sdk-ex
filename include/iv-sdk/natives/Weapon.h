#pragma once

namespace ScriptNatives
{
    static void ADD_AMMO_TO_CHAR(Ped ped, unsigned int weapon, unsigned int amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_AMMO_TO_CHAR, ped, weapon, amount);
    }

    static void CLEAR_CAR_LAST_WEAPON_DAMAGE(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CAR_LAST_WEAPON_DAMAGE, vehicle);
    }

    static void CLEAR_CHAR_LAST_WEAPON_DAMAGE(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_LAST_WEAPON_DAMAGE, ped);
    }

    static void CLEAR_OBJECT_LAST_WEAPON_DAMAGE(Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_OBJECT_LAST_WEAPON_DAMAGE, obj);
    }

    static void ENABLE_MAX_AMMO_CAP(b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_MAX_AMMO_CAP, enable);
    }

    static void FORCE_CHAR_TO_DROP_WEAPON(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_CHAR_TO_DROP_WEAPON, ped);
    }

    static void GET_AMMO_IN_CHAR_WEAPON(Ped ped, unsigned int weapon, unsigned int* pAmmo)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_AMMO_IN_CHAR_WEAPON, ped, weapon, pAmmo);
    }

    static b8 GET_AMMO_IN_CLIP(Ped ped, unsigned int weapon, unsigned int* pAmmo)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_AMMO_IN_CLIP, ped, weapon, pAmmo);
    }

    static void GET_CHAR_WEAPON_IN_SLOT(Ped ped, unsigned int slot, unsigned int* pWeapon, unsigned int* pAmmo0, unsigned int* pAmmo1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_WEAPON_IN_SLOT, ped, slot, pWeapon, pAmmo0, pAmmo1);
    }

    static b8 GET_CURRENT_CHAR_WEAPON(Ped ped, unsigned int* pWeapon)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CURRENT_CHAR_WEAPON, ped, pWeapon);
    }

    static b8 GET_MAX_AMMO(Ped ped, unsigned int weapon, unsigned int* pMaxAmmo)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_MAX_AMMO, ped, weapon, pMaxAmmo);
    }

    static void GET_MAX_AMMO_IN_CLIP(Ped ped, unsigned int weapon, unsigned int* pMaxAmmo)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MAX_AMMO_IN_CLIP, ped, weapon, pMaxAmmo);
    }

    static void GET_WEAPONTYPE_MODEL(int weapontype, unsigned int* model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_WEAPONTYPE_MODEL, weapontype, model);
    }

    static void GET_WEAPONTYPE_SLOT(int weapon, int* slot)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_WEAPONTYPE_SLOT, weapon, slot);
    }

    static void GIVE_DELAYED_WEAPON_TO_CHAR(Ped ped, int weapon, int delaytime, b8 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_DELAYED_WEAPON_TO_CHAR, ped, weapon, delaytime, flag);
    }

    static void GIVE_WEAPON_TO_CHAR(Ped ped, unsigned int weapon, unsigned int ammo, b8 unknown0)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_WEAPON_TO_CHAR, ped, weapon, ammo, unknown0);
    }

    static b8 HAS_CAR_BEEN_DAMAGED_BY_WEAPON(Vehicle vehicle, unsigned int weapon)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CAR_BEEN_DAMAGED_BY_WEAPON, vehicle, weapon);
    }

    static b8 HAS_CHAR_BEEN_DAMAGED_BY_WEAPON(Ped ped, unsigned int weapon)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CHAR_BEEN_DAMAGED_BY_WEAPON, ped, weapon);
    }

    static b8 HAS_CHAR_GOT_WEAPON(Ped ped, unsigned int weapon)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CHAR_GOT_WEAPON, ped, weapon);
    }

    static b8 HAS_OBJECT_BEEN_DAMAGED_BY_WEAPON(Object obj, int Unk71)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_OBJECT_BEEN_DAMAGED_BY_WEAPON, obj, Unk71);
    }

    static void HIDE_CHAR_WEAPON_FOR_SCRIPTED_CUTSCENE(Ped ped, b8 hide)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIDE_CHAR_WEAPON_FOR_SCRIPTED_CUTSCENE, ped, hide);
    }

    static b8 IS_CHAR_ARMED(Ped ped, unsigned int slot)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_ARMED, ped, slot);
    }

    static void REMOVE_ALL_CHAR_WEAPONS(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_CHAR_WEAPONS, ped);
    }

    static void REMOVE_WEAPON_FROM_CHAR(Ped ped, unsigned int weapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_WEAPON_FROM_CHAR, ped, weapon);
    }

    static void SELECT_WEAPONS_FOR_VEHICLE(Vehicle veh, int weapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SELECT_WEAPONS_FOR_VEHICLE, veh, weapon);
    }

    static void SET_AMMO_IN_CLIP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_AMMO_IN_CLIP);
    }

    static void SET_CHAR_AMMO(Ped ped, unsigned int weapon, unsigned int ammo)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_AMMO, ped, weapon, ammo);
    }

    static void SET_CHAR_CURRENT_WEAPON_VISIBLE(Ped ped, b8 visble)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CURRENT_WEAPON_VISIBLE, ped, visble);
    }

    static void SET_CHAR_DROPS_WEAPONS_WHEN_DEAD(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DROPS_WEAPONS_WHEN_DEAD, ped, value);
    }

    static void SET_CHAR_WEAPON_SKILL(Ped ped, int skill)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WEAPON_SKILL, ped, skill);
    }

    static void SET_CURRENT_CHAR_WEAPON(Ped ped, unsigned int w, b8 unknownTrue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CURRENT_CHAR_WEAPON, ped, w, unknownTrue);
    }

    static void SET_DEATH_WEAPONS_PERSIST(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEATH_WEAPONS_PERSIST, ped, set);
    }
}