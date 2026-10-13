#pragma once

namespace ScriptNatives
{
    static b8 GET_IS_DEPOSIT_ANIM_RUNNING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_IS_DEPOSIT_ANIM_RUNNING);
    }

    static void GET_PLAYER_TO_PLACE_BOMB_IN_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_TO_PLACE_BOMB_IN_CAR);
    }

    static b8 GET_TASK_PLACE_CAR_BOMB_UNSUCCESSFUL()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_TASK_PLACE_CAR_BOMB_UNSUCCESSFUL);
    }

    static b8 IS_PLACE_CAR_BOMB_ACTIVE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLACE_CAR_BOMB_ACTIVE);
    }
}