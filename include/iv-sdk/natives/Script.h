#pragma once

namespace ScriptNatives
{
    static void DESTROY_THREAD(int ScriptHandle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_THREAD, ScriptHandle);
    }

    static b8 DOES_SCRIPT_EXIST(const char* name)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_SCRIPT_EXIST, name);
    }

    static u32 GET_ID_OF_THIS_THREAD()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_ID_OF_THIS_THREAD);
    }

    static u32 GET_NUMBER_OF_INSTANCES_OF_STREAMED_SCRIPT(const ch* scriptName)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_INSTANCES_OF_STREAMED_SCRIPT, scriptName);
    }

    static b8 HAS_SCRIPT_LOADED(const char* scriptName)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_SCRIPT_LOADED, scriptName);
    }

    static b8 IS_THREAD_ACTIVE(unsigned int threadId)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THREAD_ACTIVE, threadId);
    }

    static void MARK_SCRIPT_AS_NO_LONGER_NEEDED(const char* scriptName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_SCRIPT_AS_NO_LONGER_NEEDED, scriptName);
    }

    static void REQUEST_SCRIPT(const char* scriptName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_SCRIPT, scriptName);
    }

    static void TERMINATE_THIS_SCRIPT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TERMINATE_THIS_SCRIPT);
    }
}