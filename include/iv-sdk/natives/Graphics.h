#pragma once

namespace ScriptNatives
{
    static void ADD_SPHERE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_SPHERE);
    }

    static void CLEAR_TIMECYCLE_MODIFIER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_TIMECYCLE_MODIFIER);
    }

    static int CREATE_CHECKPOINT(int type, float x, float y, float z, float Unk709, float Unk710)
    {
        return NativeInvoke::Invoke<int, int, float, float, float, float, float>(NATIVE_CREATE_CHECKPOINT, type, x, y, z, Unk709, Unk710);
    }

    static void CREATE_USER_3D_MARKER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_USER_3D_MARKER);
    }

    static void DELETE_CHECKPOINT(unsigned int checkpoint)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_CHECKPOINT, checkpoint);
    }

    static void DRAW_CHECKPOINT(float x, float y, float z, float radius, int r, int g, int b)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CHECKPOINT, x, y, z, radius, r, g, b);
    }

    static void DRAW_CHECKPOINT_WITH_ALPHA(float x, float y, float z, float radius, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CHECKPOINT_WITH_ALPHA, x, y, z, radius, r, g, b, a);
    }

    static void DRAW_COLOURED_CYLINDER(float x, float y, float z, float Unk712, float Unk713, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_COLOURED_CYLINDER, x, y, z, Unk712, Unk713, r, g, b, a);
    }

    static void DRAW_CORONA(float x, float y, float z, float radius, ScriptAny Unk714, ScriptAny Unk715, int Unk716, int Unk717, int Unk718)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CORONA, x, y, z, radius, Unk714, Unk715, Unk716, Unk717, Unk718);
    }

    static void DRAW_CURVED_WINDOW(float Unk719, float Unk720, float Unk721, float Unk722, unsigned int alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CURVED_WINDOW, Unk719, Unk720, Unk721, Unk722, alpha);
    }

    static void DRAW_DEBUG_SPHERE(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_DEBUG_SPHERE, x, y, z, radius);
    }

    static void DRAW_LIGHT_WITH_RANGE(float x, float y, float z, int r, int g, int b, float width, float height)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_LIGHT_WITH_RANGE, x, y, z, r, g, b, width, height);
    }

    static void DRAW_MOVIE(float Unk735, float Unk736, float Unk737, float Unk738, float Unk739, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_MOVIE, Unk735, Unk736, Unk737, Unk738, Unk739, r, g, b, a);
    }

    static void DRAW_RECT(float x1, float y1, float x2, float y2, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_RECT, x1, y1, x2, y2, r, g, b, a);
    }

    static void DRAW_SPHERE(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_SPHERE, x, y, z, radius);
    }

    static void DRAW_SPRITE(unsigned int texture, float xsize, float ysize, float width, float height, float angle, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_SPRITE, texture, xsize, ysize, width, height, angle, r, g, b, a);
    }

    static void DRAW_SPRITE_WITH_UV(unsigned int texture, float Unk748, float Unk749, float Unk750, float Unk751, float angle, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_SPRITE_WITH_UV, texture, Unk748, Unk749, Unk750, Unk751, angle, r, g, b, a);
    }

    static void DRAW_TOPLEVEL_SPRITE(unsigned int texture, float Unk760, float Unk761, float Unk762, float Unk763, float angle, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_TOPLEVEL_SPRITE, texture, Unk760, Unk761, Unk762, Unk763, angle, r, g, b, a);
    }

    static void DRAW_WINDOW(float Unk764, float Unk765, float Unk766, float Unk767, const char* str, unsigned int alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_WINDOW, Unk764, Unk765, Unk766, Unk767, str, alpha);
    }

    static void ENABLE_DEFERRED_LIGHTING(b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_DEFERRED_LIGHTING, enable);
    }

    static void ENABLE_FANCY_WATER(b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_FANCY_WATER, enable);
    }

    static void ENABLE_FOV_LOD_MULTIPLIER(b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_FOV_LOD_MULTIPLIER, enable);
    }

    static void ENABLE_SHADOWS(b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_SHADOWS, enable);
    }

    static void EVOLVE_PTFX(unsigned int ptfx, const char* evolvetype, float val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EVOLVE_PTFX, ptfx, evolvetype, val);
    }

    static void FORCE_LOADING_SCREEN(b8 force)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_LOADING_SCREEN, force);
    }

    static void FORCE_NOISE_OFF(b8 off)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_NOISE_OFF, off);
    }

    static b8 GET_IS_HIDEF()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_IS_HIDEF);
    }

    static b8 GET_IS_WIDESCREEN()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_IS_WIDESCREEN);
    }

    static void GET_PHYSICAL_SCREEN_RESOLUTION(float* x, float* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PHYSICAL_SCREEN_RESOLUTION, x, y);
    }

    static void GET_SCREEN_RESOLUTION(int* x, int* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCREEN_RESOLUTION, x, y);
    }

    static Texture GET_TEXTURE(TextureDict dictionary, const ch* textureName)
    {
        return NativeInvoke::Invoke<Texture>(NATIVE_GET_TEXTURE, dictionary, textureName);
    }

    static Texture GET_TEXTURE_FROM_STREAMED_TXD(const char* txdName, const char* textureName)
    {
        return NativeInvoke::Invoke<Texture>(NATIVE_GET_TEXTURE_FROM_STREAMED_TXD, txdName, textureName);
    }

    static void GET_TEXTURE_FROM_STREAMED_TXD()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TEXTURE_FROM_STREAMED_TXD);
    }

    static void GET_TEXTURE_RESOLUTION(unsigned int texture, float* x, float* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TEXTURE_RESOLUTION, texture, x, y);
    }

    static TextureDict GET_TXD(const ch* txdName)
    {
        return NativeInvoke::Invoke<TextureDict>(NATIVE_GET_TXD, txdName);
    }

    static b8 HAS_STREAMED_TXD_LOADED(const char* txdName)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_STREAMED_TXD_LOADED, txdName);
    }

    static void LINE(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LINE, x0, y0, z0, x1, y1, z1);
    }

    static void LOAD_TXD()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_TXD);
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

    static void RELEASE_TEXTURE(Texture texture)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_TEXTURE, texture);
    }

    static void REMOVE_PTFX_FROM_PED(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PTFX_FROM_PED, ped);
    }

    static void REMOVE_PTFX_FROM_VEHICLE(Vehicle veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PTFX_FROM_VEHICLE, veh);
    }

    static void REMOVE_SPHERE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_SPHERE);
    }

    static void REMOVE_TXD(TextureDict txd)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_TXD, txd);
    }

    static void REMOVE_USER_3D_MARKER(unsigned int marker)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_USER_3D_MARKER, marker);
    }

    static void REQUEST_STREAMED_TXD(const char* txdName, b8 unknown)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_STREAMED_TXD, txdName, unknown);
    }

    static void SET_CURRENT_MOVIE(const char* filename)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CURRENT_MOVIE, filename);
    }

    static void SET_GLOBAL_RENDER_FLAGS(b8 Unk507, b8 Unk508, b8 Unk509, b8 Unk510)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GLOBAL_RENDER_FLAGS, Unk507, Unk508, Unk509, Unk510);
    }

    static void SET_MASK(float Unk774, float Unk775, float Unk776, float Unk777)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MASK, Unk774, Unk775, Unk776, Unk777);
    }

    static void SET_MOVIE_TIME(float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOVIE_TIME, time);
    }

    static void SET_MOVIE_VOLUME(float volume)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOVIE_VOLUME, volume);
    }

    static void SET_PTFX_CAM_INSIDE_VEHICLE(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PTFX_CAM_INSIDE_VEHICLE, set);
    }

    static void SET_SPRITES_DRAW_BEFORE_FADE(b8 set)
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

    static void START_PTFX()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PTFX);
    }

    static unsigned int START_PTFX_ON_OBJ(const char* name, Object obj, float x, float y, float z, float yaw, float pitch, float roll, float scale)
    {
        return NativeInvoke::Invoke<unsigned int>(NATIVE_START_PTFX_ON_OBJ, name, obj, x, y, z, yaw, pitch, roll, scale);
    }

    static void START_PTFX_ON_OBJ_BONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PTFX_ON_OBJ_BONE);
    }

    static void START_PTFX_ON_PED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PTFX_ON_PED);
    }

    static void START_PTFX_ON_PED_BONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PTFX_ON_PED_BONE);
    }

    static void START_PTFX_ON_VEH()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PTFX_ON_VEH);
    }

    static void STOP_MOVIE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_MOVIE);
    }

    static void STOP_PTFX(unsigned int ptfx)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PTFX, ptfx);
    }

    static void TOGGLE_TOPLEVEL_SPRITE(b8 toggle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TOGGLE_TOPLEVEL_SPRITE, toggle);
    }

    static b8 TRIGGER_PTFX(const char* name, float x, float y, float z, float Unk1062, float Unk1063, float Unk1064, unsigned int flags)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_TRIGGER_PTFX, name, x, y, z, Unk1062, Unk1063, Unk1064, flags);
    }

    static b8 TRIGGER_PTFX_ON_OBJ(const char* name, Object obj, float x, float y, float z, float Unk1065, float Unk1066, float Unk1067, unsigned int flags)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_TRIGGER_PTFX_ON_OBJ, name, obj, x, y, z, Unk1065, Unk1066, Unk1067, flags);
    }

    static b8 TRIGGER_PTFX_ON_OBJ_BONE(const char* name, Object obj, float x, float y, float z, float Unk1068, float Unk1069, float Unk1070, int objbone, unsigned int flags)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_TRIGGER_PTFX_ON_OBJ_BONE, name, obj, x, y, z, Unk1068, Unk1069, Unk1070, objbone, flags);
    }

    static b8 TRIGGER_PTFX_ON_PED(const char* name, Ped ped, float x, float y, float z, float Unk1071, float Unk1072, float Unk1073, unsigned int flags)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_TRIGGER_PTFX_ON_PED, name, ped, x, y, z, Unk1071, Unk1072, Unk1073, flags);
    }

    static b8 TRIGGER_PTFX_ON_PED_BONE(const char* name, Ped ped, float x, float y, float z, float Unk1074, float Unk1075, float Unk1076, int pedbone, unsigned int flags)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_TRIGGER_PTFX_ON_PED_BONE, name, ped, x, y, z, Unk1074, Unk1075, Unk1076, pedbone, flags);
    }

    static b8 TRIGGER_PTFX_ON_VEH(const char* name, Vehicle veh, float x, float y, float z, float Unk1077, float Unk1078, float Unk1079, float Unk1080)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_TRIGGER_PTFX_ON_VEH, name, veh, x, y, z, Unk1077, Unk1078, Unk1079, Unk1080);
    }

    static void UPDATE_PTFX_OFFSETS(unsigned int ptfx, float x, float y, float z, float Unk1081, float Unk1082, float Unk1083)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UPDATE_PTFX_OFFSETS, ptfx, x, y, z, Unk1081, Unk1082, Unk1083);
    }

    static void USE_MASK(b8 use)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_USE_MASK, use);
    }

    static void WASH_VEHICLE_TEXTURES(Vehicle vehicle, unsigned int intensity)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WASH_VEHICLE_TEXTURES, vehicle, intensity);
    }
}