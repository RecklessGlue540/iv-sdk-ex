#pragma once

namespace ScriptNatives
{
    static void ADD_EXPLOSION(float x, float y, float z, int exptype, float radius, b8 playsound, b8 novisual, float camshake)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_EXPLOSION, x, y, z, exptype, radius, playsound, novisual, camshake);
    }
    static b8 DOES_SCRIPT_FIRE_EXIST(int fire)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_SCRIPT_FIRE_EXIST, fire);
    }
    static void EXTINGUISH_CHAR_FIRE(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTINGUISH_CHAR_FIRE, ped);
    }

    static void EXTINGUISH_FIRE_AT_POINT(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTINGUISH_FIRE_AT_POINT, x, y, z, radius);
    }

    static void EXTINGUISH_OBJECT_FIRE(Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTINGUISH_OBJECT_FIRE, obj);
    }

    static void GET_NUMBER_OF_FIRES_IN_AREA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUMBER_OF_FIRES_IN_AREA);
    }

    static void GET_NUMBER_OF_FIRES_IN_RANGE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUMBER_OF_FIRES_IN_RANGE);
    }

    static void GET_SCRIPT_FIRE_COORDS(int fire, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCRIPT_FIRE_COORDS, fire, x, y, z);
    }

    static b8 IS_CHAR_ON_FIRE(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_ON_FIRE, ped);
    }

    static b8 IS_EXPLOSION_IN_AREA(int expnum, float x0, float y0, float z0, float x1, float y1, float z1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_EXPLOSION_IN_AREA, expnum, x0, y0, z0, x1, y1, z1);
    }

    static b8 IS_EXPLOSION_IN_SPHERE(int expnum, float x, float y, float z, float radius)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_EXPLOSION_IN_SPHERE, expnum, x, y, z, radius);
    }
    static void START_SCRIPT_FIRE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_SCRIPT_FIRE);
    }

    static b8 IS_OBJECT_ON_FIRE(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_ON_FIRE, obj);
    }

    static b8 IS_SCRIPT_FIRE_EXTINGUISHED(FireId fire)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SCRIPT_FIRE_EXTINGUISHED, fire);
    }

    static void REMOVE_ALL_SCRIPT_FIRES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_SCRIPT_FIRES);
    }

    static void REMOVE_SCRIPT_FIRE(FireId fire)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_SCRIPT_FIRE, fire);
    }

    static void SET_MAX_FIRE_GENERATIONS(int max)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MAX_FIRE_GENERATIONS, max);
    }

    static void SET_SCRIPT_FIRE_AUDIO()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPT_FIRE_AUDIO);
    }

    static void START_CAR_FIRE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CAR_FIRE);
    }

    static void START_CHAR_FIRE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CHAR_FIRE);
    }

    static void START_OBJECT_FIRE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_OBJECT_FIRE);
    }
}