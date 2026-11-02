#pragma once

namespace ScriptNatives
{
    // Returns the difference, in days, between the two dates.
    static s32 COMPARE_TWO_DATES(u32 month1, u32 dayOfMonth1, u32 month2, u32 dayOfMonth2)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_COMPARE_TWO_DATES, month1, dayOfMonth1, month2, dayOfMonth2);
    }

    static void FORCE_TIME_OF_DAY(u32 hour, u32 minute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_TIME_OF_DAY, hour, minute);
    }

    static void FORWARD_TO_TIME_OF_DAY(u32 hour, u32 minute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORWARD_TO_TIME_OF_DAY, hour, minute);
    }

    static void GET_CURRENT_DATE(u32* day, u32* month)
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

    static s32 GET_MINUTES_TO_TIME_OF_DAY(u32 hour, u32 minute)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_MINUTES_TO_TIME_OF_DAY, hour, minute);
    }

    static void GET_TIME_OF_DAY(u32* hour, u32* minute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TIME_OF_DAY, hour, minute);
    }

    static void RELEASE_TIME_OF_DAY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_TIME_OF_DAY);
    }

    static void SET_TIME_OF_DAY(u32 hour, u32 minute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIME_OF_DAY, hour, minute);
    }

    // Sets the hours until the next appointment.
    static void SET_TIME_OF_NEXT_APPOINTMENT(u32 hours)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIME_OF_NEXT_APPOINTMENT, hours);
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