#pragma once

namespace ScriptNatives
{
    // Associates a script brain with a certain object model.
    static void ALLOCATE_SCRIPT_TO_OBJECT(const char* scriptName, u32 modelHashKey, s32 percentageChance, float activationRange, s32 objectGroupingId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOCATE_SCRIPT_TO_OBJECT, scriptName, modelHashKey, percentageChance, activationRange, objectGroupingId);
    }

    // Associates a script brain with a certain ped model.
    static void ALLOCATE_SCRIPT_TO_RANDOM_PED(const char* scriptName, u32 modelHashKey, s32 percentageChance, bool scenarioPedsOnly)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOCATE_SCRIPT_TO_RANDOM_PED, scriptName, modelHashKey, percentageChance, scenarioPedsOnly);
    }

    static bool IS_OBJECT_WITHIN_BRAIN_ACTIVATION_RANGE(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_WITHIN_BRAIN_ACTIVATION_RANGE, obj);
    }

    /*
    static bool IS_WORLD_POINT_WITHIN_BRAIN_ACTIVATION_RANGE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_WORLD_POINT_WITHIN_BRAIN_ACTIVATION_RANGE);
    }
    */

    static void REGISTER_WORLD_POINT_SCRIPT_BRAIN(const char* scriptName, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_WORLD_POINT_SCRIPT_BRAIN, scriptName, radius);
    }

    static void SWITCH_OBJECT_BRAINS(s32 brain, bool switchstate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_OBJECT_BRAINS, brain, switchstate);
    }
}