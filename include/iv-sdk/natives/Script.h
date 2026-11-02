#pragma once

namespace ScriptNatives
{
    static void DESTROY_THREAD(u32 threadId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_THREAD, threadId);
    }

    static bool DOES_SCRIPT_EXIST(const char* name)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_SCRIPT_EXIST, name);
    }

    /*
    static u32 GET_ID_OF_THIS_THREAD()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_ID_OF_THIS_THREAD);
    }
    */

    static u32 GET_NUMBER_OF_INSTANCES_OF_STREAMED_SCRIPT(const char* scriptName)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_INSTANCES_OF_STREAMED_SCRIPT, scriptName);
    }

    static bool HAS_SCRIPT_LOADED(const char* scriptName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_SCRIPT_LOADED, scriptName);
    }

    static bool IS_THREAD_ACTIVE(u32 threadId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THREAD_ACTIVE, threadId);
    }

    static void MARK_SCRIPT_AS_NO_LONGER_NEEDED(const char* scriptName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_SCRIPT_AS_NO_LONGER_NEEDED, scriptName);
    }

    static void REQUEST_SCRIPT(const char* scriptName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_SCRIPT, scriptName);
    }

    /*
    static void TERMINATE_THIS_SCRIPT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TERMINATE_THIS_SCRIPT);
    }
    */
}