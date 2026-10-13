#pragma once

namespace ScriptNatives
{
    static void CLEAR_SHAKE_PLAYERPAD_WHEN_CONTROLLER_DISABLED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_SHAKE_PLAYERPAD_WHEN_CONTROLLER_DISABLED);
    }

    static u32 GET_ACCEPT_BUTTON()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_ACCEPT_BUTTON);
    }

    static b8 GET_ASCII_PRESSED(int key, int* Unk820)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_ASCII_PRESSED, key, Unk820);
    }

    static b8 GET_BUFFERED_ASCII(int key, int* Unk821)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_BUFFERED_ASCII, key, Unk821);
    }

    static s32 GET_CONTROL_VALUE(u32 control, u32 inputType)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_CONTROL_VALUE, control, inputType);
    }

    static void GET_KEYBOARD_MOVE_INPUT(int* Unk832, int* Unk833)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_KEYBOARD_MOVE_INPUT, Unk832, Unk833);
    }

    static void GET_MOTION_CONTROLS_ENABLED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOTION_CONTROLS_ENABLED);
    }

    static void GET_MOTION_SENSOR_VALUES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOTION_SENSOR_VALUES);
    }

    static void GET_MOUSE_INPUT(int* x, int* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOUSE_INPUT, x, y);
    }

    static void GET_MOUSE_POSITION(int* x, int* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOUSE_POSITION, x, y);
    }

    static void GET_MOUSE_WHEEL(int* Unk834)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOUSE_WHEEL, Unk834);
    }

    static void GET_PAD_ORIENTATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PAD_ORIENTATION);
    }

    static b8 GET_PAD_PITCH_ROLL(unsigned int padIndex, float* pPitch, float* pRoll)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_PAD_PITCH_ROLL, padIndex, pPitch, pRoll);
    }

    static void GET_PAD_STATE(int Unk835, int Unk836, int* Unk837)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PAD_STATE, Unk835, Unk836, Unk837);
    }

    static void GET_POSITION_OF_ANALOGUE_STICKS(unsigned int padIndex, int* pLeftX, int* pLeftY, int* pRightX, int* pRightY)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_POSITION_OF_ANALOGUE_STICKS, padIndex, pLeftX, pLeftY, pRightX, pRightY);
    }

    static b8 GET_TEXT_INPUT_ACTIVE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_TEXT_INPUT_ACTIVE);
    }

    static b8 HAS_RELOADED_WITH_MOTION_CONTROL(int ukn0, b8* ukn)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_RELOADED_WITH_MOTION_CONTROL, ukn0, ukn);
    }

    static b8 IS_AUTO_AIMING_ON()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_AUTO_AIMING_ON);
    }

    static b8 IS_BUTTON_JUST_PRESSED(unsigned int padIndex, unsigned int button)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_BUTTON_JUST_PRESSED, padIndex, button);
    }

    static b8 IS_BUTTON_PRESSED(unsigned int padIndex, unsigned int button)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_BUTTON_PRESSED, padIndex, button);
    }

    static b8 IS_CONTROL_JUST_PRESSED(int Unk822, int controlid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CONTROL_JUST_PRESSED, Unk822, controlid);
    }

    static b8 IS_CONTROL_PRESSED(int Unk823, int controlid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CONTROL_PRESSED, Unk823, controlid);
    }

    static b8 IS_GAME_KEYBOARD_KEY_JUST_PRESSED(int key)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GAME_KEYBOARD_KEY_JUST_PRESSED, key);
    }

    static b8 IS_GAME_KEYBOARD_KEY_PRESSED(int key)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GAME_KEYBOARD_KEY_PRESSED, key);
    }

    static b8 IS_GAME_KEYBOARD_NAV_DOWN_PRESSED(b8 Unk824)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GAME_KEYBOARD_NAV_DOWN_PRESSED, Unk824);
    }

    static b8 IS_GAME_KEYBOARD_NAV_LEFT_PRESSED(b8 Unk825)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GAME_KEYBOARD_NAV_LEFT_PRESSED, Unk825);
    }

    static b8 IS_GAME_KEYBOARD_NAV_RIGHT_PRESSED(b8 Unk826)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GAME_KEYBOARD_NAV_RIGHT_PRESSED, Unk826);
    }

    static b8 IS_GAME_KEYBOARD_NAV_UP_PRESSED(b8 Unk827)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GAME_KEYBOARD_NAV_UP_PRESSED, Unk827);
    }

    static b8 IS_IN_CAR_FIRE_BUTTON_PRESSED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_IN_CAR_FIRE_BUTTON_PRESSED);
    }

    static b8 IS_KEYBOARD_KEY_JUST_PRESSED(int key)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_KEYBOARD_KEY_JUST_PRESSED, key);
    }

    static b8 IS_KEYBOARD_KEY_PRESSED(int key)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_KEYBOARD_KEY_PRESSED, key);
    }

    static b8 IS_LOOK_INVERTED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_LOOK_INVERTED);
    }

    static b8 IS_MOUSE_BUTTON_JUST_PRESSED(int Unk828)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MOUSE_BUTTON_JUST_PRESSED, Unk828);
    }

    static b8 IS_MOUSE_BUTTON_PRESSED(int Unk829)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MOUSE_BUTTON_PRESSED, Unk829);
    }

    static b8 IS_MOUSE_USING_VERTICAL_INVERSION()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MOUSE_USING_VERTICAL_INVERSION);
    }

    static b8 IS_NUMLOCK_ENABLED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_NUMLOCK_ENABLED);
    }

    static b8 IS_PC_USING_JOYPAD()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PC_USING_JOYPAD);
    }

    static b8 IS_USING_CONTROLLER()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_USING_CONTROLLER);
    }

    static void SET_ALL_MOTION_CONTROL_PREFERENCES_ON_OFF()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_MOTION_CONTROL_PREFERENCES_ON_OFF);
    }

    static void SET_TEXT_INPUT_ACTIVE(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_INPUT_ACTIVE, set);
    }

    static void SHAKE_PAD(int Unk838, int Unk839, int Unk840)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHAKE_PAD, Unk838, Unk839, Unk840);
    }

    static void SHAKE_PLAYERPAD_WHEN_CONTROLLER_DISABLED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHAKE_PLAYERPAD_WHEN_CONTROLLER_DISABLED);
    }

    static b8 USING_STANDARD_CONTROLS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_USING_STANDARD_CONTROLS);
    }
}