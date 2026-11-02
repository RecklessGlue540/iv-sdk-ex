#pragma once

namespace ScriptNatives
{
    static void ACTIVATE_SCRIPT_POPULATION_ZONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_SCRIPT_POPULATION_ZONE);
    }

    static void DEACTIVATE_SCRIPT_POPULATION_ZONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DEACTIVATE_SCRIPT_POPULATION_ZONE);
    }

    static void FIND_PRIMARY_POPULATION_ZONE_GROUP(u32* groupIndex, u32* percentage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_PRIMARY_POPULATION_ZONE_GROUP, groupIndex, percentage);
    }

    static u32 GET_CURRENT_POPULATION_ZONE_TYPE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CURRENT_POPULATION_ZONE_TYPE);
    }

    static u32 GET_CURRENT_ZONE_SCUMMINESS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CURRENT_ZONE_SCUMMINESS);
    }

    static s32 GET_MAP_AREA_FROM_COORDS(float x, float y, float z)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_MAP_AREA_FROM_COORDS, x, y, z);
    }

    static const char* GET_NAME_OF_INFO_ZONE(float x, float y, float z)
    {
        return NativeInvoke::Invoke<char*>(NATIVE_GET_NAME_OF_INFO_ZONE, x, y, z);
    }

    static const char* GET_NAME_OF_ZONE(float x, float y, float z)
    {
        return NativeInvoke::Invoke<char*>(NATIVE_GET_NAME_OF_ZONE, x, y, z);
    }

    static void SET_ZONE_NO_COPS(const char* name, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ZONE_NO_COPS, name, set);
    }

    static void SET_ZONE_POPULATION_TYPE(const char* zoneName, s32 popType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ZONE_POPULATION_TYPE, zoneName, popType);
    }

    static void SET_ZONE_SCUMMINESS(const char* zoneName, s32 scumminess)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ZONE_SCUMMINESS, zoneName, scumminess);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_AREA(s16 minX, s16 minY, s16 minZ, s16 maxX, s16 maxY, s16 maxZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_AREA, minX, minY, maxX, maxY, minZ, maxZ);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_GROUPS(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_GROUPS, a1, a2, a3, a4, a5);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_NUM_CARS(s32 num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_NUM_CARS, num);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_NUM_PARKED_CARS(s32 num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_NUM_PARKED_CARS, num);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_NUM_PEDS(s32 num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_NUM_PEDS, num);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_NUM_SCENARIO_PEDS(s32 num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_NUM_SCENARIO_PEDS, num);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_PERCENTAGE_COPS(s32 percentage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_PERCENTAGE_COPS, percentage);
    }
}