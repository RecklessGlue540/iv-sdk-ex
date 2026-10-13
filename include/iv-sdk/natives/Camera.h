#pragma once

namespace ScriptNatives
{
    static void ACTIVATE_SCRIPTED_CAMS(b8 Unk538, b8 Unk539)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_SCRIPTED_CAMS, Unk538, Unk539);
    }

    static void ACTIVATE_VIEWPORT(int viewportid, b8 activate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_VIEWPORT, viewportid, activate);
    }

    static void ADD_CAM_SPLINE_NODE(int cam, int camnode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_CAM_SPLINE_NODE, cam, camnode);
    }

    static void ADD_PED_TO_CINEMATOGRAPHY_AI(int Unk28, Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_PED_TO_CINEMATOGRAPHY_AI, Unk28, ped);
    }

    static b8 ARE_WIDESCREEN_BORDERS_ACTIVE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_ARE_WIDESCREEN_BORDERS_ACTIVE);
    }

    static void ATTACH_CAM_TO_OBJECT(int cam, Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAM_TO_OBJECT, cam, obj);
    }

    static void ATTACH_CAM_TO_PED(int cam, Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAM_TO_PED, cam, ped);
    }

    static void ATTACH_CAM_TO_VEHICLE(int cam, Vehicle veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAM_TO_VEHICLE, cam, veh);
    }

    static void ATTACH_CAM_TO_VIEWPORT(int cam, int viewportid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAM_TO_VIEWPORT, cam, viewportid);
    }

    static void BEGIN_CAM_COMMANDS(int* Unk540)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BEGIN_CAM_COMMANDS, Unk540);
    }

    static b8 CAM_IS_SPHERE_VISIBLE(Camera camera, float pX, float pY, float pZ, float radius)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAM_IS_SPHERE_VISIBLE, camera, pX, pY, pZ, radius);
    }

    static void CAM_PROCESS(int cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_PROCESS, cam);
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

    static void CAM_SEQUENCE_GET_PROGRESS(int Unk541, int* progress)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_GET_PROGRESS, Unk541, progress);
    }

    static void CAM_SEQUENCE_OPEN(int Unk542)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_OPEN, Unk542);
    }

    static void CAM_SEQUENCE_REMOVE(int Unk543)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_REMOVE, Unk543);
    }

    static void CAM_SEQUENCE_START(int Unk544)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_START, Unk544);
    }

    static void CAM_SEQUENCE_STOP(int Unk545)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_STOP, Unk545);
    }

    static void CAM_SEQUENCE_WAIT(int cam, int time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SEQUENCE_WAIT, cam, time);
    }

    static void CAM_SET_CINEMATIC(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_CINEMATIC, veh, set);
    }

    static void CAM_SET_DOLLY_ZOOM_LOCK(int cam, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_DOLLY_ZOOM_LOCK, cam, set);
    }

    static void CAM_SET_INTERPOLATION_DETAILS(int Unk546)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_INTERPOLATION_DETAILS, Unk546);
    }

    static void CAM_SET_INTERP_GRAPH_POS(int cam, int Unk547)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_INTERP_GRAPH_POS, cam, Unk547);
    }

    static void CAM_SET_INTERP_GRAPH_ROT(int cam, int val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_INTERP_GRAPH_ROT, cam, val);
    }

    static void CAM_SET_INTERP_STATE_SRC(int cam, int Unk548)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAM_SET_INTERP_STATE_SRC, cam, Unk548);
    }

    static void CLEAR_ROOM_FOR_VIEWPORT(int viewportid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_VIEWPORT, viewportid);
    }

    static void CLONE_CAM(int cam, int* camcopy)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLONE_CAM, cam, camcopy);
    }

    static u32 COUNT_SCRIPT_CAMS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_COUNT_SCRIPT_CAMS);
    }

    static u32 COUNT_SCRIPT_CAMS_BY_TYPE_AND_OR_STATE(u32 type, u32 a2, u32, u32 a3)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_COUNT_SCRIPT_CAMS_BY_TYPE_AND_OR_STATE, type, a2, a3);
    }

    static void CREATE_CAM(unsigned int camtype_usually14, int* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CAM, camtype_usually14, camera);
    }

    static void CREATE_VIEWPORT(int* viewport)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_VIEWPORT, viewport);
    }

    static void DESTROY_ALL_CAMS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_ALL_CAMS);
    }

    static void DESTROY_ALL_SCRIPT_VIEWPORTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_ALL_SCRIPT_VIEWPORTS);
    }

    static void DESTROY_CAM(int camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_CAM, camera);
    }

    static void DESTROY_VIEWPORT(int viewportid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_VIEWPORT, viewportid);
    }

    static void DETACH_CAM_FROM_VIEWPORT(int Unk557)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_CAM_FROM_VIEWPORT, Unk557);
    }

    static b8 DOES_CAM_EXIST(int camera)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_CAM_EXIST, camera);
    }

    static b8 DOES_VIEWPORT_EXIST(int viewportid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_VIEWPORT_EXIST, viewportid);
    }

    static void DO_SCREEN_FADE_IN(unsigned int timeMS)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_SCREEN_FADE_IN, timeMS);
    }

    static void DO_SCREEN_FADE_IN_UNHACKED(unsigned int timeMS)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_SCREEN_FADE_IN_UNHACKED, timeMS);
    }

    static void DO_SCREEN_FADE_OUT(unsigned int timeMS)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_SCREEN_FADE_OUT, timeMS);
    }

    static void DO_SCREEN_FADE_OUT_UNHACKED(unsigned int timeMS)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_SCREEN_FADE_OUT_UNHACKED, timeMS);
    }

    static void ENABLE_CAM_COLLISION(int cam, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_CAM_COLLISION, cam, enable);
    }

    static void ENABLE_DEBUG_CAM(b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_DEBUG_CAM, enable);
    }

    static void END_CAM_COMMANDS(int* Unk558)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_END_CAM_COMMANDS, Unk558);
    }

    static void FORCE_GAME_TELESCOPE_CAM(b8 force)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_GAME_TELESCOPE_CAM, force);
    }

    static void FORCE_NO_CAM_PAUSE(b8 foce)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_NO_CAM_PAUSE, foce);
    }

    static void GET_CAM_FAR_CLIP(int cam, float* clip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_FAR_CLIP, cam, clip);
    }

    static void GET_CAM_FAR_DOF(int cam, float* fardof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_FAR_DOF, cam, fardof);
    }

    static void GET_CAM_FOV(int camera, float* fov)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_FOV, camera, fov);
    }

    static void GET_CAM_MOTION_BLUR(int cam, int* blur)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_MOTION_BLUR, cam, blur);
    }

    static void GET_CAM_NEAR_CLIP(int cam, float* clip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_NEAR_CLIP, cam, clip);
    }

    static void GET_CAM_NEAR_DOF(int cam, float* dof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_NEAR_DOF, cam, dof);
    }

    static void GET_CAM_POS(int camera, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_POS, camera, pX, pY, pZ);
    }

    static void GET_CAM_ROT(int camera, float* angleX, float* angleY, float* angleZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAM_ROT, camera, angleX, angleY, angleZ);
    }

    static u32 GET_CAM_STATE(u32 cam)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CAM_STATE, cam);
    }

    static void GET_CINEMATIC_CAM(int* cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CINEMATIC_CAM, cam);
    }

    static void GET_DEBUG_CAM(int* cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEBUG_CAM, cam);
    }

    static void GET_FOLLOW_VEHICLE_CAM_SUBMODE(int* mode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FOLLOW_VEHICLE_CAM_SUBMODE, mode);
    }

    static void GET_FREE_CAM(int* cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FREE_CAM, cam);
    }

    static void GET_GAME_CAM(int* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GAME_CAM, camera);
    }

    static void GET_GAME_CAM_CHILD(Camera* camera)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GAME_CAM_CHILD, camera);
    }

    static void GET_GAME_VIEWPORT_ID(int* viewportid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GAME_VIEWPORT_ID, viewportid);
    }

    static void GET_KEY_FOR_VIEWPORT_IN_ROOM(int viewportid, int* roomkey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_KEY_FOR_VIEWPORT_IN_ROOM, viewportid, roomkey);
    }

    static void GET_RADAR_VIEWPORT_ID(int* viewport)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RADAR_VIEWPORT_ID, viewport);
    }

    static void GET_ROOT_CAM(Cam* rootcam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ROOT_CAM, rootcam);
    }

    static u32 GET_SCREEN_FADE_ALPHA()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_SCREEN_FADE_ALPHA);
    }

    static void GET_SCREEN_VIEWPORT_ID(int* viewportid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCREEN_VIEWPORT_ID, viewportid);
    }

    static void GET_SCRIPT_CAM(int* cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCRIPT_CAM, cam);
    }

    static void GET_SCRIPT_DRAW_CAM(int* cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCRIPT_DRAW_CAM, cam);
    }

    static b8 GET_VIEWPORT_POSITION_OF_COORD(float x, float y, float z, int viewportid, float* vy, float* vz)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_VIEWPORT_POSITION_OF_COORD, x, y, z, viewportid, vy, vz);
    }

    static void GET_VIEWPORT_POS_AND_SIZE(int viewportid, float* x, float* y, float* xsize, float* ysize)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VIEWPORT_POS_AND_SIZE, viewportid, x, y, xsize, ysize);
    }

    static void HINT_CAM(float x, float y, float z, int Unk559, int Unk560, int Unk561, int Unk562)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HINT_CAM, x, y, z, Unk559, Unk560, Unk561, Unk562);
    }

    static b8 IS_CAM_ACTIVE(Camera camera)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAM_ACTIVE, camera);
    }

    static u32 IS_CAM_COLLIDING(u32 a1, u32 a2)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_IS_CAM_COLLIDING, a1, a2);
    }

    static b8 IS_CAM_HAPPY(int cam)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAM_HAPPY, cam);
    }

    static b8 IS_CAM_INTERPOLATING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAM_INTERPOLATING);
    }

    static b8 IS_CAM_PROPAGATING(Camera camera)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAM_PROPAGATING, camera);
    }

    static b8 IS_CAM_SEQUENCE_COMPLETE(int Unk535)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAM_SEQUENCE_COMPLETE, Unk535);
    }

    static b8 IS_CAM_SHAKING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAM_SHAKING);
    }

    static b8 IS_DEBUG_CAMERA_ON()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_DEBUG_CAMERA_ON);
    }

    static b8 IS_FOLLOW_VEHICLE_CAM_OFFSET_ACTIVE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_FOLLOW_VEHICLE_CAM_OFFSET_ACTIVE);
    }

    static b8 IS_HINT_RUNNING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_HINT_RUNNING);
    }

    static b8 IS_SCREEN_FADED_IN()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SCREEN_FADED_IN);
    }

    static b8 IS_SCREEN_FADED_OUT()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SCREEN_FADED_OUT);
    }

    static b8 IS_SCREEN_FADING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SCREEN_FADING);
    }

    static b8 IS_SCREEN_FADING_IN()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SCREEN_FADING_IN);
    }

    static b8 IS_SCREEN_FADING_OUT()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SCREEN_FADING_OUT);
    }

    static b8 IS_SPECIFIC_CAM_INTERPOLATING(int cam)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SPECIFIC_CAM_INTERPOLATING, cam);
    }

    static b8 IS_VIEWPORT_ACTIVE(int viewportid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_VIEWPORT_ACTIVE, viewportid);
    }

    static void POINT_CAM_AT_CAM(int cam, int camnext)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_CAM_AT_CAM, cam, camnext);
    }

    static void POINT_CAM_AT_COORD(int cam, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_CAM_AT_COORD, cam, x, y, z);
    }

    static void POINT_CAM_AT_OBJECT(int cam, Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_CAM_AT_OBJECT, cam, obj);
    }

    static void POINT_CAM_AT_PED(int cam, Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_CAM_AT_PED, cam, ped);
    }

    static void POINT_CAM_AT_VEHICLE(int cam, Vehicle veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_CAM_AT_VEHICLE, cam, veh);
    }

    static void POINT_FIXED_CAM(float x, float y, float z, int Unk563)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_FIXED_CAM, x, y, z, Unk563);
    }

    static void POINT_FIXED_CAM_AT_OBJ(Object obj, int cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_FIXED_CAM_AT_OBJ, obj, cam);
    }

    static void POINT_FIXED_CAM_AT_PED(Ped ped, int cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_FIXED_CAM_AT_PED, ped, cam);
    }

    static void POINT_FIXED_CAM_AT_POS(float x, float y, float z, int cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_FIXED_CAM_AT_POS, x, y, z, cam);
    }

    static void POINT_FIXED_CAM_AT_VEHICLE(Vehicle veh, int cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POINT_FIXED_CAM_AT_VEHICLE, veh, cam);
    }

    static void PROSTITUTE_CAM_ACTIVATE(b8 activate)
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

    static void SET_BLOCK_CAMERA_TOGGLE(b8 b1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLOCK_CAMERA_TOGGLE, b1);
    }

    static void SET_CAMERA_AUTO_SCRIPT_ACTIVATION(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAMERA_AUTO_SCRIPT_ACTIVATION, set);
    }

    static void SET_CAMERA_BEGIN_CAM_COMMANDS_REQUIRED(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAMERA_BEGIN_CAM_COMMANDS_REQUIRED, set);
    }

    static void SET_CAMERA_CONTROLS_DISABLED_WITH_PLAYER_CONTROLS(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAMERA_CONTROLS_DISABLED_WITH_PLAYER_CONTROLS, value);
    }

    static void SET_CAMERA_STATE(int cam, int state)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAMERA_STATE, cam, state);
    }

    static void SET_CAM_ACTIVE(int camera, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_ACTIVE, camera, value);
    }

    static void SET_CAM_ATTACH_OFFSET(int cam, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_ATTACH_OFFSET, cam, x, y, z);
    }

    static void SET_CAM_ATTACH_OFFSET_IS_RELATIVE(int cam, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_ATTACH_OFFSET_IS_RELATIVE, cam, set);
    }

    static void SET_CAM_BEHIND_PED(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_BEHIND_PED, ped);
    }

    static void SET_CAM_COMPONENT_SHAKE(int cam, int componentid, int Unk564, int time, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_COMPONENT_SHAKE, cam, componentid, Unk564, time, x, y, z);
    }

    static void SET_CAM_DOF_FOCUSPOINT(int cam, float x, float y, float z, float Unk565)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_DOF_FOCUSPOINT, cam, x, y, z, Unk565);
    }

    static void SET_CAM_FAR_CLIP(int cam, float clip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_FAR_CLIP, cam, clip);
    }

    static void SET_CAM_FAR_DOF(int cam, float fardof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_FAR_DOF, cam, fardof);
    }

    static void SET_CAM_FOV(int camera, float fov)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_FOV, camera, fov);
    }

    static void SET_CAM_INHERIT_ROLL_OBJECT(int cam, Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INHERIT_ROLL_OBJECT, cam, obj);
    }

    static void SET_CAM_INHERIT_ROLL_PED(int cam, Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INHERIT_ROLL_PED, cam, ped);
    }

    static void SET_CAM_INHERIT_ROLL_VEHICLE(int cam, Vehicle veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INHERIT_ROLL_VEHICLE, cam, veh);
    }

    static void SET_CAM_INTERP_CUSTOM_SPEED_GRAPH(float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INTERP_CUSTOM_SPEED_GRAPH, speed);
    }

    static void SET_CAM_INTERP_DETAIL_ROT_STYLE_ANGLES(int Unk566)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INTERP_DETAIL_ROT_STYLE_ANGLES, Unk566);
    }

    static void SET_CAM_INTERP_DETAIL_ROT_STYLE_QUATS(int Unk567)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INTERP_DETAIL_ROT_STYLE_QUATS, Unk567);
    }

    static void SET_CAM_INTERP_STYLE_CORE(int cam0, int cam1, int cam2, int time, b8 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INTERP_STYLE_CORE, cam0, cam1, cam2, time, flag);
    }

    static void SET_CAM_INTERP_STYLE_DETAILED(int cam, b8 Unk568, b8 Unk569, b8 Unk570, b8 Unk571)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_INTERP_STYLE_DETAILED, cam, Unk568, Unk569, Unk570, Unk571);
    }

    static void SET_CAM_IN_FRONT_OF_PED(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_IN_FRONT_OF_PED, ped);
    }

    static void SET_CAM_MOTION_BLUR(int cam, float blur)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_MOTION_BLUR, cam, blur);
    }

    static void SET_CAM_NAME(int cam, const char* camname)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_NAME, cam, camname);
    }

    static void SET_CAM_NEAR_CLIP(int cam, float clip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_NEAR_CLIP, cam, clip);
    }

    static void SET_CAM_NEAR_DOF(int cam, float dof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_NEAR_DOF, cam, dof);
    }

    static void SET_CAM_POINT_OFFSET(int cam, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_POINT_OFFSET, cam, x, y, z);
    }

    static void SET_CAM_POINT_OFFSET_IS_RELATIVE(int cam, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_POINT_OFFSET_IS_RELATIVE, cam, set);
    }

    static void SET_CAM_POS(int camera, float pX, float pY, float pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_POS, camera, pX, pY, pZ);
    }

    static void SET_CAM_PROPAGATE(int camera, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_PROPAGATE, camera, value);
    }

    static void SET_CAM_ROLL(int cam, float roll)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_ROLL, cam, roll);
    }

    static void SET_CAM_ROT(int camera, float angleX, float angleY, float angleZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_ROT, camera, angleX, angleY, angleZ);
    }

    static void SET_CAM_SHAKE(int cam, b8 Unk572, int shakeval)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SHAKE, cam, Unk572, shakeval);
    }

    static void SET_CAM_SPLINE_CUSTOM_SPEED_GRAPH(float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SPLINE_CUSTOM_SPEED_GRAPH, speed);
    }

    static void SET_CAM_SPLINE_DURATION(int cam, int duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SPLINE_DURATION, cam, duration);
    }

    static void SET_CAM_SPLINE_PROGRESS(int cam, float progress)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SPLINE_PROGRESS, cam, progress);
    }

    static void SET_CAM_SPLINE_SPEED_CONSTANT(int cam, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SPLINE_SPEED_CONSTANT, cam, set);
    }

    static void SET_CAM_SPLINE_SPEED_GRAPH(int cam, int Unk573)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_SPLINE_SPEED_GRAPH, cam, Unk573);
    }

    static void SET_CAM_STATE(u32 cam, u32 state)
    {
        NativeInvoke::Invoke<u32>(NATIVE_SET_CAM_STATE, cam, state);
    }

    static void SET_CAM_TARGET_PED(Camera camera, Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAM_TARGET_PED, camera, ped);
    }

    static void SET_CINEMATIC_BUTTON_ENABLED(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CINEMATIC_BUTTON_ENABLED, set);
    }

    static void SET_COLLIDE_WITH_PEDS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_COLLIDE_WITH_PEDS, set);
    }

    static void SET_DRUNK_CAM(Cam cam, float val, int time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DRUNK_CAM, cam, val, time);
    }

    static void SET_ENABLE_NEAR_CLIP_SCAN(b8 set)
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

    static void SET_FOLLOW_VEHICLE_CAM_OFFSET(b8 Unk574, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FOLLOW_VEHICLE_CAM_OFFSET, Unk574, x, y, z);
    }

    static void SET_FOLLOW_VEHICLE_CAM_SUBMODE(int mode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FOLLOW_VEHICLE_CAM_SUBMODE, mode);
    }

    static void SET_FORCE_LOOK_BEHIND(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FORCE_LOOK_BEHIND, set);
    }

    static void SET_FOV_CHANNEL_SCRIPT(b8 b1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FOV_CHANNEL_SCRIPT, b1);
    }

    static void SET_GAME_CAMERA_CONTROLS_ACTIVE(b8 active)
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

    static void SET_INSTANT_WIDESCREEN_BORDERS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INSTANT_WIDESCREEN_BORDERS, set);
    }

    static void SET_INTERP_FROM_GAME_TO_SCRIPT(b8 Unk604, int Unk605)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INTERP_FROM_GAME_TO_SCRIPT, Unk604, Unk605);
    }

    static void SET_INTERP_FROM_SCRIPT_TO_GAME(b8 Unk606, int Unk607)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INTERP_FROM_SCRIPT_TO_GAME, Unk606, Unk607);
    }

    static void SET_INTERP_IN_OUT_VEHICLE_ENABLED_THIS_FRAME(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INTERP_IN_OUT_VEHICLE_ENABLED_THIS_FRAME, set);
    }

    static void SET_ROOM_FOR_VIEWPORT_BY_KEY(int viewportid, unsigned int roomkey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_VIEWPORT_BY_KEY, viewportid, roomkey);
    }

    static void SET_ROOM_FOR_VIEWPORT_BY_NAME(int viewportid, const char* roomname)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_VIEWPORT_BY_NAME, viewportid, roomname);
    }

    static void SET_ROT_ORDER(int order)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROT_ORDER, order);
    }

    static void SET_SCREEN_FADE(int viewportid, int Unk778, int Unk779, b8 Unk780, int r, int g, int b, int a, int Unk781, float Unk782, float Unk783)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCREEN_FADE, viewportid, Unk778, Unk779, Unk780, r, g, b, a, Unk781, Unk782, Unk783);
    }

    static void SET_SNIPER_ZOOM_FACTOR(float factor)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SNIPER_ZOOM_FACTOR, factor);
    }

    static void SET_TELESCOPE_CAM_ANGLE_LIMITS(float Unk583, float Unk584, float Unk585, float Unk586, float Unk587, float Unk588)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TELESCOPE_CAM_ANGLE_LIMITS, Unk583, Unk584, Unk585, Unk586, Unk587, Unk588);
    }

    static void SET_TIME_CYCLE_FAR_CLIP_DISABLED(b8 b1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIME_CYCLE_FAR_CLIP_DISABLED, b1);
    }

    static void SET_USE_HIGHDOF(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_USE_HIGHDOF, set);
    }

    static void SET_VIEWPORT(int viewportid, float Unk589, float Unk590, float Unk591, float Unk592)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VIEWPORT, viewportid, Unk589, Unk590, Unk591, Unk592);
    }

    static void SET_VIEWPORT_DESTINATION(int viewportid, float x, float y, float z, float Unk593, int Unk594, int Unk595)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VIEWPORT_DESTINATION, viewportid, x, y, z, Unk593, Unk594, Unk595);
    }

    static void SET_VIEWPORT_MIRRORED(int viewportid, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VIEWPORT_MIRRORED, viewportid, set);
    }

    static void SET_VIEWPORT_PRIORITY(int viewportid, int priority)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VIEWPORT_PRIORITY, viewportid, priority);
    }

    static void SET_VIEWPORT_SHAPE(int cam, int shape)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VIEWPORT_SHAPE, cam, shape);
    }

    static void SET_WIDESCREEN_BORDERS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WIDESCREEN_BORDERS, set);
    }

    static void SNAPSHOT_CAM(int cam, int Unk596)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SNAPSHOT_CAM, cam, Unk596);
    }

    static void UNATTACH_CAM(int cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNATTACH_CAM, cam);
    }

    static void UNINHERIT_CAM_ROLL(int cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNINHERIT_CAM_ROLL, cam);
    }

    static void UNPOINT_CAM(int cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNPOINT_CAM, cam);
    }
}