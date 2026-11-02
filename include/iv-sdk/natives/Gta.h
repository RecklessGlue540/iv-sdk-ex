#pragma once

namespace ScriptNatives
{
    static void ALLOW_EMERGENCY_SERVICES(bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_EMERGENCY_SERVICES, allow);
    }

    static bool CAN_PHONE_BE_SEEN_ON_SCREEN()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_PHONE_BE_SEEN_ON_SCREEN);
    }

    static void CELL_CAM_ACTIVATE(bool photoUpdateActive, bool firstPerson)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CELL_CAM_ACTIVATE, photoUpdateActive, firstPerson);
    }

    // Returns whether this ped is visible to the camera phone.
    static bool CELL_CAM_IS_CHAR_VISIBLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CELL_CAM_IS_CHAR_VISIBLE, ped);
    }

    static bool CELL_CAM_IS_CHAR_VISIBLE_NO_FACE_CHECK(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CELL_CAM_IS_CHAR_VISIBLE_NO_FACE_CHECK, ped);
    }

    static void CELL_CAM_SET_CENTRE_POS(float x, float y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CELL_CAM_SET_CENTRE_POS, x, y);
    }

    static void CELL_CAM_SET_COLOUR_BRIGHTNESS(float red, float green, float blue, float brightness)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CELL_CAM_SET_COLOUR_BRIGHTNESS, red, green, blue, brightness);
    }

    static void CELL_CAM_SET_ZOOM(float zoom)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CELL_CAM_SET_ZOOM, zoom);
    }

    static bool CODE_WANTS_MOBILE_PHONE_REMOVED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CODE_WANTS_MOBILE_PHONE_REMOVED);
    }

    static bool CODE_WANTS_MOBILE_PHONE_REMOVED_FOR_WEAPON_SWITCHING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CODE_WANTS_MOBILE_PHONE_REMOVED_FOR_WEAPON_SWITCHING);
    }

    static void CREATE_MOBILE_PHONE(u32 type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_MOBILE_PHONE, type);
    }

    static void DESTROY_MOBILE_PHONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_MOBILE_PHONE);
    }

    static void DRAW_FRONTEND_HELPER_TEXT(const char* textTextLabel, char* buttonTextLabel, bool a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_FRONTEND_HELPER_TEXT, textTextLabel, buttonTextLabel, a3);
    }

    static void DRAW_SPRITE_FRONT_BUFF(float x0, float y0, float x1, float y1, float rotation, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_SPRITE_FRONT_BUFF, x0, y0, x1, y1, rotation, r, g, b, a);
    }

    static void DRAW_SPRITE_PHOTO(float x0, float y0, float x1, float y1, float rotation, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_SPRITE_PHOTO, x0, y0, x1, y1, rotation, r, g, b, a);
    }

    static void FLASH_WEAPON_ICON(bool on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLASH_WEAPON_ICON, on);
    }

    static void GET_MOBILE_PHONE_RENDER_ID(u32* renderId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOBILE_PHONE_RENDER_ID, renderId);
    }

    static void GET_SCRIPT_RENDERTARGET_RENDER_ID(u32* renderId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCRIPT_RENDERTARGET_RENDER_ID, renderId);
    }

    static bool HAS_POOL_OBJECT_COLLIDED_WITH_CUSHION(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_POOL_OBJECT_COLLIDED_WITH_CUSHION, obj);
    }

    static bool HAS_POOL_OBJECT_COLLIDED_WITH_OBJECT(PoolHandle obj, PoolHandle otherObj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_POOL_OBJECT_COLLIDED_WITH_OBJECT, obj, otherObj);
    }

    static void INIT_FRONTEND_HELPER_TEXT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INIT_FRONTEND_HELPER_TEXT);
    }

    static void SCRIPT_IS_MOVING_MOBILE_PHONE_OFFSCREEN(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SCRIPT_IS_MOVING_MOBILE_PHONE_OFFSCREEN, set);
    }

    static void SCRIPT_IS_USING_MOBILE_PHONE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SCRIPT_IS_USING_MOBILE_PHONE, set);
    }

    static void SET_MOBILE_PHONE_POSITION(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOBILE_PHONE_POSITION, x, y, z);
    }

    static void SET_MOBILE_PHONE_ROTATION(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOBILE_PHONE_ROTATION, x, y, z);
    }

    static void SET_MOBILE_PHONE_SCALE(float scale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOBILE_PHONE_SCALE, scale);
    }

    static void SET_MOBILE_RADIO_ENABLED_DURING_GAMEPLAY(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOBILE_RADIO_ENABLED_DURING_GAMEPLAY, set);
    }

    static void SET_OBJECT_USED_IN_POOL_GAME(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_USED_IN_POOL_GAME, obj, set);
    }

    static void SET_USE_POOL_GAME_PHYSICS_SETTINGS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_USE_POOL_GAME_PHYSICS_SETTINGS, set);
    }

    static void TASK_CHAR_ARREST_CHAR(PoolHandle ped1, PoolHandle ped2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_ARREST_CHAR, ped1, ped2);
    }

    static bool WANTED_STARS_ARE_FLASHING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_WANTED_STARS_ARE_FLASHING);
    }
}