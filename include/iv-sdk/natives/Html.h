#pragma once

namespace ScriptNatives
{
    static void ADD_FIRST_N_CHARACTERS_OF_STRING_TO_HTML_SCRIPT_OBJECT(int htmlobj, const char* str, int n)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_FIRST_N_CHARACTERS_OF_STRING_TO_HTML_SCRIPT_OBJECT, htmlobj, str, n);
    }

    static void ADD_STRING_TO_HTML_SCRIPT_OBJECT(int htmlobj, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STRING_TO_HTML_SCRIPT_OBJECT, htmlobj, str);
    }

    static void ADD_TO_HTML_SCRIPT_OBJECT(int htmlobj, const char* htmlcode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_TO_HTML_SCRIPT_OBJECT, htmlobj, htmlcode);
    }

    static void CONVERT_THEN_ADD_STRING_TO_HTML_SCRIPT_OBJECT(int htmlobj, const char* strgxtkey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CONVERT_THEN_ADD_STRING_TO_HTML_SCRIPT_OBJECT, htmlobj, strgxtkey);
    }

    static void CREATE_HTML_VIEWPORT(int* htmlviewport)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_HTML_VIEWPORT, htmlviewport);
    }

    static void DELETE_ALL_HTML_SCRIPT_OBJECTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_ALL_HTML_SCRIPT_OBJECTS);
    }

    static void DELETE_HTML_SCRIPT_OBJECT(int htmlobj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_HTML_SCRIPT_OBJECT, htmlobj);
    }

    static b8 DOES_WEB_PAGE_EXIST(const char* webaddress)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_WEB_PAGE_EXIST, webaddress);
    }

    static void GET_WEB_PAGE_LINK_POSN(int htmlviewport, int linkid, float* x, float* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_WEB_PAGE_LINK_POSN, htmlviewport, linkid, x, y);
    }

    static void LOAD_WEB_PAGE(int htmlviewport, const char* webaddress)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_WEB_PAGE, htmlviewport, webaddress);
    }

    static void RELOAD_WEB_PAGE(int htmlviewport)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELOAD_WEB_PAGE, htmlviewport);
    }

    static void SET_WEB_PAGE_LINK_ACTIVE(int htmlviewport, int linkid, b8 active)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WEB_PAGE_LINK_ACTIVE, htmlviewport, linkid, active);
    }

    static void SET_WEB_PAGE_SCROLL(int htmlviewport, float scroll)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WEB_PAGE_SCROLL, htmlviewport, scroll);
    }
}