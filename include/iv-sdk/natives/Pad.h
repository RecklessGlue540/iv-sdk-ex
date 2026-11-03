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

    // See https://learn.microsoft.com/en-us/windows/win32/inputdev/virtual-key-codes for key codes.
    static bool GET_ASCII_PRESSED(u32 key, u16* buffer)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_ASCII_PRESSED, key, buffer);
    }

    // See https://learn.microsoft.com/en-us/windows/win32/inputdev/virtual-key-codes for key codes.
    static bool GET_BUFFERED_ASCII(u32 key, u16* buffer)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_BUFFERED_ASCII, key, buffer);
    }

    static s32 GET_CONTROL_VALUE(u32 control, u32 inputType)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_CONTROL_VALUE, control, inputType);
    }

    static void GET_KEYBOARD_MOVE_INPUT(s32* horizontal, s32* vertical)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_KEYBOARD_MOVE_INPUT, horizontal, vertical);
    }

    /*
    static void GET_MOTION_CONTROLS_ENABLED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOTION_CONTROLS_ENABLED);
    }

    static void GET_MOTION_SENSOR_VALUES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOTION_SENSOR_VALUES);
    }
    */

    static void GET_MOUSE_INPUT(s32* x, s32* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOUSE_INPUT, x, y);
    }

    static void GET_MOUSE_POSITION(s32* x, s32* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOUSE_POSITION, x, y);
    }

    static void GET_MOUSE_WHEEL(s32* wheel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOUSE_WHEEL, wheel);
    }

    /*
    static void GET_PAD_ORIENTATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PAD_ORIENTATION);
    }
    */

    static bool GET_PAD_PITCH_ROLL(u32 padIndex, float* pitch, float* roll)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_PAD_PITCH_ROLL, padIndex, pitch, roll);
    }

    static void GET_PAD_STATE(s32 state, s32 Unk836, s32* outState)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PAD_STATE, state, Unk836, outState);
    }

    static void GET_POSITION_OF_ANALOGUE_STICKS(u32 padIndex, s32* leftX, s32* leftY, s32* rightX, s32* rightY)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_POSITION_OF_ANALOGUE_STICKS, padIndex, leftX, leftY, rightX, rightY);
    }

    static bool GET_TEXT_INPUT_ACTIVE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_TEXT_INPUT_ACTIVE);
    }
    
    /*
    static bool HAS_RELOADED_WITH_MOTION_CONTROL(s32 ukn0, bool* ukn)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_RELOADED_WITH_MOTION_CONTROL, ukn0, ukn);
    }
    */

    static bool IS_AUTO_AIMING_ON()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_AUTO_AIMING_ON);
    }

    static bool IS_BUTTON_JUST_PRESSED(u32 padIndex, eButton button)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_BUTTON_JUST_PRESSED, padIndex, button);
    }

    static bool IS_BUTTON_PRESSED(u32 padIndex, eButton button)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_BUTTON_PRESSED, padIndex, button);
    }

    static bool IS_CONTROL_JUST_PRESSED(u32 controlIndex, u32 inputType)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CONTROL_JUST_PRESSED, controlIndex, inputType);
    }

    static bool IS_CONTROL_PRESSED(u32 controlIndex, u32 inputType)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CONTROL_PRESSED, controlIndex, inputType);
    }

    static bool IS_GAME_KEYBOARD_KEY_JUST_PRESSED(eKey key)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GAME_KEYBOARD_KEY_JUST_PRESSED, key);
    }

    static bool IS_GAME_KEYBOARD_KEY_PRESSED(eKey key)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GAME_KEYBOARD_KEY_PRESSED, key);
    }

    static bool IS_GAME_KEYBOARD_NAV_DOWN_PRESSED(bool testOnControl)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GAME_KEYBOARD_NAV_DOWN_PRESSED, testOnControl);
    }

    static bool IS_GAME_KEYBOARD_NAV_LEFT_PRESSED(bool testOnControl)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GAME_KEYBOARD_NAV_LEFT_PRESSED, testOnControl);
    }

    static bool IS_GAME_KEYBOARD_NAV_RIGHT_PRESSED(bool testOnControl)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GAME_KEYBOARD_NAV_RIGHT_PRESSED, testOnControl);
    }

    static bool IS_GAME_KEYBOARD_NAV_UP_PRESSED(bool testOnControl)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GAME_KEYBOARD_NAV_UP_PRESSED, testOnControl);
    }

    static bool IS_IN_CAR_FIRE_BUTTON_PRESSED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_IN_CAR_FIRE_BUTTON_PRESSED);
    }

    static bool IS_KEYBOARD_KEY_JUST_PRESSED(eKey key)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_KEYBOARD_KEY_JUST_PRESSED, key);
    }

    static bool IS_KEYBOARD_KEY_PRESSED(eKey key)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_KEYBOARD_KEY_PRESSED, key);
    }

    static bool IS_LOOK_INVERTED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_LOOK_INVERTED);
    }

    static bool IS_MOUSE_BUTTON_JUST_PRESSED(u32 button)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MOUSE_BUTTON_JUST_PRESSED, button);
    }

    static bool IS_MOUSE_BUTTON_PRESSED(u32 button)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MOUSE_BUTTON_PRESSED, button);
    }

    static bool IS_MOUSE_USING_VERTICAL_INVERSION()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MOUSE_USING_VERTICAL_INVERSION);
    }

    static bool IS_NUMLOCK_ENABLED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_NUMLOCK_ENABLED);
    }

    static bool IS_PC_USING_JOYPAD()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PC_USING_JOYPAD);
    }

    static bool IS_USING_CONTROLLER()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_USING_CONTROLLER);
    }

    static void SET_ALL_MOTION_CONTROL_PREFERENCES_ON_OFF()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_MOTION_CONTROL_PREFERENCES_ON_OFF);
    }

    static void SET_TEXT_INPUT_ACTIVE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_INPUT_ACTIVE, set);
    }

    static void SHAKE_PAD(u32 padIndex, s32 a2, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHAKE_PAD, padIndex, a2, a3);
    }

    static void SHAKE_PLAYERPAD_WHEN_CONTROLLER_DISABLED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHAKE_PLAYERPAD_WHEN_CONTROLLER_DISABLED);
    }

    static bool USING_STANDARD_CONTROLS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_USING_STANDARD_CONTROLS);
    }
}