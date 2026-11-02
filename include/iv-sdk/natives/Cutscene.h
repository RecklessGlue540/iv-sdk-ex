#pragma once

namespace ScriptNatives
{
    static void CLEAR_CUTSCENE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CUTSCENE);
    }

    static void CLEAR_NAMED_CUTSCENE(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_NAMED_CUTSCENE, name);
    }

    static void GET_CUTSCENE_PED_POSITION(s32 a1, rage::Vector3* pos)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CUTSCENE_PED_POSITION, a1, pos);
    }

    static u32 GET_CUTSCENE_SECTION_PLAYING()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CUTSCENE_SECTION_PLAYING);
    }

    static u32 GET_CUTSCENE_TIME()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CUTSCENE_TIME);
    }

    static bool HAS_CUTSCENE_FINISHED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CUTSCENE_FINISHED);
    }

    static bool HAS_CUTSCENE_LOADED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CUTSCENE_LOADED);
    }

    static void INIT_CUTSCENE(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INIT_CUTSCENE, name);
    }

    static void SET_CUTSCENE_EXTRA_ROOM_POS(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CUTSCENE_EXTRA_ROOM_POS, x, y, z);
    }

    static void START_CUTSCENE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CUTSCENE);
    }

    static void START_CUTSCENE_NOW(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CUTSCENE_NOW, name);
    }

    static void STOP_CUTSCENE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_CUTSCENE);
    }

    /*
    static void STREAM_CUTSCENE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STREAM_CUTSCENE);
    }
    */

    static bool WAS_CUTSCENE_SKIPPED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_WAS_CUTSCENE_SKIPPED);
    }
}