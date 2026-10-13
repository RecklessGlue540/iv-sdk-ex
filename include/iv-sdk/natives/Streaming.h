#pragma once

namespace ScriptNatives
{
    static void ACTIVATE_INTERIOR(Interior interior, b8 unknownTrue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_INTERIOR, interior, unknownTrue);
    }

    static void ADD_NEEDED_AT_POSN(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NEEDED_AT_POSN, x, y, z);
    }

    static void ALLOW_GAME_TO_PAUSE_FOR_STREAMING(b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_GAME_TO_PAUSE_FOR_STREAMING, allow);
    }

    static void ALLOW_NETWORK_POPULATION_GROUP_CYCLING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_NETWORK_POPULATION_GROUP_CYCLING);
    }

    static void ATTACH_ANIMS_TO_MODEL(unsigned int model, const char* anims)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_ANIMS_TO_MODEL, model, anims);
    }

    static void ENABLE_SCENE_STREAMING(b8 enable)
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

    static void GET_PED_MODEL_FROM_INDEX()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_MODEL_FROM_INDEX);
    }

    static void GET_VEHICLE_MODEL_FROM_INDEX()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_MODEL_FROM_INDEX);
    }

    static b8 HAS_COLLISION_FOR_MODEL_LOADED(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_COLLISION_FOR_MODEL_LOADED, model);
    }

    static b8 HAS_MODEL_LOADED(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_MODEL_LOADED, model);
    }

    static b8 HAVE_ANIMS_LOADED(const char* animName)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAVE_ANIMS_LOADED, animName);
    }

    static b8 IS_MODEL_IN_CDIMAGE(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MODEL_IN_CDIMAGE, model);
    }

    static b8 IS_STREAMING_PRIORITY_REQUESTS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_STREAMING_PRIORITY_REQUESTS);
    }

    static b8 IS_THIS_MODEL_A_PED(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_MODEL_A_PED, model);
    }

    static b8 IS_THIS_MODEL_A_VEHICLE(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_MODEL_A_VEHICLE, model);
    }

    static void LOAD_ALL_OBJECTS_NOW()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_ALL_OBJECTS_NOW);
    }

    static void LOAD_SCENE(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_SCENE, x, y, z);
    }

    static void LOAD_SCENE_FOR_ROOM_BY_KEY(int interior, unsigned int roomhash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_SCENE_FOR_ROOM_BY_KEY, interior, roomhash);
    }

    static void MARK_MODEL_AS_NO_LONGER_NEEDED(unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_MODEL_AS_NO_LONGER_NEEDED, model);
    }

    static void PRIORITIZE_STREAMING_REQUEST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRIORITIZE_STREAMING_REQUEST);
    }

    static void REMOVE_ANIMS(const char* animName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ANIMS, animName);
    }

    static void REMOVE_IPL(const char* iplName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_IPL, iplName);
    }

    static void REMOVE_IPL_DISCREETLY(const char* iplname)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_IPL_DISCREETLY, iplname);
    }

    static void REQUEST_ANIMS(const char* animName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_ANIMS, animName);
    }

    static void REQUEST_COLLISION_AT_POSN(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_COLLISION_AT_POSN, x, y, z);
    }

    static void REQUEST_COLLISION_FOR_MODEL(unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_COLLISION_FOR_MODEL, model);
    }

    static void REQUEST_INTERIOR_MODELS(unsigned int model, const char* interiorName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_INTERIOR_MODELS, model, interiorName);
    }

    static void REQUEST_IPL(const char* iplName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_IPL, iplName);
    }

    static void REQUEST_MODEL(unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_MODEL, model);
    }

    static void SET_DITCH_POLICE_MODELS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DITCH_POLICE_MODELS, set);
    }

    static void SET_REDUCE_PED_MODEL_BUDGET(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_REDUCE_PED_MODEL_BUDGET, set);
    }

    static void SET_REDUCE_VEHICLE_MODEL_BUDGET(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_REDUCE_VEHICLE_MODEL_BUDGET, set);
    }

    static void SET_STREAMING_REQUEST_LIST_TIME(int time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STREAMING_REQUEST_LIST_TIME, time);
    }

    static void SIMULATE_UPDATE_LOAD_SCENE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SIMULATE_UPDATE_LOAD_SCENE);
    }

    static void START_LOAD_SCENE(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_LOAD_SCENE, x, y, z);
    }

    static void START_STREAMING_REQUEST_LIST(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_STREAMING_REQUEST_LIST, name);
    }

    static void SWITCH_STREAMING(b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_STREAMING, on);
    }

    static b8 UPDATE_LOAD_SCENE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_UPDATE_LOAD_SCENE);
    }
}