#pragma once

namespace ScriptNatives
{
    static void START_CUTSCENE_NOW(const char* name) { NativeInvoke::Invoke< ScriptVoid>(NATIVE_START_CUTSCENE_NOW, name); }
    static void START_CUTSCENE() { NativeInvoke::Invoke< ScriptVoid>(NATIVE_START_CUTSCENE); }
    static void INIT_CUTSCENE(const char* name) { NativeInvoke::Invoke< ScriptVoid>(NATIVE_INIT_CUTSCENE, name); }
    static void STREAM_CUTSCENE() { NativeInvoke::Invoke< ScriptVoid>(NATIVE_STREAM_CUTSCENE); }
    static void STOP_CUTSCENE() { NativeInvoke::Invoke< ScriptVoid>(NATIVE_STOP_CUTSCENE); }
    static u32 GET_CUTSCENE_TIME() { return NativeInvoke::Invoke< u32>(NATIVE_GET_CUTSCENE_TIME); }
    static b8 WAS_CUTSCENE_SKIPPED() { return NativeInvoke::Invoke< b8>(NATIVE_WAS_CUTSCENE_SKIPPED); }
    static b8 HAS_CUTSCENE_FINISHED() { return NativeInvoke::Invoke< b8>(NATIVE_HAS_CUTSCENE_FINISHED); }
    static void CLEAR_CUTSCENE() { NativeInvoke::Invoke< ScriptVoid>(NATIVE_CLEAR_CUTSCENE); }
    static void CLEAR_NAMED_CUTSCENE(const char* name) { NativeInvoke::Invoke< ScriptVoid>(NATIVE_CLEAR_NAMED_CUTSCENE, name); }
    static b8 HAS_CUTSCENE_LOADED() { return NativeInvoke::Invoke< b8>(NATIVE_HAS_CUTSCENE_LOADED); }
    static u32 GET_CUTSCENE_SECTION_PLAYING() { return NativeInvoke::Invoke< u32>(NATIVE_GET_CUTSCENE_SECTION_PLAYING); }
    static void GET_CUTSCENE_PED_POSITION(int unkped, Vector3* pos) { NativeInvoke::Invoke< ScriptVoid>(NATIVE_GET_CUTSCENE_PED_POSITION, unkped, pos); }
    static void SET_CUTSCENE_EXTRA_ROOM_POS(float x, float y, float z) { NativeInvoke::Invoke< ScriptVoid>(NATIVE_SET_CUTSCENE_EXTRA_ROOM_POS, x, y, z); }
}