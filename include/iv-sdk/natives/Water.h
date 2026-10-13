#pragma once

namespace ScriptNatives
{
    static b8 GET_WATER_HEIGHT(float x, float y, float z, float* pheight)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_WATER_HEIGHT, x, y, z, pheight);
    }

    static b8 GET_WATER_HEIGHT_NO_WAVES(float x, float y, float z, float* height)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_WATER_HEIGHT_NO_WAVES, x, y, z, height);
    }

    static b8 SYNCH_RECORDING_WITH_WATER()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SYNCH_RECORDING_WITH_WATER);
    }
}