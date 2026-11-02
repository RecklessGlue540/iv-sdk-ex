#pragma once

namespace ScriptNatives
{
    static void ADD_FIRST_N_CHARACTERS_OF_STRING_TO_HTML_SCRIPT_OBJECT(u32 htmlObj, const char* str, int n)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_FIRST_N_CHARACTERS_OF_STRING_TO_HTML_SCRIPT_OBJECT, htmlObj, str, n);
    }

    static void ADD_STRING_TO_HTML_SCRIPT_OBJECT(u32 htmlObj, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STRING_TO_HTML_SCRIPT_OBJECT, htmlObj, str);
    }

    static void ADD_TO_HTML_SCRIPT_OBJECT(u32 htmlObj, const char* htmlcode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_TO_HTML_SCRIPT_OBJECT, htmlObj, htmlcode);
    }

    static void CONVERT_THEN_ADD_STRING_TO_HTML_SCRIPT_OBJECT(u32 htmlObj, const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CONVERT_THEN_ADD_STRING_TO_HTML_SCRIPT_OBJECT, htmlObj, textLabel);
    }

    static void CREATE_HTML_VIEWPORT(u32* viewportId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_HTML_VIEWPORT, viewportId);
    }

    static void DELETE_ALL_HTML_SCRIPT_OBJECTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_ALL_HTML_SCRIPT_OBJECTS);
    }

    static void DELETE_HTML_SCRIPT_OBJECT(u32 htmlObj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_HTML_SCRIPT_OBJECT, htmlObj);
    }

    static bool DOES_WEB_PAGE_EXIST(const char* webAddress)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_WEB_PAGE_EXIST, webAddress);
    }

    static void GET_WEB_PAGE_LINK_POSN(s32 htmlViewportId, s32 linkid, float* x, float* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_WEB_PAGE_LINK_POSN, htmlViewportId, linkid, x, y);
    }

    static void LOAD_WEB_PAGE(s32 htmlViewportId, const char* webAddress)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_WEB_PAGE, htmlViewportId, webAddress);
    }

    static void RELOAD_WEB_PAGE(s32 htmlViewportId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELOAD_WEB_PAGE, htmlViewportId);
    }

    static void SET_WEB_PAGE_LINK_ACTIVE(s32 htmlViewportId, s32 linkId, bool active)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WEB_PAGE_LINK_ACTIVE, htmlViewportId, linkId, active);
    }

    static void SET_WEB_PAGE_SCROLL(s32 htmlViewportId, float scroll)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WEB_PAGE_SCROLL, htmlViewportId, scroll);
    }
}