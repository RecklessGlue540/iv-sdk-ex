#pragma once

namespace ScriptNatives
{
    static void ALLOW_EMERGENCY_SERVICES(b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_EMERGENCY_SERVICES, allow);
    }

    static b8 CAN_PHONE_BE_SEEN_ON_SCREEN()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_PHONE_BE_SEEN_ON_SCREEN);
    }

    static void CELL_CAM_ACTIVATE(b8 Unk551, b8 Unk552)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CELL_CAM_ACTIVATE, Unk551, Unk552);
    }

    static b8 CELL_CAM_IS_CHAR_VISIBLE(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CELL_CAM_IS_CHAR_VISIBLE, ped);
    }

    static b8 CELL_CAM_IS_CHAR_VISIBLE_NO_FACE_CHECK(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CELL_CAM_IS_CHAR_VISIBLE_NO_FACE_CHECK, ped);
    }

    static void CELL_CAM_SET_CENTRE_POS(float x, float y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CELL_CAM_SET_CENTRE_POS, x, y);
    }

    static void CELL_CAM_SET_COLOUR_BRIGHTNESS(float Unk553, float Unk554, float Unk555, float Unk556)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CELL_CAM_SET_COLOUR_BRIGHTNESS, Unk553, Unk554, Unk555, Unk556);
    }

    static void CELL_CAM_SET_ZOOM(float zoom)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CELL_CAM_SET_ZOOM, zoom);
    }

    static b8 CODE_WANTS_MOBILE_PHONE_REMOVED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CODE_WANTS_MOBILE_PHONE_REMOVED);
    }

    static b8 CODE_WANTS_MOBILE_PHONE_REMOVED_FOR_WEAPON_SWITCHING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CODE_WANTS_MOBILE_PHONE_REMOVED_FOR_WEAPON_SWITCHING);
    }

    static void CREATE_MOBILE_PHONE(int Unk799)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_MOBILE_PHONE, Unk799);
    }

    static void DESTROY_MOBILE_PHONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_MOBILE_PHONE);
    }

    static void DRAW_FRONTEND_HELPER_TEXT(const char* str0, const char* str1, b8 Unk734)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_FRONTEND_HELPER_TEXT, str0, str1, Unk734);
    }

    static void DRAW_SPRITE_FRONT_BUFF(float x0, float y0, float x1, float y1, float rotation, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_SPRITE_FRONT_BUFF, x0, y0, x1, y1, rotation, r, g, b, a);
    }

    static void DRAW_SPRITE_PHOTO(float x0, float y0, float x1, float y1, float rotation, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_SPRITE_PHOTO, x0, y0, x1, y1, rotation, r, g, b, a);
    }

    static void FLASH_WEAPON_ICON(b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLASH_WEAPON_ICON, on);
    }

    static void GET_MOBILE_PHONE_RENDER_ID(unsigned int* pRenderId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MOBILE_PHONE_RENDER_ID, pRenderId);
    }

    static void GET_SCRIPT_RENDERTARGET_RENDER_ID(unsigned int* pRenderId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCRIPT_RENDERTARGET_RENDER_ID, pRenderId);
    }

    static b8 HAS_POOL_OBJECT_COLLIDED_WITH_CUSHION(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_POOL_OBJECT_COLLIDED_WITH_CUSHION, obj);
    }

    static b8 HAS_POOL_OBJECT_COLLIDED_WITH_OBJECT(Object obj, Object otherObj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_POOL_OBJECT_COLLIDED_WITH_OBJECT, obj, otherObj);
    }

    static void INIT_FRONTEND_HELPER_TEXT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INIT_FRONTEND_HELPER_TEXT);
    }

    static void SCRIPT_IS_MOVING_MOBILE_PHONE_OFFSCREEN(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SCRIPT_IS_MOVING_MOBILE_PHONE_OFFSCREEN, set);
    }

    static void SCRIPT_IS_USING_MOBILE_PHONE(b8 set)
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

    static void SET_MOBILE_RADIO_ENABLED_DURING_GAMEPLAY(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOBILE_RADIO_ENABLED_DURING_GAMEPLAY, set);
    }

    static void SET_OBJECT_USED_IN_POOL_GAME(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_USED_IN_POOL_GAME, obj, set);
    }

    static void SET_USE_POOL_GAME_PHYSICS_SETTINGS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_USE_POOL_GAME_PHYSICS_SETTINGS, set);
    }

    static void TASK_CHAR_ARREST_CHAR(Ped ped0, Ped ped1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_ARREST_CHAR, ped0, ped1);
    }

    static b8 WANTED_STARS_ARE_FLASHING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_WANTED_STARS_ARE_FLASHING);
    }
}