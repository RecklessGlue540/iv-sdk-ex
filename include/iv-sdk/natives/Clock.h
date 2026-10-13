#pragma once

namespace ScriptNatives
{
    static void COMPARE_TWO_DATES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COMPARE_TWO_DATES);
    }

    static void FORCE_TIME_OF_DAY(unsigned int hour, unsigned int minute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_TIME_OF_DAY, hour, minute);
    }

    static void FORWARD_TO_TIME_OF_DAY(unsigned int hour, unsigned int minute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORWARD_TO_TIME_OF_DAY, hour, minute);
    }

    static void GET_CURRENT_DATE(unsigned int* day, unsigned int* month)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_DATE, day, month);
    }

    static u32 GET_CURRENT_DAY_OF_WEEK()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CURRENT_DAY_OF_WEEK);
    }

    static u32 GET_HOURS_OF_DAY()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_HOURS_OF_DAY);
    }

    static u32 GET_MINUTES_OF_DAY()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_MINUTES_OF_DAY);
    }

    static void GET_MINUTES_TO_TIME_OF_DAY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MINUTES_TO_TIME_OF_DAY);
    }

    static void GET_TIME_OF_DAY(int* hour, int* minute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TIME_OF_DAY, hour, minute);
    }

    static void RELEASE_TIME_OF_DAY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_TIME_OF_DAY);
    }

    static void SET_TIME_OF_DAY(unsigned int hour, unsigned int minute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIME_OF_DAY, hour, minute);
    }

    static void SET_TIME_OF_NEXT_APPOINTMENT(int time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIME_OF_NEXT_APPOINTMENT, time);
    }

    static void SET_TIME_ONE_DAY_BACK()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIME_ONE_DAY_BACK);
    }

    static void SET_TIME_ONE_DAY_FORWARD()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIME_ONE_DAY_FORWARD);
    }
}