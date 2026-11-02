#pragma once

namespace ScriptNatives
{
    /*
    static void ADD_TO_WIDGET_COMBO(ScriptAny Unk1091)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_TO_WIDGET_COMBO, Unk1091);
    }

    static void ADD_WIDGET_FLOAT_READ_ONLY(ScriptAny Unk1092, ScriptAny Unk1093)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_WIDGET_FLOAT_READ_ONLY, Unk1092, Unk1093);
    }

    static void ADD_WIDGET_FLOAT_SLIDER(ScriptAny Unk1094, ScriptAny Unk1095, ScriptAny Unk1096, ScriptAny Unk1097, ScriptAny Unk1098)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_WIDGET_FLOAT_SLIDER, Unk1094, Unk1095, Unk1096, Unk1097, Unk1098);
    }

    static void ADD_WIDGET_READ_ONLY(ScriptAny Unk1099, ScriptAny Unk1100)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_WIDGET_READ_ONLY, Unk1099, Unk1100);
    }

    static void ADD_WIDGET_SLIDER(ScriptAny Unk1101, ScriptAny Unk1102, ScriptAny Unk1103, ScriptAny Unk1104, ScriptAny Unk1105)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_WIDGET_SLIDER, Unk1101, Unk1102, Unk1103, Unk1104, Unk1105);
    }

    static void ADD_WIDGET_STRING(ScriptAny Unk1106)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_WIDGET_STRING, Unk1106);
    }

    static void ADD_WIDGET_TOGGLE(ScriptAny Unk1107, ScriptAny Unk1108)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_WIDGET_TOGGLE, Unk1107, Unk1108);
    }

    static void CLOSE_DEBUG_FILE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLOSE_DEBUG_FILE);
    }

    static void CREATE_WIDGET_GROUP(ScriptAny Unk1109)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_WIDGET_GROUP, Unk1109);
    }

    static void DEBUG_OFF()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DEBUG_OFF);
    }

    static void DEBUG_ON()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DEBUG_ON);
    }

    static void DELETE_WIDGET(ScriptAny Unk1110)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_WIDGET, Unk1110);
    }

    static void DELETE_WIDGET_GROUP(ScriptAny Unk1111)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_WIDGET_GROUP, Unk1111);
    }

    static void DISABLE_DEBUG_CAM_AND_PLAYER_WARPING(b8 disable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_DEBUG_CAM_AND_PLAYER_WARPING, disable);
    }

    static b8 DOES_WIDGET_GROUP_EXIST(ScriptAny Unk1114)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_WIDGET_GROUP_EXIST, Unk1114);
    }

    static void END_WIDGET_GROUP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_END_WIDGET_GROUP);
    }

    static void FINISH_WIDGET_COMBO(ScriptAny Unk1112, ScriptAny Unk1113)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FINISH_WIDGET_COMBO, Unk1112, Unk1113);
    }
    */

    static u32 GET_FRAME_COUNT()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_FRAME_COUNT);
    }

    /*
    static void INIT_DEBUG_WIDGETS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INIT_DEBUG_WIDGETS);
    }

    static void OPEN_DEBUG_FILE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OPEN_DEBUG_FILE);
    }

    static void SAVE_FLOAT_TO_DEBUG_FILE(ScriptAny Unk1117)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAVE_FLOAT_TO_DEBUG_FILE, Unk1117);
    }

    static void SAVE_INT_TO_DEBUG_FILE(ScriptAny Unk1118)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAVE_INT_TO_DEBUG_FILE, Unk1118);
    }

    static void SAVE_NEWLINE_TO_DEBUG_FILE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAVE_NEWLINE_TO_DEBUG_FILE);
    }

    static void SAVE_STRING_TO_DEBUG_FILE(ScriptAny Unk1119)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAVE_STRING_TO_DEBUG_FILE, Unk1119);
    }

    static void SCRIPT_ASSERT(const char* text)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SCRIPT_ASSERT, text);
    }

    static void SET_CONTENTS_OF_TEXT_WIDGET(ScriptAny Unk1115, ScriptAny Unk1116)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CONTENTS_OF_TEXT_WIDGET, Unk1115, Unk1116);
    }

    static void SET_DEBUG_TEXT_VISIBLE(b8 Unk1120)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEBUG_TEXT_VISIBLE, Unk1120);
    }

    static void SET_PLAYER_INVISIBLE_TO_AI(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_INVISIBLE_TO_AI, set);
    }

    static void START_NEW_WIDGET_COMBO()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_NEW_WIDGET_COMBO);
    }
    */
}