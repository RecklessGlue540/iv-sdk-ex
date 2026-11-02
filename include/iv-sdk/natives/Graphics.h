#pragma once

namespace ScriptNatives
{
    static void ADD_SPHERE(float x, float y, float z, float radius, u32 a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_SPHERE, x, y, z, radius, a5);
    }

    static void CLEAR_TIMECYCLE_MODIFIER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_TIMECYCLE_MODIFIER);
    }

    static u32 CREATE_CHECKPOINT(s32 type, float x, float y, float z, float a5, float a6)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_CREATE_CHECKPOINT, type, x, y, z, a5, a6);
    }

    /*
    static void CREATE_USER_3D_MARKER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_USER_3D_MARKER);
    }
    */

    static void DELETE_CHECKPOINT(u32 checkpoint)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_CHECKPOINT, checkpoint);
    }

    static void DRAW_CHECKPOINT(float x, float y, float z, float radius, u32 r, u32 g, u32 b)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CHECKPOINT, x, y, z, radius, r, g, b);
    }

    static void DRAW_CHECKPOINT_WITH_ALPHA(float x, float y, float z, float radius, u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CHECKPOINT_WITH_ALPHA, x, y, z, radius, r, g, b, a);
    }

    static void DRAW_COLOURED_CYLINDER(float x, float y, float z, float width, float length, u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_COLOURED_CYLINDER, x, y, z, width, length, r, g, b, a);
    }

    static void DRAW_CORONA(float x, float y, float z, float radius, s32 unused, s32 unused2, u32 r, u32 g, u32 b)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CORONA, x, y, z, radius, unused, unused2, r, g, b);
    }

    static void DRAW_CURVED_WINDOW(float x, float y, float width, float height, u32 alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CURVED_WINDOW, x, y, width, height, alpha);
    }

    /*
    static void DRAW_DEBUG_SPHERE(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_DEBUG_SPHERE, x, y, z, radius);
    }
    */

    static void DRAW_LIGHT_WITH_RANGE(float x, float y, float z, u32 r, u32 g, u32 b, float range, float intensity)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_LIGHT_WITH_RANGE, x, y, z, r, g, b, range, intensity);
    }

    static void DRAW_MOVIE(float a1, float a2, float a3, float a4, float a5, u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_MOVIE, a1, a2, a3, a4, a5, r, g, b, a);
    }

    static void DRAW_RECT(float x1, float y1, float x2, float y2, u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_RECT, x1, y1, x2, y2, r, g, b, a);
    }

    static void DRAW_SPHERE(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_SPHERE, x, y, z, radius);
    }

    static void DRAW_SPRITE(u32 texture, float sizeX, float sizeY, float width, float height, float angle, u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_SPRITE, texture, sizeX, sizeY, width, height, angle, r, g, b, a);
    }

    static void DRAW_SPRITE_WITH_UV(u32 texture, float a2, float a3, float a4, float a5, float angle, u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_SPRITE_WITH_UV, texture, a2, a3, a4, a5, angle, r, g, b, a);
    }

    static void DRAW_TOPLEVEL_SPRITE(u32 texture, float a2, float a3, float a4, float a5, float angle, u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_TOPLEVEL_SPRITE, texture, a2, a3, a4, a5, angle, r, g, b, a);
    }

    static void DRAW_WINDOW(float a1, float a2, float a3, float a4, const char* text, u32 alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_WINDOW, a1, a2, a3, a4, text, alpha);
    }

    static void ENABLE_DEFERRED_LIGHTING(bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_DEFERRED_LIGHTING, enable);
    }

    static void ENABLE_FANCY_WATER(bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_FANCY_WATER, enable);
    }

    static void ENABLE_FOV_LOD_MULTIPLIER(bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_FOV_LOD_MULTIPLIER, enable);
    }

    static void ENABLE_SHADOWS(bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_SHADOWS, enable);
    }

    static void EVOLVE_PTFX(u32 ptfx, const char* evolutionName, float val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EVOLVE_PTFX, ptfx, evolutionName, val);
    }

    static void FORCE_LOADING_SCREEN(bool force)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_LOADING_SCREEN, force);
    }

    static void FORCE_NOISE_OFF(bool off)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_NOISE_OFF, off);
    }

    // Returns whether the game is running in widescreen.
    static bool GET_IS_HIDEF()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_IS_HIDEF);
    }
    
    // Returns whether the game is running in widescreen.
    static bool GET_IS_WIDESCREEN()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_IS_WIDESCREEN);
    }

    // Gets the absolute screen resolution in pixels.
    static void GET_PHYSICAL_SCREEN_RESOLUTION(float* x, float* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PHYSICAL_SCREEN_RESOLUTION, x, y);
    }

    // Gets the absolute screen resolution in pixels.
    static void GET_SCREEN_RESOLUTION(u32* x, u32* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCREEN_RESOLUTION, x, y);
    }

    static ScriptTexture GET_TEXTURE(ScriptTxd txd, const char* textureName)
    {
        return NativeInvoke::Invoke<ScriptTexture>(NATIVE_GET_TEXTURE, txd, textureName);
    }

    static ScriptTexture GET_TEXTURE_FROM_STREAMED_TXD(const char* txdName, const char* textureName)
    {
        return NativeInvoke::Invoke<ScriptTexture>(NATIVE_GET_TEXTURE_FROM_STREAMED_TXD, txdName, textureName);
    }

    static ScriptTxd GET_TXD(const char* txdName)
    {
        return NativeInvoke::Invoke<ScriptTxd>(NATIVE_GET_TXD, txdName);
    }

    static bool HAS_STREAMED_TXD_LOADED(const char* txdName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_STREAMED_TXD_LOADED, txdName);
    }

    /*
    static void LINE(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LINE, x0, y0, z0, x1, y1, z1);
    }
    */

    static ScriptTxd LOAD_TXD(const char* txdName)
    {
        return NativeInvoke::Invoke<ScriptTxd>(NATIVE_LOAD_TXD, txdName);
    }

    static void MARK_STREAMED_TXD_AS_NO_LONGER_NEEDED(const char* txdName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_STREAMED_TXD_AS_NO_LONGER_NEEDED, txdName);
    }

    static void PLAY_MOVIE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_MOVIE);
    }

    static void RELEASE_MOVIE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_MOVIE);
    }

    static void RELEASE_TEXTURE(ScriptTexture texture)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_TEXTURE, texture);
    }

    static void REMOVE_PTFX_FROM_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PTFX_FROM_PED, ped);
    }

    static void REMOVE_PTFX_FROM_VEHICLE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PTFX_FROM_VEHICLE, vehicle);
    }

    static void REMOVE_SPHERE(u32 sphere)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_SPHERE, sphere);
    }

    static void REMOVE_TXD(ScriptTxd txd)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_TXD, txd);
    }

    static void REMOVE_USER_3D_MARKER(u32 marker)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_USER_3D_MARKER, marker);
    }

    static void REQUEST_STREAMED_TXD(const char* txdName, bool priorityRequest)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_STREAMED_TXD, txdName, priorityRequest);
    }

    static void SET_CURRENT_MOVIE(const char* filename)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CURRENT_MOVIE, filename);
    }

    static void SET_GLOBAL_RENDER_FLAGS(bool a1, bool a2, bool a3, bool a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GLOBAL_RENDER_FLAGS, a1, a2, a3, a4);
    }

    static void SET_MASK(float a1, float a2, float a3, float a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MASK, a1, a2, a3, a4);
    }

    static void SET_MOVIE_TIME(float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOVIE_TIME, time);
    }

    static void SET_MOVIE_VOLUME(float volume)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOVIE_VOLUME, volume);
    }

    static void SET_PTFX_CAM_INSIDE_VEHICLE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PTFX_CAM_INSIDE_VEHICLE, set);
    }

    static void SET_SPRITES_DRAW_BEFORE_FADE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SPRITES_DRAW_BEFORE_FADE, set);
    }

    static void SET_SPRITE_HDR_MULTIPLIER(float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SPRITE_HDR_MULTIPLIER, multiplier);
    }

    static void SET_TIMECYCLE_MODIFIER(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIMECYCLE_MODIFIER, name);
    }

    static void START_PTFX(const char* ptfxName, float x, float y, float z, float angleX, float angleY, float angleZ, u32 a8)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PTFX, ptfxName, x, y, z, angleX, angleY, angleZ, a8);
    }

    static u32 START_PTFX_ON_OBJ(const char* name, PoolHandle obj, float x, float y, float z, float angleX, float angleY, float angleZ, float scale)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_START_PTFX_ON_OBJ, name, obj, x, y, z, angleX, angleY, angleZ, scale);
    }

    static void START_PTFX_ON_OBJ_BONE(const char* ptfxName, PoolHandle obj, float x, float y, float z, float angleX, float angleY, float angleZ, u32 boneID, u32 a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PTFX_ON_OBJ_BONE, ptfxName, obj, x, y, z, angleX, angleY, angleZ, boneID, a10);
    }

    static void START_PTFX_ON_PED(const char* ptfxName, PoolHandle ped, float x, float y, float z, float angleX, float angleY, float angleZ, u32 a9)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PTFX_ON_PED, ped, x, y, z, angleX, angleY, angleZ, a9);
    }

    static void START_PTFX_ON_PED_BONE(const char* ptfxName, PoolHandle ped, float x, float y, float z, float angleX, float angleY, float angleZ, u32 boneID, u32 a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PTFX_ON_PED_BONE, ptfxName, ped, x, y, z, angleX, angleY, angleZ, boneID, a10);
    }

    static void START_PTFX_ON_VEH(const char* ptfxName, PoolHandle vehicle, float x, float y, float z, float angleX, float angleY, float angleZ, u32 a9)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PTFX_ON_VEH, ptfxName, vehicle, x, y, z, angleX, angleY, angleZ, a9);
    }

    static void STOP_MOVIE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_MOVIE);
    }

    static void STOP_PTFX(u32 ptfx)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PTFX, ptfx);
    }

    static void TOGGLE_TOPLEVEL_SPRITE(bool toggle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TOGGLE_TOPLEVEL_SPRITE, toggle);
    }

    static bool TRIGGER_PTFX(const char* name, float x, float y, float z, float angleX, float angleY, float angleZ, float a9)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_TRIGGER_PTFX, name, x, y, z, angleX, angleY, angleZ, a9);
    }

    static bool TRIGGER_PTFX_ON_OBJ(const char* name, PoolHandle obj, float x, float y, float z, float angleX, float angleY, float angleZ, float a9)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_TRIGGER_PTFX_ON_OBJ, name, obj, x, y, z, angleX, angleY, angleZ, a9);
    }

    static bool TRIGGER_PTFX_ON_OBJ_BONE(const char* name, PoolHandle obj, float x, float y, float z, float angleX, float angleY, float angleZ, u32 boneID, float a10)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_TRIGGER_PTFX_ON_OBJ_BONE, name, obj, x, y, z, angleX, angleY, angleZ, boneID, a10);
    }

    static bool TRIGGER_PTFX_ON_PED(const char* name, PoolHandle ped, float x, float y, float z, float angleX, float angleY, float angleZ, u32 a9)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_TRIGGER_PTFX_ON_PED, name, ped, x, y, z, angleX, angleY, angleZ, a9);
    }

    static bool TRIGGER_PTFX_ON_PED_BONE(const char* name, PoolHandle ped, float x, float y, float z, float angleX, float angleY, float angleZ, u32 boneID, float a10)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_TRIGGER_PTFX_ON_PED_BONE, name, ped, x, y, z, angleX, angleY, angleZ, boneID, a10);
    }

    static bool TRIGGER_PTFX_ON_VEH(const char* name, PoolHandle vehicle, float x, float y, float z, float angleX, float angleY, float angleZ, float a9)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_TRIGGER_PTFX_ON_VEH, name, vehicle, x, y, z, angleX, angleY, angleZ, a9);
    }

    static void UPDATE_PTFX_OFFSETS(u32 ptfx, float x, float y, float z, float angleX, float angleY, float angleZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UPDATE_PTFX_OFFSETS, ptfx, x, y, z, angleX, angleY, angleZ);
    }

    static void USE_MASK(bool use)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_USE_MASK, use);
    }

    static void WASH_VEHICLE_TEXTURES(PoolHandle vehicle, u32 intensity)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WASH_VEHICLE_TEXTURES, vehicle, intensity);
    }
}