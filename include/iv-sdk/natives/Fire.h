#pragma once

#include "../../core/weapons/ExplosionTags.h"

namespace ScriptNatives
{
    static void ADD_EXPLOSION(float x, float y, float z, eExplosionTag type, float radius, bool playsound, bool novisual, float camshake)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_EXPLOSION, x, y, z, type, radius, playsound, novisual, camshake);
    }

    static bool DOES_SCRIPT_FIRE_EXIST(s32 fire)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_SCRIPT_FIRE_EXIST, fire);
    }

    static void EXTINGUISH_CHAR_FIRE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTINGUISH_CHAR_FIRE, ped);
    }

    static void EXTINGUISH_FIRE_AT_POINT(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTINGUISH_FIRE_AT_POINT, x, y, z, radius);
    }

    static void EXTINGUISH_OBJECT_FIRE(PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTINGUISH_OBJECT_FIRE, obj);
    }

    static u32 GET_NUMBER_OF_FIRES_IN_AREA(float minX, float minY, float minZ, float maxX, float maxY, float maxZ)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_FIRES_IN_AREA, minX, minY, minZ, maxX, maxY, maxZ);
    }

    static u32 GET_NUMBER_OF_FIRES_IN_RANGE(float x, float y, float z, float radius)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_FIRES_IN_RANGE, x, y, z, radius);
    }

    static void GET_SCRIPT_FIRE_COORDS(u32 fire, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCRIPT_FIRE_COORDS, fire, x, y, z);
    }

    static bool IS_CHAR_ON_FIRE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ON_FIRE, ped);
    }

    static bool IS_EXPLOSION_IN_AREA(s32 explosionIndex, float minX, float minY, float minZ, float maxX, float maxY, float maxZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_EXPLOSION_IN_AREA, explosionIndex, minX, minY, minZ, maxX, maxY, maxZ);
    }

    static bool IS_EXPLOSION_IN_SPHERE(s32 explosion, float x, float y, float z, float radius)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_EXPLOSION_IN_SPHERE, explosion, x, y, z, radius);
    }

    static void START_SCRIPT_FIRE(float x, float y, float z, float a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_SCRIPT_FIRE, x, y, z, a4);
    }

    static bool IS_OBJECT_ON_FIRE(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_ON_FIRE, obj);
    }

    static bool IS_SCRIPT_FIRE_EXTINGUISHED(s32 fire)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SCRIPT_FIRE_EXTINGUISHED, fire);
    }

    /*
    static void REMOVE_ALL_SCRIPT_FIRES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_SCRIPT_FIRES);
    }

    static void REMOVE_SCRIPT_FIRE(s32 fire)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_SCRIPT_FIRE, fire);
    }
    */

    static void SET_MAX_FIRE_GENERATIONS(s32 max)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MAX_FIRE_GENERATIONS, max);
    }

    /*
    static void SET_SCRIPT_FIRE_AUDIO()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPT_FIRE_AUDIO);
    }

    static void START_CAR_FIRE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CAR_FIRE);
    }
    */

    static void START_CHAR_FIRE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CHAR_FIRE, ped);
    }

    static void START_OBJECT_FIRE(PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_OBJECT_FIRE, obj);
    }
}