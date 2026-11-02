#pragma once

namespace ScriptNatives
{
    static void ADD_COVER_BLOCKING_AREA(float startX, float startY, float startZ, float endX, float endY, float endZ, bool blockObjects, bool blockVehicles, bool blockMap)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_COVER_BLOCKING_AREA, startX, startY, startZ, endX, endY, endZ, blockObjects, blockVehicles, blockMap);
    }

    static void ADD_COVER_POINT(float x, float y, float z, s32 a4, float direction, s32 a6, bool isPriorityToPlayer, u32* coverPointIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_COVER_POINT, x, y, z, a4, direction, a6, isPriorityToPlayer, coverPointIndex);
    }

    static void ADD_FOLLOW_NAVMESH_TO_PHONE_TASK(PoolHandle ped, float targetX, float targetY, float targetZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_FOLLOW_NAVMESH_TO_PHONE_TASK, ped, targetX, targetY, targetZ);
    }

    static void ADD_PED_QUEUE(s32 a1, s32 a2, s32 a3, float a4, float a5, s8 a6, s8 a7, u32* pedQueueIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_PED_QUEUE, a1, a2, a3, a4, a5, a6, a7, pedQueueIndex);
    }

    static void ATTACH_PED_TO_SHIMMY_EDGE(PoolHandle ped, float x, float y, float z, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_SHIMMY_EDGE, ped, x, y, z, heading);
    }

    static void BEGIN_PED_QUEUE_MEMBERSHIP_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BEGIN_PED_QUEUE_MEMBERSHIP_LIST);
    }

    static bool CAN_PED_SHIMMY_IN_DIRECTION(PoolHandle ped, s32 unused)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_PED_SHIMMY_IN_DIRECTION, ped, unused);
    }

    static void CHANGE_CHAR_SIT_IDLE_ANIM(PoolHandle ped, const char* animDictName, const char* animName, bool a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_CHAR_SIT_IDLE_ANIM, ped, animDictName, animName, a4);
    }

    static void CLEAR_CHAR_SECONDARY_TASK(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_SECONDARY_TASK, ped);
    }

    static void CLEAR_CHAR_TASKS(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_TASKS, ped);
    }

    static void CLEAR_CHAR_TASKS_IMMEDIATELY(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_TASKS_IMMEDIATELY, ped);
    }

    static void CLEAR_EVENT_PRECEDENCE(u32 a1, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_EVENT_PRECEDENCE, a1, a2);
    }

    static void CLEAR_SEQUENCE_TASK(u32 taskSequenceIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_SEQUENCE_TASK, taskSequenceIndex);
    }

    static void CLOSE_SEQUENCE_TASK(u32 taskSequenceIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLOSE_SEQUENCE_TASK, taskSequenceIndex);
    }

    static bool DOES_SCENARIO_EXIST_IN_AREA(float x, float y, float z, float radius, bool mustBeFree)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_SCENARIO_EXIST_IN_AREA, x, y, z, radius, mustBeFree);
    }

    static void DROP_OBJECT(PoolHandle ped, bool drop)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DROP_OBJECT, ped, drop);
    }

    static u32 END_PED_QUEUE_MEMBERSHIP_LIST()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_END_PED_QUEUE_MEMBERSHIP_LIST);
    }

    static void EXTEND_PATROL_ROUTE(float x, float y, float z, const char* a4, const char* a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTEND_PATROL_ROUTE, x, y, z, a4, a5);
    }

    static void FLUSH_COVER_BLOCKING_AREAS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLUSH_COVER_BLOCKING_AREAS);
    }

    static void FLUSH_PATROL_ROUTE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLUSH_PATROL_ROUTE);
    }

    static bool GET_MOBILE_PHONE_TASK_SUB_TASK(PoolHandle ped, u32* subTask)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_MOBILE_PHONE_TASK_SUB_TASK, ped, subTask);
    }

    static s32 GET_NAVMESH_ROUTE_RESULT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_NAVMESH_ROUTE_RESULT, ped);
    }

    static void GET_PED_AT_HEAD_OF_QUEUE(u32 pedQueueIndex, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_AT_HEAD_OF_QUEUE, pedQueueIndex, ped);
    }

    static s32 GET_PED_CLIMB_STATE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_PED_CLIMB_STATE, ped);
    }

    static bool GET_PED_PATH_MAY_DROP_FROM_HEIGHT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_PED_PATH_MAY_DROP_FROM_HEIGHT, ped);
    }

    static bool GET_PED_PATH_MAY_USE_CLIMBOVERS(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_PED_PATH_MAY_USE_CLIMBOVERS, ped);
    }

    static bool GET_PED_PATH_MAY_USE_LADDERS(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_PED_PATH_MAY_USE_LADDERS, ped);
    }

    static bool GET_PED_PATH_WILL_AVOID_DYNAMIC_OBJECTS(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_PED_PATH_WILL_AVOID_DYNAMIC_OBJECTS, ped);
    }

    static void GET_SCRIPT_TASK_STATUS(PoolHandle ped, u32 taskType, s32* status)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SCRIPT_TASK_STATUS, ped, taskType, status);
    }

    static void GET_SEQUENCE_PROGRESS(PoolHandle ped, s32* progress)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SEQUENCE_PROGRESS, ped, progress);
    }

    static void GET_SEQUENCE_PROGRESS_RECURSIVE(PoolHandle ped, s32* progress1, s32* progress2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SEQUENCE_PROGRESS_RECURSIVE, ped, progress1, progress2);
    }

    static void GET_SOUND_LEVEL_AT_COORDS(PoolHandle ped, float x, float y, float z, s32* level)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SOUND_LEVEL_AT_COORDS, ped, x, y, z, level);
    }

    static bool HAS_OVERRIDEN_SIT_IDLE_ANIM_FINISHED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OVERRIDEN_SIT_IDLE_ANIM_FINISHED, ped);
    }

    static bool IS_CHAR_GETTING_UP(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_GETTING_UP, ped);
    }

    static bool IS_CHAR_SITTING_IDLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SITTING_IDLE, ped);
    }

    static bool IS_CHAR_USING_MAP_ATTRACTOR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_USING_MAP_ATTRACTOR, ped);
    }

    // modelHash may be a specific sittable model hash or -1 to check for any sittable object.
    static bool IS_SITTING_OBJECT_NEAR(float x, float y, float z, s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SITTING_OBJECT_NEAR, x, y, z, modelHash);
    }

    static void MODIFY_CHAR_MOVE_BLEND_RATIO(PoolHandle ped, float blendRatio)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MODIFY_CHAR_MOVE_BLEND_RATIO, ped, blendRatio);
    }

    static void MODIFY_CHAR_MOVE_STATE(PoolHandle ped, u32 state)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MODIFY_CHAR_MOVE_STATE, ped, state);
    }

    static void OPEN_SEQUENCE_TASK(u32* taskSequenceIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OPEN_SEQUENCE_TASK, taskSequenceIndex);
    }

    static void PED_QUEUE_CONSIDER_PEDS_WITH_FLAG_FALSE(s32 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PED_QUEUE_CONSIDER_PEDS_WITH_FLAG_FALSE, flag);
    }

    static void PED_QUEUE_CONSIDER_PEDS_WITH_FLAG_TRUE(s32 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PED_QUEUE_CONSIDER_PEDS_WITH_FLAG_TRUE, flag);
    }

    static void PED_QUEUE_REJECT_PEDS_WITH_FLAG_FALSE(s32 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PED_QUEUE_REJECT_PEDS_WITH_FLAG_FALSE, flag);
    }

    static void PED_QUEUE_REJECT_PEDS_WITH_FLAG_TRUE(s32 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PED_QUEUE_REJECT_PEDS_WITH_FLAG_TRUE, flag);
    }

    static void REMOVE_COVER_POINT(u32 coverPointIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_COVER_POINT, coverPointIndex);
    }

    static void REMOVE_PED_QUEUE(u32 pedQueueIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PED_QUEUE, pedQueueIndex);
    }

    static void SET_ALTERNATIVE_HEAD_FOR_PED_QUEUE(u32 pedQueueIndex, s32 a2, s32 a3, s32 a4, float a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALTERNATIVE_HEAD_FOR_PED_QUEUE, pedQueueIndex, a2, a3, a4, a5);
    }

    static void SET_DRIVE_TASK_CRUISE_SPEED(PoolHandle ped, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DRIVE_TASK_CRUISE_SPEED, ped, speed);
    }

    static void SET_EVENT_PRECEDENCE(s32 a1, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_EVENT_PRECEDENCE, a1, a2);
    }

    static void SET_GUNSHOT_SENSE_RANGE_FOR_RIOT2(float range)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GUNSHOT_SENSE_RANGE_FOR_RIOT2, range);
    }

    static void SET_NEXT_DESIRED_MOVE_STATE(s32 state)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NEXT_DESIRED_MOVE_STATE, state);
    }

    static void SET_PED_PATH_MAY_DROP_FROM_HEIGHT(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_PATH_MAY_DROP_FROM_HEIGHT, ped, value);
    }

    static void SET_PED_PATH_MAY_USE_CLIMBOVERS(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_PATH_MAY_USE_CLIMBOVERS, ped, value);
    }

    static void SET_PED_PATH_MAY_USE_LADDERS(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_PATH_MAY_USE_LADDERS, ped, value);
    }

    static void SET_PED_PATH_WILL_AVOID_DYNAMIC_OBJECTS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_PATH_WILL_AVOID_DYNAMIC_OBJECTS, ped, set);
    }

    static void SET_PED_QUEUE_MEMBERSHIP_LIST(u32 pedQueueIndex, u32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_QUEUE_MEMBERSHIP_LIST, pedQueueIndex, a2);
    }

    static void SET_SEQUENCE_TO_REPEAT(s32 taskSequenceIndex, s32 repeat)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SEQUENCE_TO_REPEAT, taskSequenceIndex, repeat);
    }

    static void TASK_ACHIEVE_HEADING(PoolHandle ped, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_ACHIEVE_HEADING, ped, heading);
    }

    static void TASK_AIM_GUN_AT_CHAR(PoolHandle ped, PoolHandle targetPed, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_AIM_GUN_AT_CHAR, ped, targetPed, duration);
    }

    static void TASK_AIM_GUN_AT_COORD(PoolHandle ped, float x, float y, float z, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_AIM_GUN_AT_COORD, ped, x, y, z, duration);
    }

    static void TASK_CAR_DRIVE_TO_COORD(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, float speed, eDrivingStyle drivingStyle, s32 carModelHash, s32 drivingMode, float targetRadius, float straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_DRIVE_TO_COORD, ped, vehicle, x, y, z, speed, drivingStyle, carModelHash, drivingMode, targetRadius, straightLineDist);
    }

    static void TASK_CAR_DRIVE_TO_COORD_NOT_AGAINST_TRAFFIC(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, float speed, eDrivingStyle drivingStyle, s32 carModelHash, s32 drivingMode, float targetRadius, float straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_DRIVE_TO_COORD_NOT_AGAINST_TRAFFIC, ped, vehicle, x, y, z, speed, drivingStyle, carModelHash, drivingMode, targetRadius, straightLineDist);
    }

    static void TASK_CAR_DRIVE_WANDER(PoolHandle ped, PoolHandle vehicle, float speed, eDrivingStyle drivingStyle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_DRIVE_WANDER, ped, vehicle, speed, drivingStyle);
    }

    static void TASK_CAR_MISSION(PoolHandle ped, PoolHandle vehicle, PoolHandle targetCar, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION, ped, vehicle, targetCar, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_CAR_MISSION_COORS_TARGET(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION_COORS_TARGET, ped, vehicle, x, y, z, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_CAR_MISSION_COORS_TARGET_NOT_AGAINST_TRAFFIC(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION_COORS_TARGET_NOT_AGAINST_TRAFFIC, ped, vehicle, x, y, z, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_CAR_MISSION_NOT_AGAINST_TRAFFIC(PoolHandle ped, PoolHandle vehicle, PoolHandle targetCar, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION_NOT_AGAINST_TRAFFIC, ped, vehicle, targetCar, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_CAR_MISSION_PED_TARGET(PoolHandle ped, PoolHandle vehicle, PoolHandle pedTarget, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION_PED_TARGET, ped, vehicle, pedTarget, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_CAR_MISSION_PED_TARGET_NOT_AGAINST_TRAFFIC(PoolHandle ped, PoolHandle vehicle, PoolHandle pedTarget, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION_PED_TARGET_NOT_AGAINST_TRAFFIC, ped, vehicle, pedTarget, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_CAR_TEMP_ACTION(PoolHandle ped, PoolHandle vehicle, u32 action, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_TEMP_ACTION, ped, vehicle, action, duration);
    }

    static void TASK_CHAR_SLIDE_TO_COORD(PoolHandle ped, float x, float y, float z, float heading, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_SLIDE_TO_COORD, ped, x, y, z, heading, speed);
    }

    static void TASK_CHAR_SLIDE_TO_COORD_AND_PLAY_ANIM(PoolHandle ped, float x, float y, float z, float heading, float speed, const char* animName, const char* animDictName, float blendDelta, bool isLooped, bool extractForwardVelocity, bool extractSidewaysVelocity, bool holdLastFrame, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_SLIDE_TO_COORD_AND_PLAY_ANIM, ped, x, y, z, heading, speed, animName, animDictName, blendDelta, isLooped, extractForwardVelocity, extractSidewaysVelocity, holdLastFrame, time);
    }

    static void TASK_CHAR_SLIDE_TO_COORD_AND_PLAY_ANIM_HDG_RATE(PoolHandle ped, float x, float y, float z, float heading, float speed, const char* animName, const char* animDictName, float blendDelta, bool isLooped, bool extractForwardVelocity, bool extractSidewaysVelocity, bool holdLastFrame, s32 time, float headingChangeRate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_SLIDE_TO_COORD_AND_PLAY_ANIM_HDG_RATE, ped, x, y, z, heading, speed, animName, animDictName, blendDelta, isLooped, extractForwardVelocity, extractSidewaysVelocity, holdLastFrame, time, headingChangeRate);
    }

    static void TASK_CHAR_SLIDE_TO_COORD_HDG_RATE(PoolHandle ped, float x, float y, float z, float heading, float speed, float headingChangeRate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_SLIDE_TO_COORD_HDG_RATE, ped, x, y, z, heading, speed, headingChangeRate);
    }

    static void TASK_CHAT_WITH_CHAR(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAT_WITH_CHAR, ped, 0, 0, 0);
    }

    static void TASK_CLEAR_LOOK_AT(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CLEAR_LOOK_AT, ped);
    }

    static void TASK_CLIMB(PoolHandle ped, bool usePlayerLaunchForce)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CLIMB, ped, usePlayerLaunchForce);
    }

    static void TASK_CLIMB_LADDER(PoolHandle ped, bool fast)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CLIMB_LADDER, ped, fast);
    }

    static void TASK_COMBAT(PoolHandle ped, PoolHandle target)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_COMBAT, ped, target);
    }

    static void TASK_COMBAT_HATED_TARGETS_AROUND_CHAR(PoolHandle ped, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_COMBAT_HATED_TARGETS_AROUND_CHAR, ped, radius);
    }

    static void TASK_COMBAT_HATED_TARGETS_AROUND_CHAR_TIMED(PoolHandle ped, float radius, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_COMBAT_HATED_TARGETS_AROUND_CHAR_TIMED, ped, radius, duration);
    }

    static void TASK_COMBAT_HATED_TARGETS_IN_AREA(PoolHandle ped, float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_COMBAT_HATED_TARGETS_IN_AREA, ped, x, y, z, radius);
    }

    // rollDir can be [0, 3]
    static void TASK_COMBAT_ROLL(PoolHandle ped, u32 rollDir)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_COMBAT_ROLL, ped, rollDir);
    }

    static void TASK_COMBAT_TIMED(PoolHandle ped, PoolHandle target, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_COMBAT_TIMED, ped, target, duration);
    }

    static void TASK_COWER(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_COWER, ped);
    }

    static void TASK_DEAD(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_DEAD, ped);
    }

    static void TASK_DESTROY_CAR(PoolHandle ped, PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_DESTROY_CAR, ped, car);
    }

    static void TASK_DIE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_DIE, ped);
    }

    static void TASK_DRIVE_BY(PoolHandle ped1, PoolHandle ped2, PoolHandle vehicle, float x, float y, float z, float angle, s32 a8, bool a9, s32 a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_DRIVE_BY, ped1, ped2, vehicle, x, y, z, angle, a8, a9, a10);
    }

    static void TASK_DRIVE_POINT_ROUTE(PoolHandle ped, PoolHandle vehicle, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_DRIVE_POINT_ROUTE, ped, vehicle, radius);
    }

    static void TASK_DRIVE_POINT_ROUTE_ADVANCED(PoolHandle ped, PoolHandle vehicle, float speed, eDrivingStyle drivingStyle, s32 vehicleModelhash, s8 drivingMode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_DRIVE_POINT_ROUTE_ADVANCED, ped, vehicle, speed, drivingStyle, vehicleModelhash, drivingMode);
    }

    static void TASK_DUCK(PoolHandle ped, u32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_DUCK, ped, time);
    }

    static void TASK_ENTER_CAR_AS_DRIVER(PoolHandle ped, PoolHandle vehicle, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_ENTER_CAR_AS_DRIVER, ped, vehicle, duration);
    }

    static void TASK_ENTER_CAR_AS_PASSENGER(PoolHandle ped, PoolHandle vehicle, u32 duration, u32 seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_ENTER_CAR_AS_PASSENGER, ped, vehicle, duration, seatIndex);
    }

    static void TASK_EVERYONE_LEAVE_CAR(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_EVERYONE_LEAVE_CAR, vehicle);
    }

    static void TASK_EXTEND_ROUTE(PoolHandle ped, float x, float y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_EXTEND_ROUTE, ped, x, y);
    }

    static void TASK_FALL_AND_GET_UP(PoolHandle ped, u32 direction, u32 downTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FALL_AND_GET_UP, ped, direction, downTime);
    }

    static void TASK_FLEE_CHAR(PoolHandle ped1, PoolHandle ped2, float a3, s32 a4, s8 a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FLEE_CHAR, ped1, ped2, a3, a4, a5);
    }

    static void TASK_FLEE_CHAR_ANY_MEANS(PoolHandle ped, PoolHandle ped2, s32 a3, s32 a4, s8 a5, s32 a6, s32 a7, float a8)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FLEE_CHAR_ANY_MEANS, ped, ped2, a3, a4, a5, a6, a7, a8);
    }

    static void TASK_FLEE_POINT(PoolHandle pedHandle, float x, float y, float z, float safeDist, s32 a6, s8 a7)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FLEE_POINT, pedHandle, x, y, z, safeDist, a6, a7);
    }

    static void TASK_FLUSH_ROUTE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FLUSH_ROUTE);
    }

    static void TASK_FOLLOW_FOOTSTEPS(PoolHandle ped, PoolHandle ped2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FOLLOW_FOOTSTEPS, ped, ped2);
    }

    static void TASK_FOLLOW_NAV_MESH_AND_SLIDE_TO_COORD(PoolHandle ped, float x, float y, float z, s32 a5, s32 a6, float a7, float angle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FOLLOW_NAV_MESH_AND_SLIDE_TO_COORD, ped, x, y, z, a5, a6, a7, angle);
    }

    static void TASK_FOLLOW_NAV_MESH_TO_COORD(PoolHandle ped, float x, float y, float z, u32 unknown0_2, u32 unknown1_minus1, float unknown2_1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FOLLOW_NAV_MESH_TO_COORD, ped, x, y, z, unknown0_2, unknown1_minus1, unknown2_1);
    }

    static void TASK_FOLLOW_NAV_MESH_TO_COORD_NO_STOP(PoolHandle ped, float x, float y, float z, u32 moveState, u32 time, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FOLLOW_NAV_MESH_TO_COORD_NO_STOP, ped, x, y, z, moveState, time, radius);
    }

    static void TASK_FOLLOW_PATROL_ROUTE(PoolHandle ped, s16 a2, s16 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FOLLOW_PATROL_ROUTE, ped, a2, a3);
    }

    static void TASK_FOLLOW_POINT_ROUTE(PoolHandle ped, s32 moveState, s32 mode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FOLLOW_POINT_ROUTE, ped, moveState, mode);
    }

    static void TASK_GET_OFF_BOAT(PoolHandle ped, s32 timeout)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GET_OFF_BOAT, ped, timeout);
    }

    static void TASK_GOTO_CAR(PoolHandle ped, PoolHandle car, s32 time, float seekRadius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GOTO_CAR, ped, car, time, seekRadius);
    }

    static void TASK_GOTO_CHAR_AIMING(PoolHandle ped, PoolHandle targetPed, float seekRadius, float aimRadius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GOTO_CHAR_AIMING, ped, targetPed, seekRadius, aimRadius);
    }

    static void TASK_GOTO_CHAR_OFFSET(PoolHandle ped, PoolHandle target, u32 duration, float offsetRight, float offsetFront)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GOTO_CHAR_OFFSET, ped, target, duration, offsetRight, offsetFront);
    }

    static void TASK_GO_STRAIGHT_TO_COORD(PoolHandle ped, float x, float y, float z, u32 moveState, u32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GO_STRAIGHT_TO_COORD, ped, x, y, z, moveState, time);
    }

    static void TASK_GO_STRAIGHT_TO_COORD_RELATIVE_TO_CAR(PoolHandle ped, PoolHandle car, float offsetX, float offsetY, float offsetZ, s32 moveState, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GO_STRAIGHT_TO_COORD_RELATIVE_TO_CAR, ped, car, offsetX, offsetY, offsetZ, moveState, time);
    }

    static void TASK_GO_TO_CHAR(PoolHandle ped, PoolHandle targetPed, s32 time, s32 seekRadius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GO_TO_CHAR, ped, targetPed, time, seekRadius);
    }

    static void TASK_GO_TO_COORD_ANY_MEANS(PoolHandle ped, float x, float y, float z, u32 moveState, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GO_TO_COORD_ANY_MEANS, ped, x, y, z, moveState, vehicle);
    }

    static void TASK_GO_TO_COORD_WHILE_AIMING(PoolHandle ped, float x, float y, float z, s32 moveState, float targetDistance, float slowDistance, PoolHandle targetPed, float aimCoordX, float aimCoordY, float aimCoordZ, bool useNavmesh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GO_TO_COORD_WHILE_AIMING, ped, x, y, z, moveState, targetDistance, slowDistance, targetPed, aimCoordX, aimCoordY, aimCoordZ, useNavmesh);
    }

    static void TASK_GO_TO_COORD_WHILE_SHOOTING(PoolHandle ped, float x, float y, float z, s32 moveState, float targetDistance, float slowDistance, PoolHandle targetPed, bool useNavmesh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GO_TO_COORD_WHILE_SHOOTING, ped, x, y, z, moveState, targetDistance, slowDistance, targetPed, useNavmesh);
    }

    static void TASK_GO_TO_OBJECT(PoolHandle ped, PoolHandle obj, s32 time, float seekRadius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GO_TO_OBJECT, ped, obj, time, seekRadius);
    }

    static void TASK_GUARD_ANGLED_DEFENSIVE_AREA(PoolHandle ped, float x, float y, float z, float heading, float maxPatrolProximity, s32 timer, float areaStartX, float areaStartY, float areaStartZ, float areaEndX, float areaEndY, float areaEndZ, float areaWidth)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GUARD_ANGLED_DEFENSIVE_AREA, ped, x, y, z, heading, maxPatrolProximity, timer, areaStartX, areaStartY, areaStartZ, areaEndX, areaEndY, areaEndZ, areaWidth);
    }

    static void TASK_GUARD_ASSIGNED_DEFENSIVE_AREA(PoolHandle ped, float x, float y, float z, float heading, float maxPatrolProximity, s32 timer)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GUARD_ASSIGNED_DEFENSIVE_AREA, ped, x, y, z, heading, maxPatrolProximity, timer);
    }

    static void TASK_GUARD_CURRENT_POSITION(PoolHandle ped, float maxPatrolProximity, float guardAreaRadius, bool setDefensiveArea)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GUARD_CURRENT_POSITION, ped, maxPatrolProximity, guardAreaRadius, setDefensiveArea);
    }

    static void TASK_GUARD_SPHERE_DEFENSIVE_AREA(PoolHandle ped, float x, float y, float z, float heading, float maxPatrolProximity, s32 timer, float areaStartX, float areaStartY, float areaStartZ, float areaRadius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GUARD_SPHERE_DEFENSIVE_AREA, ped, x, y, z, heading, maxPatrolProximity, timer, areaStartX, areaStartY, areaStartZ, areaRadius);
    }

    static void TASK_HANDS_UP(PoolHandle ped, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_HANDS_UP, ped, duration);
    }

    static void TASK_HELI_MISSION(PoolHandle ped, PoolHandle heli, PoolHandle targetVehicle, PoolHandle targetPed, float x, float y, float z, s32 mission, float speed, int targetReachedDist, float heliOrientation, s32 flightHeight, s32 minHeightAboveTerrain)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_HELI_MISSION, ped, heli, targetVehicle, targetPed, x, y, z, mission, speed, targetReachedDist, heliOrientation, flightHeight, minHeightAboveTerrain);
    }

    /*
    static void TASK_JETPACK()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_JETPACK);
    }
    */

    static void TASK_JUMP(PoolHandle ped, bool flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_JUMP, ped, flag);
    }

    static void TASK_LEAVE_ANY_CAR(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_ANY_CAR, ped);
    }

    static void TASK_LEAVE_CAR(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_CAR, ped, vehicle);
    }

    static void TASK_LEAVE_CAR_AND_FLEE(PoolHandle ped, PoolHandle car, float fleeToX, float fleeToY, float fleeToZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_CAR_AND_FLEE, ped, car, fleeToX, fleeToY, fleeToZ);
    }

    static void TASK_LEAVE_CAR_DONT_CLOSE_DOOR(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_CAR_DONT_CLOSE_DOOR, ped, vehicle);
    }

    static void TASK_LEAVE_CAR_IMMEDIATELY(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_CAR_IMMEDIATELY, ped, vehicle);
    }

    static void TASK_LEAVE_CAR_IN_DIRECTION(PoolHandle ped, PoolHandle car, bool a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_CAR_IN_DIRECTION, ped, car, a3);
    }

    static void TASK_LEAVE_GROUP(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_GROUP, ped);
    }

    static void TASK_LOOK_AT_CHAR(PoolHandle ped, PoolHandle targetPed, u32 duration, u32 flags)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LOOK_AT_CHAR, ped, targetPed, duration, flags);
    }

    static void TASK_LOOK_AT_COORD(PoolHandle ped, float x, float y, float z, u32 duration, u32 flags)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LOOK_AT_COORD, ped, x, y, z, duration, flags);
    }

    static void TASK_LOOK_AT_OBJECT(PoolHandle ped, PoolHandle targetObject, u32 duration, u32 flags)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LOOK_AT_OBJECT, ped, targetObject, duration, flags);
    }

    static void TASK_LOOK_AT_VEHICLE(PoolHandle ped, PoolHandle targetVehicle, u32 duration, u32 flags)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LOOK_AT_VEHICLE, ped, targetVehicle, duration, flags);
    }

    static void TASK_MOBILE_CONVERSATION(PoolHandle ped, bool wander)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_MOBILE_CONVERSATION, ped, wander);
    }

    static void TASK_OPEN_DRIVER_DOOR(PoolHandle ped, PoolHandle vehicle, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_OPEN_DRIVER_DOOR, ped, vehicle, a3);
    }

    static void TASK_OPEN_PASSENGER_DOOR(PoolHandle ped, PoolHandle vehicle, u32 seatIndex, u32 a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_OPEN_PASSENGER_DOOR, ped, vehicle, seatIndex, a4);
    }

    static void TASK_PAUSE(PoolHandle ped, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PAUSE, ped, duration);
    }

    static void TASK_PERFORM_SEQUENCE(PoolHandle ped, u32 taskSequenceIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PERFORM_SEQUENCE, ped, taskSequenceIndex);
    }

    static void TASK_PERFORM_SEQUENCE_FROM_PROGRESS(PoolHandle ped, s32 taskSequenceIndex, s32 progress1, s32 progress2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PERFORM_SEQUENCE_FROM_PROGRESS, ped, taskSequenceIndex, progress1, progress2);
    }

    static void TASK_PERFORM_SEQUENCE_LOCALLY(PoolHandle ped, u32 taskSequenceIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PERFORM_SEQUENCE_LOCALLY, ped, taskSequenceIndex);
    }

    static void TASK_PICKUP_AND_CARRY_OBJECT(PoolHandle ped, PoolHandle obj, float x, float y, float z, bool a6)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PICKUP_AND_CARRY_OBJECT, ped, obj, x, y, z, a6);
    }

    static void TASK_PLAY_ANIM(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, bool flag3, bool flag4, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM, ped, animName, animDictName, speed, flag1, flag2, flag3, flag4, timeToPlay);
    }

    static void TASK_PLAY_ANIM_FACIAL(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_FACIAL, ped, animName, animDictName, speed, flag1, flag2, timeToPlay);
    }

    static void TASK_PLAY_ANIM_NON_INTERRUPTABLE(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, bool flag3, bool flag4, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_NON_INTERRUPTABLE, ped, animName, animDictName, speed, flag1, flag2, flag3, flag4, timeToPlay);
    }

    static void TASK_PLAY_ANIM_ON_CLONE(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, bool flag3, bool flag4, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_ON_CLONE, ped, animName, animDictName, speed, flag1, flag2, flag3, flag4, timeToPlay);
    }

    static void TASK_PLAY_ANIM_READY_TO_BE_EXECUTED(PoolHandle ped, const char* animName, const char* animDictName, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_READY_TO_BE_EXECUTED, ped, animName, animDictName, speed);
    }

    static void TASK_PLAY_ANIM_SECONDARY(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, bool flag3, bool flag4, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_SECONDARY, ped, animName, animDictName, speed, flag1, flag2, flag3, flag4, timeToPlay);
    }

    static void TASK_PLAY_ANIM_SECONDARY_IN_CAR(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, bool flag3, bool flag4, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_SECONDARY_IN_CAR, ped, animName, animDictName, speed, flag1, flag2, flag3, flag4, timeToPlay);
    }

    static void TASK_PLAY_ANIM_SECONDARY_NO_INTERRUPT(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, bool flag3, bool flag4, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_SECONDARY_NO_INTERRUPT, ped, animName, animDictName, speed, flag1, flag2, flag3, flag4, timeToPlay);
    }

    static void TASK_PLAY_ANIM_SECONDARY_UPPER_BODY(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, bool flag3, bool flag4, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_SECONDARY_UPPER_BODY, ped, animName, animDictName, speed, flag1, flag2, flag3, flag4, timeToPlay);
    }

    static void TASK_PLAY_ANIM_UPPER_BODY(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, bool flag3, bool flag4, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_UPPER_BODY, ped, animName, animDictName, speed, flag1, flag2, flag3, flag4, timeToPlay);
    }

    static void TASK_PLAY_ANIM_WITH_ADVANCED_FLAGS(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, bool flag3, bool flag4, bool flag5, bool flag6, bool flag7, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_WITH_ADVANCED_FLAGS, ped, animName, animDictName, speed, flag1, flag2, flag3, flag4, flag5, flag6, flag7, timeToPlay);
    }

    static void TASK_PLAY_ANIM_WITH_FLAGS(PoolHandle ped, const char* animName, const char* animDictName, float speed, s32 timeToPlay, s32 flags)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_WITH_FLAGS, ped, animName, animDictName, speed, timeToPlay, flags);
    }

    static void TASK_PUT_CHAR_DIRECTLY_INTO_COVER(PoolHandle ped, float x, float y, float z, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PUT_CHAR_DIRECTLY_INTO_COVER, ped, x, y, z, time);
    }

    static void TASK_SAY(PoolHandle ped, u32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SAY, ped, a2);
    }

    static void TASK_SEEK_COVER_FROM_PED(PoolHandle ped1, PoolHandle ped2, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SEEK_COVER_FROM_PED, ped1, ped2, time);
    }

    static void TASK_SEEK_COVER_FROM_POS(PoolHandle ped, float x, float y, float z, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SEEK_COVER_FROM_POS, ped, x, y, z, time);
    }

    static void TASK_SEEK_COVER_TO_COORDS(PoolHandle ped, float coverCoordsX, float coverCoordsY, float coverCoordsZ, float fromCoordsX, float fromCoordsY, float fromCoordsZ, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SEEK_COVER_TO_COORDS, ped, coverCoordsX, coverCoordsY, coverCoordsZ, fromCoordsX, fromCoordsY, fromCoordsZ, time);
    }

    static void TASK_SEEK_COVER_TO_COVER_POINT(PoolHandle ped, u32 coverPointIndex, float fromCoordsX, float fromCoordsY, float fromCoordsZ, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SEEK_COVER_TO_COVER_POINT, ped, coverPointIndex, fromCoordsX, fromCoordsY, fromCoordsZ, time);
    }

    static void TASK_SEEK_COVER_TO_OBJECT(PoolHandle ped, float fromCoordsX, float fromCoordsY, float fromCoordsZ, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SEEK_COVER_TO_OBJECT, ped, fromCoordsX, fromCoordsY, fromCoordsZ, time);
    }

    static void TASK_SET_CHAR_DECISION_MAKER(PoolHandle ped, u32 decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SET_CHAR_DECISION_MAKER, ped, decisionMakerIndex);
    }

    static void TASK_SET_COMBAT_DECISION_MAKER(PoolHandle ped, u32 decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SET_COMBAT_DECISION_MAKER, ped, decisionMakerIndex);
    }

    static void TASK_SET_IGNORE_WEAPON_RANGE_FLAG(PoolHandle ped, bool ignore)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SET_IGNORE_WEAPON_RANGE_FLAG, ped, ignore);
    }

    static void TASK_SHAKE_FIST(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SHAKE_FIST, ped);
    }

    static void TASK_SHIMMY(PoolHandle ped, bool a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SHIMMY, ped, a2);
    }

    static bool TASK_SHIMMY_CLIMB_UP(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_TASK_SHIMMY_CLIMB_UP, ped);
    }

    static bool TASK_SHIMMY_IN_DIRECTION(PoolHandle ped, s32 direction)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_TASK_SHIMMY_IN_DIRECTION, ped, direction);
    }

    static bool TASK_SHIMMY_LET_GO(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_TASK_SHIMMY_LET_GO, ped);
    }

    static void TASK_SHOOT_AT_CHAR(PoolHandle shooter, PoolHandle victim, s32 time, eFiringType firingType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SHOOT_AT_CHAR, shooter, victim, time, firingType);
    }

    static void TASK_SHOOT_AT_COORD(PoolHandle ped, float x, float y, float z, s32 duration, eFiringType firingType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SHOOT_AT_COORD, ped, x, y, z, duration, firingType);
    }

    static void TASK_SHUFFLE_TO_NEXT_CAR_SEAT(PoolHandle ped, PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SHUFFLE_TO_NEXT_CAR_SEAT, ped, car);
    }

    static void TASK_SIT_DOWN(PoolHandle ped, s32 a2, s32 a3, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SIT_DOWN, ped, a2, a3, time);
    }

    static void TASK_SIT_DOWN_INSTANTLY(PoolHandle ped, s32 a2, s32 a3, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SIT_DOWN_INSTANTLY, ped, a2, a3, time);
    }

    static void TASK_SIT_DOWN_ON_NEAREST_OBJECT(PoolHandle ped, s32 a2, s32 a3, float x, float y, float z, s32 objHash, float heading, s32 time, s32 a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SIT_DOWN_ON_NEAREST_OBJECT, ped, a2, a3, x, y, z, objHash, heading, time, a10);
    }

    static void TASK_SIT_DOWN_ON_OBJECT(PoolHandle ped, s32 a2, s32 a3, PoolHandle obj, float x, float y, float z, float heading, s32 time, bool a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SIT_DOWN_ON_OBJECT, ped, a2, a3, obj, x, y, z, heading, time, a10);
    }

    static void TASK_SIT_DOWN_ON_SEAT(PoolHandle ped, s32 a2, s32 a3, float x, float y, float z, float heading, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SIT_DOWN_ON_SEAT, ped, a2, a3, x, y, z, heading, time);
    }

    static void TASK_SIT_DOWN_PLAY_ANIM(PoolHandle ped, s32 a2, s32 a3, s32 a4, const char* animDictName, const char* animName, bool a7, bool a8)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SIT_DOWN_PLAY_ANIM, ped, a2, a3, a4, animDictName, animName, a7, a8);
    }

    static void TASK_SMART_FLEE_CHAR(PoolHandle ped, PoolHandle fleeFromPed, float safeDistance, u32 fleeTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SMART_FLEE_CHAR, ped, fleeFromPed, safeDistance, fleeTime);
    }

    static void TASK_SMART_FLEE_CHAR_PREFERRING_PAVEMENTS(PoolHandle ped, PoolHandle fleeFromPed, float safeDistance, u32 fleeTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SMART_FLEE_CHAR_PREFERRING_PAVEMENTS, ped, fleeFromPed, safeDistance, fleeTime);
    }

    static void TASK_SMART_FLEE_POINT(PoolHandle ped, float x, float y, float z, float safeDistance, u32 fleeTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SMART_FLEE_POINT, ped, x, y, z, safeDistance, fleeTime);
    }

    static void TASK_SMART_FLEE_POINT_PREFERRING_PAVEMENTS(PoolHandle ped, float x, float y, float z, float safeDistance, s32 fleeTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SMART_FLEE_POINT_PREFERRING_PAVEMENTS, ped, x, y, z, safeDistance, fleeTime);
    }

    static void TASK_SPACE_SHIP_GO_TO_COORD(s32 ped, s32 vehicle, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SPACE_SHIP_GO_TO_COORD, ped, vehicle, x, y, z);
    }

    static void TASK_STAND_GUARD(PoolHandle ped, float x, float y, float z, float a5, float a6, bool a7, s32 a8)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_STAND_GUARD, ped, x, y, z, a5, a6, a7, a8);
    }

    static void TASK_STAND_STILL(PoolHandle ped, s32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_STAND_STILL, ped, duration);
    }

    static void TASK_START_SCENARIO_AT_POSITION(PoolHandle ped, const char* scenarioName, float x, float y, float z, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_START_SCENARIO_AT_POSITION, ped, scenarioName, x, y, z, heading);
    }

    static void TASK_START_SCENARIO_IN_PLACE(PoolHandle ped, const char* scenarioName, s32 timeToLeave)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_START_SCENARIO_IN_PLACE, ped, scenarioName, timeToLeave);
    }

    static void TASK_SWAP_WEAPON(PoolHandle ped, bool drawWeapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SWAP_WEAPON, ped, drawWeapon);
    }

    static void TASK_SWIM_TO_COORD(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SWIM_TO_COORD, ped, x, y, z);
    }

    static void TASK_TIRED(PoolHandle ped, s32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_TIRED, ped, duration);
    }

    static void TASK_TOGGLE_DUCK(PoolHandle ped, s32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_TOGGLE_DUCK, ped, duration);
    }

    static void TASK_TOGGLE_PED_THREAT_SCANNER(PoolHandle ped, bool a2, bool a3, bool a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_TOGGLE_PED_THREAT_SCANNER, ped, a2, a3, a4);
    }

    static void TASK_TURN_CHAR_TO_FACE_CHAR(PoolHandle ped, PoolHandle targetPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_TURN_CHAR_TO_FACE_CHAR, ped, targetPed);
    }

    static void TASK_TURN_CHAR_TO_FACE_COORD(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_TURN_CHAR_TO_FACE_COORD, ped, x, y, z);
    }

    static void TASK_USE_MOBILE_PHONE(PoolHandle ped, bool use)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_USE_MOBILE_PHONE, ped, use);
    }

    static void TASK_USE_MOBILE_PHONE_TIMED(PoolHandle ped, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_USE_MOBILE_PHONE_TIMED, ped, duration);
    }

    static void TASK_USE_NEAREST_SCENARIO_TO_POS(PoolHandle ped, float x, float y, float z, float range)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_USE_NEAREST_SCENARIO_TO_POS, ped, x, y, z, range);
    }

    static void TASK_USE_NEAREST_SCENARIO_TO_POS_WARP(PoolHandle ped, float x, float y, float z, float range)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_USE_NEAREST_SCENARIO_TO_POS_WARP, ped, x, y, z, range);
    }

    static void TASK_WANDER_STANDARD(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_WANDER_STANDARD, ped);
    }

    static void TASK_WARP_CHAR_INTO_CAR_AS_DRIVER(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_WARP_CHAR_INTO_CAR_AS_DRIVER, ped, vehicle);
    }

    static void TASK_WARP_CHAR_INTO_CAR_AS_PASSENGER(PoolHandle ped, PoolHandle vehicle, u32 seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_WARP_CHAR_INTO_CAR_AS_PASSENGER, ped, vehicle, seatIndex);
    }
}