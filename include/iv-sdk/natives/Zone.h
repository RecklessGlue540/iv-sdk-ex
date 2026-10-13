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

    static void FIND_PRIMARY_POPULATION_ZONE_GROUP(int* groupparam0, int* groupparam1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_PRIMARY_POPULATION_ZONE_GROUP, groupparam0, groupparam1);
    }

    static u32 GET_CURRENT_POPULATION_ZONE_TYPE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CURRENT_POPULATION_ZONE_TYPE);
    }

    static u32 GET_CURRENT_ZONE_SCUMMINESS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CURRENT_ZONE_SCUMMINESS);
    }

    static int GET_MAP_AREA_FROM_COORDS(float x, float y, float z)
    {
        return NativeInvoke::Invoke<int>(NATIVE_GET_MAP_AREA_FROM_COORDS, x, y, z);
    }

    static const char* GET_NAME_OF_INFO_ZONE(f32 x, f32 y, f32 z)
    {
        return NativeInvoke::Invoke<char*>(NATIVE_GET_NAME_OF_INFO_ZONE, x, y, z);
    }

    static const char* GET_NAME_OF_ZONE(f32 x, f32 y, f32 z)
    {
        return NativeInvoke::Invoke<char*>(NATIVE_GET_NAME_OF_ZONE, x, y, z);
    }

    static void SET_ZONE_NO_COPS(const char* name, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ZONE_NO_COPS, name, set);
    }

    static void SET_ZONE_POPULATION_TYPE(const char* zone, int poptype)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ZONE_POPULATION_TYPE, zone, poptype);
    }

    static void SET_ZONE_SCUMMINESS(const char* zone, int scumminess)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ZONE_SCUMMINESS, zone, scumminess);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_AREA(int Unk848, int Unk849, int Unk850, int Unk851, int Unk852, int Unk853)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_AREA, Unk848, Unk849, Unk850, Unk851, Unk852, Unk853);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_GROUPS(int Unk854, int Unk855, int Unk856, int Unk857, int Unk858)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_GROUPS, Unk854, Unk855, Unk856, Unk857, Unk858);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_NUM_CARS(int num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_NUM_CARS, num);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_NUM_PARKED_CARS(int num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_NUM_PARKED_CARS, num);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_NUM_PEDS(int num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_NUM_PEDS, num);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_NUM_SCENARIO_PEDS(int num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_NUM_SCENARIO_PEDS, num);
    }

    static void SPECIFY_SCRIPT_POPULATION_ZONE_PERCENTAGE_COPS(int percentage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SPECIFY_SCRIPT_POPULATION_ZONE_PERCENTAGE_COPS, percentage);
    }
}