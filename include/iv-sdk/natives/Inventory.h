#pragma once

namespace ScriptNatives
{
    static bool GET_IS_DEPOSIT_ANIM_RUNNING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_IS_DEPOSIT_ANIM_RUNNING);
    }

    static bool GET_PLAYER_TO_PLACE_BOMB_IN_CAR(PoolHandle car)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_PLAYER_TO_PLACE_BOMB_IN_CAR, car);
    }

    static bool GET_TASK_PLACE_CAR_BOMB_UNSUCCESSFUL()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_TASK_PLACE_CAR_BOMB_UNSUCCESSFUL);
    }

    static bool IS_PLACE_CAR_BOMB_ACTIVE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLACE_CAR_BOMB_ACTIVE);
    }
}