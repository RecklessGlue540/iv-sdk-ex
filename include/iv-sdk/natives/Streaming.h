#pragma once

namespace ScriptNatives
{
    static void ACTIVATE_INTERIOR(PoolHandle interior, bool activate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_INTERIOR, interior, activate);
    }

    static void ADD_NEEDED_AT_POSN(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NEEDED_AT_POSN, x, y, z);
    }

    static void ALLOW_GAME_TO_PAUSE_FOR_STREAMING(bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_GAME_TO_PAUSE_FOR_STREAMING, allow);
    }

    static void ALLOW_NETWORK_POPULATION_GROUP_CYCLING(bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_NETWORK_POPULATION_GROUP_CYCLING, allow);
    }

    static void ATTACH_ANIMS_TO_MODEL(s32 modelHash, const char* animDictName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_ANIMS_TO_MODEL, modelHash, animDictName);
    }

    static void ENABLE_SCENE_STREAMING(bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_SCENE_STREAMING, enable);
    }

    static void FINISH_STREAMING_REQUEST_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FINISH_STREAMING_REQUEST_LIST);
    }

    static u32 GET_NUM_STREAMING_REQUESTS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUM_STREAMING_REQUESTS);
    }

    static void GET_PED_MODEL_FROM_INDEX(u32 modelIndex, s32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_MODEL_FROM_INDEX, modelIndex, modelHash);
    }

    static void GET_VEHICLE_MODEL_FROM_INDEX(u32 modelIndex, s32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_MODEL_FROM_INDEX, modelIndex, modelHash);
    }

    static bool HAS_COLLISION_FOR_MODEL_LOADED(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_COLLISION_FOR_MODEL_LOADED, modelHash);
    }

    static bool HAS_MODEL_LOADED(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_MODEL_LOADED, modelHash);
    }

    static bool HAVE_ANIMS_LOADED(const char* animDictName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAVE_ANIMS_LOADED, animDictName);
    }

    static bool IS_MODEL_IN_CDIMAGE(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MODEL_IN_CDIMAGE, modelHash);
    }

    static bool IS_STREAMING_PRIORITY_REQUESTS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_STREAMING_PRIORITY_REQUESTS);
    }

    static bool IS_THIS_MODEL_A_PED(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_MODEL_A_PED, modelHash);
    }

    static bool IS_THIS_MODEL_A_VEHICLE(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_MODEL_A_VEHICLE, modelHash);
    }

    static void LOAD_ALL_OBJECTS_NOW()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_ALL_OBJECTS_NOW);
    }

    static void LOAD_SCENE(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_SCENE, x, y, z);
    }

    static void LOAD_SCENE_FOR_ROOM_BY_KEY(PoolHandle interior, u32 roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_SCENE_FOR_ROOM_BY_KEY, interior, roomKey);
    }

    static void MARK_MODEL_AS_NO_LONGER_NEEDED(s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_MODEL_AS_NO_LONGER_NEEDED, modelHash);
    }

    static void PRIORITIZE_STREAMING_REQUEST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRIORITIZE_STREAMING_REQUEST);
    }

    static void REMOVE_ANIMS(const char* animDictName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ANIMS, animDictName);
    }

    static void REMOVE_IPL(const char* iplName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_IPL, iplName);
    }

    static void REMOVE_IPL_DISCREETLY(const char* iplName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_IPL_DISCREETLY, iplName);
    }

    static void REQUEST_ANIMS(const char* animDictName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_ANIMS, animDictName);
    }

    static void REQUEST_COLLISION_AT_POSN(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_COLLISION_AT_POSN, x, y, z);
    }

    static void REQUEST_COLLISION_FOR_MODEL(s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_COLLISION_FOR_MODEL, modelHash);
    }

    static void REQUEST_INTERIOR_MODELS(s32 modelHash, const char* interiorName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_INTERIOR_MODELS, modelHash, interiorName);
    }

    static void REQUEST_IPL(const char* iplName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_IPL, iplName);
    }

    static void REQUEST_MODEL(s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_MODEL, modelHash);
    }

    static void SET_DITCH_POLICE_MODELS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DITCH_POLICE_MODELS, set);
    }

    static void SET_REDUCE_PED_MODEL_BUDGET(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_REDUCE_PED_MODEL_BUDGET, set);
    }

    static void SET_REDUCE_VEHICLE_MODEL_BUDGET(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_REDUCE_VEHICLE_MODEL_BUDGET, set);
    }

    static void SET_STREAMING_REQUEST_LIST_TIME(u32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STREAMING_REQUEST_LIST_TIME, time);
    }

    /*
    static void SIMULATE_UPDATE_LOAD_SCENE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SIMULATE_UPDATE_LOAD_SCENE);
    }
    */

    static void START_LOAD_SCENE(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_LOAD_SCENE, x, y, z);
    }

    static void START_STREAMING_REQUEST_LIST(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_STREAMING_REQUEST_LIST, name);
    }

    static void SWITCH_STREAMING(bool on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_STREAMING, on);
    }

    static bool UPDATE_LOAD_SCENE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_UPDATE_LOAD_SCENE);
    }
}