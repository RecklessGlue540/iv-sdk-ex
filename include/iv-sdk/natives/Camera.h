#pragma once

namespace ScriptNatives
{
    static void ACTIVATE_SCRIPTED_CAMS(bool a1, bool a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_SCRIPTED_CAMS, a1, a2);
    }

    static void ACTIVATE_VIEWPORT(s32 viewportId, bool activate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_VIEWPORT, viewportId, activate);
    }

    static void ADD_CAM_SPLINE_NODE(PoolHandle cam1, PoolHandle cam2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_CAM_SPLINE_NODE, cam1, cam2);
    }

    static void ADD_PED_TO_CINEMATOGRAPHY_AI(PoolHandle camera, PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_PED_TO_CINEMATOGRAPHY_AI, camera, ped);
    }

    static bool ARE_WIDESCREEN_BORDERS_ACTIVE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_ARE_WIDESCREEN_BORDERS_ACTIVE);
    }

    static void ATTACH_CAM_TO_OBJECT(PoolHandle camera, PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAM_TO_OBJECT, camera, obj);
    }

    static void ATTACH_CAM_TO_PED(PoolHandle camera, PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAM_TO_PED, camera, ped);
    }

    static void ATTACH_CAM_TO_VEHICLE(PoolHandle camera, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAM_TO_VEHICLE, camera, vehicle);
    }

    static void ATTACH_CAM_TO_VIEWPORT(PoolHandle camera, s32 viewportId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAM_TO_VIEWPORT, camera, viewportId);
    }

    static void BEGIN_CAM_COMMANDS(s32* a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BEGIN_CAM_COMMANDS, a1);
    }

    // Returns whether this sphere is visible to this camera.
    static bool CAM_IS_SPHERE_VISIBLE(PoolHandle camera, float x, float y, float z, float radius)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAM_IS_SPHERE_VISIBLE, camera, x, y, z, radius);
    }

    static void CAM_PROCESS(PoolHandle camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_PROCESS, camera);
    }

    static void CAM_RESTORE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_RESTORE);
    }

    static void CAM_RESTORE_JUMPCUT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_RESTORE_JUMPCUT);
    }

    static void CAM_SEQUENCE_CLOSE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_CLOSE);
    }

    static void CAM_SEQUENCE_GET_PROGRESS(u32 camSequence, s32* progress)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_GET_PROGRESS, camSequence, progress);
    }

    static void CAM_SEQUENCE_OPEN(s32* camSequence)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_OPEN, camSequence);
    }

    static void CAM_SEQUENCE_REMOVE(s32 camSequence)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_REMOVE, camSequence);
    }

    static void CAM_SEQUENCE_START(s32 camSequence)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_START, camSequence);
    }

    static void CAM_SEQUENCE_STOP(s32 camSequence)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_STOP, camSequence);
    }

    static void CAM_SEQUENCE_WAIT(s32 camSequence, s32 howLongMs)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_WAIT, camSequence, howLongMs);
    }

    static void CAM_SET_CINEMATIC(PoolHandle targetVehicle, bool unused)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_CINEMATIC, targetVehicle, unused);
    }

    static void CAM_SET_DOLLY_ZOOM_LOCK(PoolHandle camera, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_DOLLY_ZOOM_LOCK, camera, set);
    }

    static void CAM_SET_INTERPOLATION_DETAILS(u32 fadeDuration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_INTERPOLATION_DETAILS, fadeDuration);
    }

    // type can be [0, 4]
    static void CAM_SET_INTERP_GRAPH_POS(PoolHandle camera, u32 type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_INTERP_GRAPH_POS, camera, type);
    }

    // type can be [0, 4]
    static void CAM_SET_INTERP_GRAPH_ROT(PoolHandle camera, u32 type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_INTERP_GRAPH_ROT, camera, type);
    }

    static void CAM_SET_INTERP_STATE_SRC(PoolHandle camera, s32 src)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_INTERP_STATE_SRC, camera, src);
    }

    static void CLEAR_ROOM_FOR_VIEWPORT(s32 viewportId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_VIEWPORT, viewportId);
    }

    static void CLONE_CAM(PoolHandle camera, PoolHandle* camcopy)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLONE_CAM, camera, camcopy);
    }

    static u32 COUNT_SCRIPT_CAMS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_COUNT_SCRIPT_CAMS);
    }

    static u32 COUNT_SCRIPT_CAMS_BY_TYPE_AND_OR_STATE(u32 type, bool active, bool a3, bool deleted)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_COUNT_SCRIPT_CAMS_BY_TYPE_AND_OR_STATE, type, active, a3, deleted);
    }

    static void CREATE_CAM(u32 type, PoolHandle* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CAM, type, camera);
    }

    static void CREATE_VIEWPORT(s32* viewportId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_VIEWPORT, viewportId);
    }

    static void DESTROY_ALL_CAMS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_ALL_CAMS);
    }

    static void DESTROY_ALL_SCRIPT_VIEWPORTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_ALL_SCRIPT_VIEWPORTS);
    }

    static void DESTROY_CAM(PoolHandle camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_CAM, camera);
    }

    static void DESTROY_VIEWPORT(s32 viewportId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_VIEWPORT, viewportId);
    }

    static void DETACH_CAM_FROM_VIEWPORT(PoolHandle camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_CAM_FROM_VIEWPORT, camera);
    }

    static bool DOES_CAM_EXIST(PoolHandle camera)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_CAM_EXIST, camera);
    }

    static bool DOES_VIEWPORT_EXIST(s32 viewportId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_VIEWPORT_EXIST, viewportId);
    }

    static void DO_SCREEN_FADE_IN(u32 durationMs)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_SCREEN_FADE_IN, durationMs);
    }

    static void DO_SCREEN_FADE_IN_UNHACKED(u32 durationMs)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_SCREEN_FADE_IN_UNHACKED, durationMs);
    }

    static void DO_SCREEN_FADE_OUT(u32 durationMs)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_SCREEN_FADE_OUT, durationMs);
    }

    static void DO_SCREEN_FADE_OUT_UNHACKED(u32 durationMs)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_SCREEN_FADE_OUT_UNHACKED, durationMs);
    }

    static void ENABLE_CAM_COLLISION(PoolHandle camera, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_CAM_COLLISION, camera, enable);
    }

    static void ENABLE_DEBUG_CAM(bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_DEBUG_CAM, enable);
    }

    static void END_CAM_COMMANDS(s32* a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_END_CAM_COMMANDS, a1);
    }

    static void FORCE_GAME_TELESCOPE_CAM(bool force)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_GAME_TELESCOPE_CAM, force);
    }

    static void FORCE_NO_CAM_PAUSE(bool foce)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_NO_CAM_PAUSE, foce);
    }

    static void GET_CAM_FAR_CLIP(PoolHandle camera, float* clip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_FAR_CLIP, camera, clip);
    }

    static void GET_CAM_FAR_DOF(PoolHandle camera, float* fardof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_FAR_DOF, camera, fardof);
    }

    static void GET_CAM_FOV(PoolHandle camera, float* fov)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_FOV, camera, fov);
    }

    static void GET_CAM_MOTION_BLUR(PoolHandle camera, s32* blur)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_MOTION_BLUR, camera, blur);
    }

    static void GET_CAM_NEAR_CLIP(PoolHandle camera, float* clip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_NEAR_CLIP, camera, clip);
    }

    static void GET_CAM_NEAR_DOF(PoolHandle camera, float* dof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_NEAR_DOF, camera, dof);
    }

    static void GET_CAM_POS(PoolHandle camera, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_POS, camera, pX, pY, pZ);
    }

    static void GET_CAM_ROT(PoolHandle camera, float* angleX, float* angleY, float* angleZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_ROT, camera, angleX, angleY, angleZ);
    }

    static u32 GET_CAM_STATE(PoolHandle camera)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CAM_STATE, camera);
    }

    static void GET_CINEMATIC_CAM(PoolHandle* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CINEMATIC_CAM, camera);
    }

    static void GET_DEBUG_CAM(PoolHandle* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEBUG_CAM, camera);
    }

    static void GET_FOLLOW_VEHICLE_CAM_SUBMODE(s32* mode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FOLLOW_VEHICLE_CAM_SUBMODE, mode);
    }

    static void GET_FREE_CAM(PoolHandle* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FREE_CAM, camera);
    }

    static void GET_GAME_CAM(PoolHandle* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GAME_CAM, camera);
    }

    static void GET_GAME_CAM_CHILD(PoolHandle* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GAME_CAM_CHILD, camera);
    }

    static void GET_GAME_VIEWPORT_ID(s32* viewportId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GAME_VIEWPORT_ID, viewportId);
    }

    static void GET_KEY_FOR_VIEWPORT_IN_ROOM(s32 viewportId, s32* roomkey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_KEY_FOR_VIEWPORT_IN_ROOM, viewportId, roomkey);
    }

    static void GET_RADAR_VIEWPORT_ID(s32* viewportId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RADAR_VIEWPORT_ID, viewportId);
    }

    static void GET_ROOT_CAM(PoolHandle* rootcam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ROOT_CAM, rootcam);
    }

    static u32 GET_SCREEN_FADE_ALPHA()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_SCREEN_FADE_ALPHA);
    }

    static void GET_SCREEN_VIEWPORT_ID(s32* viewportId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCREEN_VIEWPORT_ID, viewportId);
    }

    static void GET_SCRIPT_CAM(PoolHandle* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCRIPT_CAM, camera);
    }

    static void GET_SCRIPT_DRAW_CAM(PoolHandle* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCRIPT_DRAW_CAM, camera);
    }

    // Transforms the world coordinates (x, y, z) into screen coordinates (outX, outY) for the given viewportId.
    static bool GET_VIEWPORT_POSITION_OF_COORD(float x, float y, float z, s32 viewportId, float* outX, float* outY)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_VIEWPORT_POSITION_OF_COORD, x, y, z, viewportId, outX, outY);
    }

    static void GET_VIEWPORT_POS_AND_SIZE(s32 viewportId, float* x, float* y, float* sizeX, float* sizeY)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VIEWPORT_POS_AND_SIZE, viewportId, x, y, sizeX, sizeY);
    }

    static void HINT_CAM(float x, float y, float z, s32 a4, s32 a5, s32 a6, s32 a7)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HINT_CAM, x, y, z, a4, a5, a6, a7);
    }

    static bool IS_CAM_ACTIVE(PoolHandle camera)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAM_ACTIVE, camera);
    }

    /*
    static u32 IS_CAM_COLLIDING(u32 a1, u32 a2)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_IS_CAM_COLLIDING, a1, a2);
    }
    */

    // CCamCinematicHeliChase related.
    static bool IS_CAM_HAPPY(PoolHandle camera)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAM_HAPPY, camera);
    }

    static bool IS_CAM_INTERPOLATING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAM_INTERPOLATING);
    }

    static bool IS_CAM_PROPAGATING(PoolHandle camera)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAM_PROPAGATING, camera);
    }

    static bool IS_CAM_SEQUENCE_COMPLETE(s32 camSequence)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAM_SEQUENCE_COMPLETE, camSequence);
    }

    /*
    static bool IS_CAM_SHAKING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAM_SHAKING);
    }
    */

    static bool IS_DEBUG_CAMERA_ON()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_DEBUG_CAMERA_ON);
    }

    static bool IS_FOLLOW_VEHICLE_CAM_OFFSET_ACTIVE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_FOLLOW_VEHICLE_CAM_OFFSET_ACTIVE);
    }

    static bool IS_HINT_RUNNING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_HINT_RUNNING);
    }

    static bool IS_SCREEN_FADED_IN()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SCREEN_FADED_IN);
    }

    static bool IS_SCREEN_FADED_OUT()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SCREEN_FADED_OUT);
    }

    static bool IS_SCREEN_FADING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SCREEN_FADING);
    }

    static bool IS_SCREEN_FADING_IN()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SCREEN_FADING_IN);
    }

    static bool IS_SCREEN_FADING_OUT()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SCREEN_FADING_OUT);
    }

    static bool IS_SPECIFIC_CAM_INTERPOLATING(PoolHandle camera)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SPECIFIC_CAM_INTERPOLATING, camera);
    }

    static bool IS_VIEWPORT_ACTIVE(s32 viewportId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_VIEWPORT_ACTIVE, viewportId);
    }

    static void POINT_CAM_AT_CAM(PoolHandle camera, PoolHandle targetCam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_CAM_AT_CAM, camera, targetCam);
    }

    static void POINT_CAM_AT_COORD(PoolHandle camera, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_CAM_AT_COORD, camera, x, y, z);
    }

    static void POINT_CAM_AT_OBJECT(PoolHandle camera, PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_CAM_AT_OBJECT, camera, obj);
    }

    static void POINT_CAM_AT_PED(PoolHandle camera, PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_CAM_AT_PED, camera, ped);
    }

    static void POINT_CAM_AT_VEHICLE(PoolHandle camera, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_CAM_AT_VEHICLE, camera, vehicle);
    }

    static void POINT_FIXED_CAM(float angleX, float angleY, float angleZ, u32 createNewCam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_FIXED_CAM, angleX, angleY, angleZ, createNewCam);
    }

    static void POINT_FIXED_CAM_AT_OBJ(PoolHandle obj, PoolHandle camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_FIXED_CAM_AT_OBJ, obj, camera);
    }

    static void POINT_FIXED_CAM_AT_PED(PoolHandle ped, PoolHandle camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_FIXED_CAM_AT_PED, ped, camera);
    }

    static void POINT_FIXED_CAM_AT_POS(float x, float y, float z, PoolHandle camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_FIXED_CAM_AT_POS, x, y, z, camera);
    }

    static void POINT_FIXED_CAM_AT_VEHICLE(PoolHandle vehicle, PoolHandle camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_FIXED_CAM_AT_VEHICLE, vehicle, camera);
    }

    static void PROSTITUTE_CAM_ACTIVATE(bool activate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PROSTITUTE_CAM_ACTIVATE, activate);
    }

    static void RESET_CAM_INTERP_CUSTOM_SPEED_GRAPH()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_CAM_INTERP_CUSTOM_SPEED_GRAPH);
    }

    static void RESET_CAM_SPLINE_CUSTOM_SPEED_GRAPH()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_CAM_SPLINE_CUSTOM_SPEED_GRAPH);
    }

    static void SET_BLOCK_CAMERA_TOGGLE(bool block)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLOCK_CAMERA_TOGGLE, block);
    }

    static void SET_CAMERA_AUTO_SCRIPT_ACTIVATION(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAMERA_AUTO_SCRIPT_ACTIVATION, set);
    }

    static void SET_CAMERA_BEGIN_CAM_COMMANDS_REQUIRED(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAMERA_BEGIN_CAM_COMMANDS_REQUIRED, set);
    }

    static void SET_CAMERA_CONTROLS_DISABLED_WITH_PLAYER_CONTROLS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAMERA_CONTROLS_DISABLED_WITH_PLAYER_CONTROLS, set);
    }

    static void SET_CAMERA_STATE(PoolHandle camera, s32 state)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAMERA_STATE, camera, state);
    }

    static void SET_CAM_ACTIVE(PoolHandle camera, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_ACTIVE, camera, value);
    }

    static void SET_CAM_ATTACH_OFFSET(PoolHandle camera, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_ATTACH_OFFSET, camera, x, y, z);
    }

    static void SET_CAM_ATTACH_OFFSET_IS_RELATIVE(PoolHandle camera, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_ATTACH_OFFSET_IS_RELATIVE, camera, set);
    }

    static void SET_CAM_BEHIND_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_BEHIND_PED, ped);
    }

    static void SET_CAM_COMPONENT_SHAKE(PoolHandle camera, s32 componentid, s32 a3, s32 time, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_COMPONENT_SHAKE, camera, componentid, a3, time, x, y, z);
    }

    static void SET_CAM_DOF_FOCUSPOINT(PoolHandle camera, float x, float y, float z, float a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_DOF_FOCUSPOINT, camera, x, y, z, a5);
    }

    static void SET_CAM_FAR_CLIP(PoolHandle camera, float farClip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_FAR_CLIP, camera, farClip);
    }

    static void SET_CAM_FAR_DOF(PoolHandle camera, float farDof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_FAR_DOF, camera, farDof);
    }

    static void SET_CAM_FOV(PoolHandle camera, float fov)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_FOV, camera, fov);
    }

    static void SET_CAM_INHERIT_ROLL_OBJECT(PoolHandle camera, PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INHERIT_ROLL_OBJECT, camera, obj);
    }

    static void SET_CAM_INHERIT_ROLL_PED(PoolHandle camera, PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INHERIT_ROLL_PED, camera, ped);
    }

    static void SET_CAM_INHERIT_ROLL_VEHICLE(PoolHandle camera, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INHERIT_ROLL_VEHICLE, camera, vehicle);
    }

    static void SET_CAM_INTERP_CUSTOM_SPEED_GRAPH(float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INTERP_CUSTOM_SPEED_GRAPH, speed);
    }

    static void SET_CAM_INTERP_DETAIL_ROT_STYLE_ANGLES(s32 a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INTERP_DETAIL_ROT_STYLE_ANGLES, a1);
    }

    static void SET_CAM_INTERP_DETAIL_ROT_STYLE_QUATS(s32 a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INTERP_DETAIL_ROT_STYLE_QUATS, a1);
    }

    static void SET_CAM_INTERP_STYLE_CORE(s32 cam0, s32 cam1, s32 cam2, s32 time, bool flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INTERP_STYLE_CORE, cam0, cam1, cam2, time, flag);
    }

    static void SET_CAM_INTERP_STYLE_DETAILED(PoolHandle camera, bool a1, bool a2, bool a3, bool a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INTERP_STYLE_DETAILED, camera, a1, a2, a3, a4);
    }

    static void SET_CAM_IN_FRONT_OF_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_IN_FRONT_OF_PED, ped);
    }

    static void SET_CAM_MOTION_BLUR(PoolHandle camera, float blur)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_MOTION_BLUR, camera, blur);
    }

    /*
    static void SET_CAM_NAME(PoolHandle camera, const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_NAME, camera, name);
    }
    */

    static void SET_CAM_NEAR_CLIP(PoolHandle camera, float nearClip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_NEAR_CLIP, camera, nearClip);
    }

    static void SET_CAM_NEAR_DOF(PoolHandle camera, float dof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_NEAR_DOF, camera, dof);
    }

    static void SET_CAM_POINT_OFFSET(PoolHandle camera, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_POINT_OFFSET, camera, x, y, z);
    }

    static void SET_CAM_POINT_OFFSET_IS_RELATIVE(PoolHandle camera, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_POINT_OFFSET_IS_RELATIVE, camera, set);
    }

    static void SET_CAM_POS(PoolHandle camera, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_POS, camera, x, y, z);
    }

    static void SET_CAM_PROPAGATE(PoolHandle camera, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_PROPAGATE, camera, value);
    }

    static void SET_CAM_ROLL(PoolHandle camera, float roll)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_ROLL, camera, roll);
    }

    static void SET_CAM_ROT(PoolHandle camera, float angleX, float angleY, float angleZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_ROT, camera, angleX, angleY, angleZ);
    }

    // type can be [0, 8]
    // a3 can be -1 or 0.
    static void SET_CAM_SHAKE(PoolHandle camera, u32 type, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SHAKE, camera, type, a3);
    }

    static void SET_CAM_SPLINE_CUSTOM_SPEED_GRAPH(float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SPLINE_CUSTOM_SPEED_GRAPH, speed);
    }

    static void SET_CAM_SPLINE_DURATION(PoolHandle camera, s32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SPLINE_DURATION, camera, duration);
    }

    static void SET_CAM_SPLINE_PROGRESS(PoolHandle camera, float progress)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SPLINE_PROGRESS, camera, progress);
    }

    static void SET_CAM_SPLINE_SPEED_CONSTANT(PoolHandle camera, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SPLINE_SPEED_CONSTANT, camera, set);
    }

    static void SET_CAM_SPLINE_SPEED_GRAPH(PoolHandle camera, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SPLINE_SPEED_GRAPH, camera, a2);
    }

    static void SET_CAM_STATE(PoolHandle camera, u32 state)
    {
        NativeInvoke::Invoke<u32>(NATIVE_SET_CAM_STATE, camera, state);
    }

    static void SET_CAM_TARGET_PED(PoolHandle camera, PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_TARGET_PED, camera, ped);
    }

    static void SET_CINEMATIC_BUTTON_ENABLED(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CINEMATIC_BUTTON_ENABLED, set);
    }

    static void SET_COLLIDE_WITH_PEDS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_COLLIDE_WITH_PEDS, set);
    }

    static void SET_DRUNK_CAM(PoolHandle camera, float val, s32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DRUNK_CAM, camera, val, duration);
    }

    static void SET_ENABLE_NEAR_CLIP_SCAN(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ENABLE_NEAR_CLIP_SCAN, set);
    }

    static void SET_FIXED_CAM_POS(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FIXED_CAM_POS, x, y, z);
    }

    static void SET_FOLLOW_PED_PITCH_LIMIT_DOWN(float pitchdownlim)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FOLLOW_PED_PITCH_LIMIT_DOWN, pitchdownlim);
    }

    static void SET_FOLLOW_PED_PITCH_LIMIT_UP(float pitchuplim)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FOLLOW_PED_PITCH_LIMIT_UP, pitchuplim);
    }

    static void SET_FOLLOW_VEHICLE_CAM_OFFSET(bool a1, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FOLLOW_VEHICLE_CAM_OFFSET, a1, x, y, z);
    }

    static void SET_FOLLOW_VEHICLE_CAM_SUBMODE(s32 mode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FOLLOW_VEHICLE_CAM_SUBMODE, mode);
    }

    static void SET_FORCE_LOOK_BEHIND(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FORCE_LOOK_BEHIND, set);
    }

    static void SET_FOV_CHANNEL_SCRIPT(bool b1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FOV_CHANNEL_SCRIPT, b1);
    }

    static void SET_GAME_CAMERA_CONTROLS_ACTIVE(bool active)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GAME_CAMERA_CONTROLS_ACTIVE, active);
    }

    static void SET_GAME_CAM_HEADING(float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GAME_CAM_HEADING, heading);
    }

    static void SET_GAME_CAM_PITCH(float pitch)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GAME_CAM_PITCH, pitch);
    }

    static void SET_HINT_FOV(float fov)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HINT_FOV, fov);
    }

    static void SET_HINT_MOVE_IN_DIST(float dist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HINT_MOVE_IN_DIST, dist);
    }

    static void SET_HINT_MOVE_IN_DIST_DEFAULT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HINT_MOVE_IN_DIST_DEFAULT);
    }

    static void SET_HINT_TIMES(float Unk580, float Unk581, float Unk582)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HINT_TIMES, Unk580, Unk581, Unk582);
    }

    static void SET_HINT_TIMES_DEFAULT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HINT_TIMES_DEFAULT);
    }

    static void SET_INSTANT_WIDESCREEN_BORDERS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INSTANT_WIDESCREEN_BORDERS, set);
    }

    static void SET_INTERP_FROM_GAME_TO_SCRIPT(bool a1, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INTERP_FROM_GAME_TO_SCRIPT, a1, a2);
    }

    static void SET_INTERP_FROM_SCRIPT_TO_GAME(bool a1, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INTERP_FROM_SCRIPT_TO_GAME, a1, a2);
    }

    static void SET_INTERP_IN_OUT_VEHICLE_ENABLED_THIS_FRAME(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INTERP_IN_OUT_VEHICLE_ENABLED_THIS_FRAME, set);
    }

    static void SET_ROOM_FOR_VIEWPORT_BY_KEY(s32 viewportId, u32 roomkey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_VIEWPORT_BY_KEY, viewportId, roomkey);
    }

    static void SET_ROOM_FOR_VIEWPORT_BY_NAME(s32 viewportId, const char* roomname)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_VIEWPORT_BY_NAME, viewportId, roomname);
    }

    static void SET_ROT_ORDER(s32 order)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROT_ORDER, order);
    }

    static void SET_SCREEN_FADE(s32 viewportId, s32 Unk778, s32 Unk779, bool Unk780, s32 r, s32 g, s32 b, s32 a, s32 Unk781, float Unk782, float Unk783)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCREEN_FADE, viewportId, Unk778, Unk779, Unk780, r, g, b, a, Unk781, Unk782, Unk783);
    }

    static void SET_SNIPER_ZOOM_FACTOR(float factor)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SNIPER_ZOOM_FACTOR, factor);
    }

    static void SET_TELESCOPE_CAM_ANGLE_LIMITS(float a1, float a2, float a3, float a4, float a5, float a6)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TELESCOPE_CAM_ANGLE_LIMITS, a1, a2, a3, a4, a5, a6);
    }

    static void SET_TIME_CYCLE_FAR_CLIP_DISABLED(bool b1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIME_CYCLE_FAR_CLIP_DISABLED, b1);
    }

    static void SET_USE_HIGHDOF(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_USE_HIGHDOF, set);
    }

    static void SET_VIEWPORT(s32 viewportId, float x, float y, float width, float height)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VIEWPORT, viewportId, x, y, width, height);
    }

    static void SET_VIEWPORT_DESTINATION(s32 viewportId, float dest1X, float dest1Y, float dest2X, float dest2Y, s32 duration, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VIEWPORT_DESTINATION, viewportId, dest1X, dest1Y, dest2X, dest2Y, duration, style);
    }

    static void SET_VIEWPORT_MIRRORED(s32 viewportId, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VIEWPORT_MIRRORED, viewportId, set);
    }

    static void SET_VIEWPORT_PRIORITY(s32 viewportId, s32 priority)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VIEWPORT_PRIORITY, viewportId, priority);
    }

    static void SET_VIEWPORT_SHAPE(PoolHandle camera, s32 shape)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VIEWPORT_SHAPE, camera, shape);
    }

    static void SET_WIDESCREEN_BORDERS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WIDESCREEN_BORDERS, set);
    }

    // Copies the frame of camera to to camera1.
    static void SNAPSHOT_CAM(PoolHandle camera1, PoolHandle camera2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SNAPSHOT_CAM, camera1, camera2);
    }

    static void UNATTACH_CAM(PoolHandle camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNATTACH_CAM, camera);
    }

    static void UNINHERIT_CAM_ROLL(PoolHandle camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNINHERIT_CAM_ROLL, camera);
    }

    static void UNPOINT_CAM(PoolHandle camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNPOINT_CAM, camera);
    }
}