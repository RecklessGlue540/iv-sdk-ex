#pragma once

namespace ScriptNatives
{
    static void CLEAR_TEXT_LABEL(const char* label)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_TEXT_LABEL, label);
    }

    static float COS(float value)
    {
        return NativeInvoke::Invoke<float>(NATIVE_COS, value);
    }

    /*
    static u32 GET_CONSOLE_COMMAND_TOKEN()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CONSOLE_COMMAND_TOKEN);
    }

    static u32 GET_LATEST_CONSOLE_COMMAND()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_LATEST_CONSOLE_COMMAND);
    }

    static void PRINTFLOAT(float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINTFLOAT, value);
    }

    static void PRINTNL()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINTNL);
    }

    static void PRINTSTRING(const char* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINTSTRING, value);
    }

    static void PRINTVECTOR(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINTVECTOR, x, y, z);
    }

    static void WAIT(int timeMS) 
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WAIT, timeMS); 
    }
    */

    static int ROUND(float value)
    {
        return NativeInvoke::Invoke<int>(NATIVE_ROUND, value);
    }

    /*
    static void SETTIMERA(s32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SETTIMERA, value);
    }

    static void SETTIMERB(unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SETTIMERB, value);
    }

    static void SETTIMERC(int Unk1088)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SETTIMERC, Unk1088);
    }
    */

    static float SIN(float value)
    {
        return NativeInvoke::Invoke<float>(NATIVE_SIN, value);
    }

    static unsigned int START_NEW_SCRIPT(const char* scriptName, unsigned int stacksize)
    {
        return NativeInvoke::Invoke<unsigned int>(NATIVE_START_NEW_SCRIPT, scriptName, stacksize);
    }

    /*
    static u32 TIMERA()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_TIMERA);
    }

    static u32 TIMERB()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_TIMERB);
    }

    static u32 TIMERC()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_TIMERC);
    }
    */

    static float TIMESTEP()
    {
        return NativeInvoke::Invoke<float>(NATIVE_TIMESTEP);
    }
}