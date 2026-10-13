#pragma once

namespace ScriptNatives
{
    static void ALLOCATE_SCRIPT_TO_OBJECT(const char* ScriptName, unsigned int model, int Unk602, float radius, int UnkTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOCATE_SCRIPT_TO_OBJECT, ScriptName, model, Unk602, radius, UnkTime);
    }

    static void ALLOCATE_SCRIPT_TO_RANDOM_PED(const char* ScriptName, unsigned int model, int Unk603, b8 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOCATE_SCRIPT_TO_RANDOM_PED, ScriptName, model, Unk603, flag);
    }

    static b8 IS_OBJECT_WITHIN_BRAIN_ACTIVATION_RANGE(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_WITHIN_BRAIN_ACTIVATION_RANGE, obj);
    }

    static b8 IS_WORLD_POINT_WITHIN_BRAIN_ACTIVATION_RANGE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_WORLD_POINT_WITHIN_BRAIN_ACTIVATION_RANGE);
    }

    static void REGISTER_WORLD_POINT_SCRIPT_BRAIN(const char* ScriptName, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_WORLD_POINT_SCRIPT_BRAIN, ScriptName, radius);
    }

    static void SWITCH_OBJECT_BRAINS(int brain, b8 switchstate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_OBJECT_BRAINS, brain, switchstate);
    }
}