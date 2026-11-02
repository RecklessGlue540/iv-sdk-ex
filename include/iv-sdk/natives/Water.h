#pragma once

namespace ScriptNatives
{
    static bool GET_WATER_HEIGHT(float x, float y, float z, float* height)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_WATER_HEIGHT, x, y, z, height);
    }

    static bool GET_WATER_HEIGHT_NO_WAVES(float x, float y, float z, float* height)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_WATER_HEIGHT_NO_WAVES, x, y, z, height);
    }

    static bool SYNCH_RECORDING_WITH_WATER()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SYNCH_RECORDING_WITH_WATER);
    }
}