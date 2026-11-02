#pragma once

#include "../../core/vehicles/Door.h"

namespace ScriptNatives
{
    static void ABORT_ALL_GARAGE_ACTIVITY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ABORT_ALL_GARAGE_ACTIVITY);
    }

    static void ACTIVATE_HELI_SPEED_CHEAT(PoolHandle heli, s32 cheat)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_HELI_SPEED_CHEAT, heli, cheat);
    }

    static void ADD_CAR_TO_MISSION_DELETION_LIST(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_CAR_TO_MISSION_DELETION_LIST, car);
    }

    static void ADD_STUCK_CAR_CHECK(PoolHandle car, float minMoveDistance, s32 checkFrequency)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STUCK_CAR_CHECK, car, minMoveDistance, checkFrequency);
    }

    static void ADD_STUCK_CAR_CHECK_WITH_WARP(PoolHandle car, float minMoveDistance, s32 checkFrequency, bool warpIfStuck, bool warpIfUpsideDown, bool warpIfInWater, int warpMethod)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STUCK_CAR_CHECK_WITH_WARP, car, minMoveDistance, checkFrequency, warpIfStuck, warpIfUpsideDown, warpIfInWater, warpMethod);
    }

    static void ADD_UPSIDEDOWN_CAR_CHECK(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_UPSIDEDOWN_CAR_CHECK, car);
    }

    static void ANCHOR_BOAT(PoolHandle boat, bool anchor)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ANCHOR_BOAT, boat, anchor);
    }

    // type: force = 0, impulse = 1, external force = 2, external impulse = 3, torque = 4
    static void APPLY_FORCE_TO_CAR(PoolHandle vehicle, u32 type, float forceX, float forceY, float forceZ, float offsetX, float offsetY, float offsetZ, u32 component, bool localForce, bool localOffset, bool scaledByMass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_APPLY_FORCE_TO_CAR, vehicle, type, forceX, forceY, forceZ, offsetX, offsetY, offsetZ, component, localForce, localOffset, scaledByMass);
    }

    static bool ARE_TAXI_LIGHTS_ON(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_ARE_TAXI_LIGHTS_ON, vehicle);
    }

    static void ATTACH_CAR_TO_CAR(PoolHandle car0, PoolHandle car1, s32 attachBoneIndex, float offsetX, float offsetY, float offsetZ, float rotationX, float rotationY, float rotationZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_CAR, car0, car1, attachBoneIndex, offsetX, offsetY, offsetZ, rotationX, rotationY, rotationZ);
    }

    static void ATTACH_CAR_TO_CAR_PHYSICALLY(PoolHandle car1, PoolHandle car2, u16 car2BoneIndex, u16 car1BoneIndex, float car1OffsetX, float car1OffsetY, float car1OffsetZ, float car2OffsetX, float car2OffsetY, float car2OffsetZ, float rotationX, float rotationY, float rotationZ, float a14, bool a15)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_CAR_PHYSICALLY, car1, car2, car2BoneIndex, car1BoneIndex, car1OffsetX, car1OffsetY, car1OffsetZ, car2OffsetX, car2OffsetY, car2OffsetZ, rotationX, rotationY, rotationZ, a14, a15);
    }

    static void ATTACH_CAR_TO_OBJECT(PoolHandle car, PoolHandle obj, u16 attachBoneIndex, float offsetX, float offsetY, float offsetZ, float rotationX, float rotationY, float rotationZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_OBJECT, car, obj, attachBoneIndex, offsetX, offsetY, offsetZ, rotationX, rotationY, rotationZ);
    }

    static void ATTACH_CAR_TO_OBJECT_PHYSICALLY(PoolHandle car, PoolHandle obj, u16 objBoneIndex, u16 carBoneIndex, float carOffsetX, float carOffsetY, float carOffsetZ, float obj2OffsetX, float obj2OffsetY, float objOffsetZ, float rotationX, float rotationY, float rotationZ, float a14, bool a15)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_OBJECT_PHYSICALLY, car, obj, objBoneIndex, carBoneIndex, carOffsetX, carOffsetY, carOffsetZ, obj2OffsetX, obj2OffsetY, objOffsetZ, rotationX, rotationY, rotationZ, a14, a15);
    }

    static void BREAK_CAR_DOOR(PoolHandle car, eVehicleDoor door, bool deleteDoorProp)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BREAK_CAR_DOOR, car, door, deleteDoorProp);
    }

    static void BURST_CAR_TYRE(PoolHandle car, u32 tyre)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BURST_CAR_TYRE, car, tyre);
    }

    static void CHANGE_CAR_COLOUR(PoolHandle vehicle, u32 colourIndex1, u32 colourIndex2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_CAR_COLOUR, vehicle, colourIndex1, colourIndex2);
    }

    static void CHANGE_GARAGE_TYPE(s32 garage, s32 type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_GARAGE_TYPE, garage, type);
    }

    static void CHANGE_PLAYBACK_TO_USE_AI(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PLAYBACK_TO_USE_AI, car);
    }

    static bool CHECK_STUCK_TIMER(PoolHandle car, s32 timerNum, s32 timeout)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CHECK_STUCK_TIMER, car, timerNum, timeout);
    }

    static void CLEAR_CAR_LAST_DAMAGE_ENTITY(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CAR_LAST_DAMAGE_ENTITY, vehicle);
    }

    static void CLEAR_ROOM_FOR_CAR(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_CAR, vehicle);
    }

    static void CLOSE_ALL_CAR_DOORS(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLOSE_ALL_CAR_DOORS, car);
    }

    static void CLOSE_GARAGE(const char* garageName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLOSE_GARAGE, garageName);
    }

    static void CONTROL_CAR_DOOR(PoolHandle car, eVehicleDoor door, s32 latch, float angle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CONTROL_CAR_DOOR, car, door, latch, angle);
    }

    static void CREATE_CAR(u32 nameHash, float x, float y, float z, PoolHandle* vehicle, bool registerAsNetworkObject)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CAR, nameHash, x, y, z, vehicle, registerAsNetworkObject);
    }

    static void CREATE_CARS_ON_GENERATORS_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CARS_ON_GENERATORS_IN_AREA, x0, y0, z0, x1, y1, z1);
    }

    // alarmChance can be [0, 200] and lockChance can be [0, 100]
    static void CREATE_CAR_GENERATOR(float x, float y, float z, float forwardX, float forwardY, float maxWidth, s32 modelHash, u32 colourIndex1, u32 colourIndex2, u32 specColourIndex1, u32 specColourIndex2, bool highPriority, s32 alarmChance, s32 lockChance, s32* carGeneratorIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CAR_GENERATOR, x, y, z, forwardX, forwardY, maxWidth, modelHash, colourIndex1, colourIndex2, specColourIndex1, specColourIndex2, highPriority, alarmChance, lockChance, carGeneratorIndex);
    }

    /*
    static void CREATE_CAR_GENERATOR_WITH_PLATE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CAR_GENERATOR_WITH_PLATE);
    }
    */

    static bool CREATE_EMERGENCY_SERVICES_CAR(s32 modelHash, float x, float y, float z)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CREATE_EMERGENCY_SERVICES_CAR, modelHash, x, y, z);
    }

    static bool CREATE_EMERGENCY_SERVICES_CAR_RETURN_DRIVER(s32 modelHash, float x, float y, float z, PoolHandle* car, PoolHandle* driverPed, PoolHandle* carPass)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CREATE_EMERGENCY_SERVICES_CAR_RETURN_DRIVER, modelHash, x, y, z, car, driverPed, carPass);
    }

    static bool CREATE_EMERGENCY_SERVICES_CAR_THEN_WALK(s32 modelHash, float x, float y, float z)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CREATE_EMERGENCY_SERVICES_CAR_THEN_WALK, modelHash, x, y, z);
    }

    static void CREATE_MISSION_TRAIN(u32 variation, float x, float y, float z, bool directionFlag, PoolHandle* train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_MISSION_TRAIN, variation, x, y, z, directionFlag, train);
    }

    static void CREATE_RANDOM_CAR_FOR_CAR_PARK(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CAR_FOR_CAR_PARK, x, y, z, radius);
    }

    static void DAMAGE_CAR(PoolHandle car, float x, float y, float z, float damageMultiplier, float deformationMultiplier, bool flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DAMAGE_CAR, car, x, y, z, damageMultiplier, deformationMultiplier, flag);
    }

    static void DELETE_ALL_TRAINS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_ALL_TRAINS);
    }

    static void DELETE_CAR(PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_CAR, vehicle);
    }

    static void DELETE_CAR_GENERATOR(u32 carGeneratorIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_CAR_GENERATOR, carGeneratorIndex);
    }

    static void DELETE_MISSION_TRAIN(PoolHandle* train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_MISSION_TRAIN, train);
    }

    static void DELETE_MISSION_TRAINS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_MISSION_TRAINS);
    }

    static void DETACH_CAR(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_CAR, vehicle);
    }

    static void DISABLE_CAR_GENERATORS(bool disableCarGens, bool disableHighPriorityCarGens)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_CAR_GENERATORS, disableCarGens, disableHighPriorityCarGens);
    }

    static void DISABLE_CAR_GENERATORS_WITH_HELI(bool disable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_CAR_GENERATORS_WITH_HELI, disable);
    }

    /*
    static void DISPLAY_PLAYBACK_RECORDED_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_PLAYBACK_RECORDED_CAR);
    }
    */

    static bool DOES_CAR_HAVE_HYDRAULICS(PoolHandle car)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_CAR_HAVE_HYDRAULICS, car);
    }

    static bool DOES_CAR_HAVE_ROOF(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_CAR_HAVE_ROOF, vehicle);
    }

    static bool DOES_CAR_HAVE_STUCK_CAR_CHECK(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_CAR_HAVE_STUCK_CAR_CHECK, vehicle);
    }

    static bool DOES_VEHICLE_EXIST(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_VEHICLE_EXIST, vehicle);
    }

    static void DONT_SUPPRESS_ANY_CAR_MODELS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_SUPPRESS_ANY_CAR_MODELS);
    }

    static void DONT_SUPPRESS_CAR_MODEL(s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_SUPPRESS_CAR_MODEL, modelHash);
    }

    static void EXPLODE_CAR(PoolHandle vehicle, bool addExplosionPtfx, bool keepDamage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CAR, vehicle, addExplosionPtfx, keepDamage);
    }

    static void EXPLODE_CAR_IN_CUTSCENE(PoolHandle car, bool explode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CAR_IN_CUTSCENE, car, explode);
    }

    static void EXPLODE_CAR_IN_CUTSCENE_SHAKE_AND_BIT(PoolHandle car, bool shake, bool effect, bool sound)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CAR_IN_CUTSCENE_SHAKE_AND_BIT, car, shake, effect, sound);
    }

    static void EXTINGUISH_CAR_FIRE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTINGUISH_CAR_FIRE, vehicle);
    }

    static float FIND_POSITION_IN_RECORDING(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<float>(NATIVE_FIND_POSITION_IN_RECORDING, vehicle);
    }

    static float FIND_TIME_POSITION_IN_RECORDING(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<float>(NATIVE_FIND_TIME_POSITION_IN_RECORDING, vehicle);
    }

    static bool FIND_TRAIN_DIRECTION(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_FIND_TRAIN_DIRECTION, vehicle);
    }

    static void FIX_CAR(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIX_CAR, vehicle);
    }

    static void FIX_CAR_TYRE(PoolHandle vehicle, u32 tyre)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIX_CAR_TYRE, vehicle, tyre);
    }

    static void FORCE_ALL_VEHICLE_LIGHTS_OFF(bool off)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_ALL_VEHICLE_LIGHTS_OFF, off);
    }

    static void FORCE_CAR_LIGHTS(PoolHandle car, s32 lights)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_CAR_LIGHTS, car, lights);
    }

    static void FORCE_GENERATE_PARKED_CARS_TOO_CLOSE_TO_OTHERS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_GENERATE_PARKED_CARS_TOO_CLOSE_TO_OTHERS, set);
    }

    static void FORCE_HIGH_LOD(bool force)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_HIGH_LOD, force);
    }

    static void FORCE_RANDOM_CAR_MODEL(u32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_RANDOM_CAR_MODEL, modelHash);
    }

    static void FREEZE_CAR_POSITION(PoolHandle vehicle, bool frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CAR_POSITION, vehicle, frozen);
    }

    static void FREEZE_CAR_POSITION_AND_DONT_LOAD_COLLISION(PoolHandle vehicle, bool frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CAR_POSITION_AND_DONT_LOAD_COLLISION, vehicle, frozen);
    }

    static void GET_CAR_ANIM_CURRENT_TIME(PoolHandle car, const char* animName, const char* animDictName, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_ANIM_CURRENT_TIME, car, animName, animDictName, time);
    }

    static void GET_CAR_ANIM_TOTAL_TIME(PoolHandle car, const char* animName, const char* animDictName, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_ANIM_TOTAL_TIME, car, animName, animDictName, time);
    }

    static void GET_CAR_BLOCKING_CAR(PoolHandle car1, PoolHandle* car2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_BLOCKING_CAR, car1, car2);
    }

    static void GET_CAR_COLOURS(PoolHandle vehicle, u32* colourIndex1, u32* colourIndex2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_COLOURS, vehicle, colourIndex1, colourIndex2);
    }

    static void GET_CAR_COORDINATES(PoolHandle vehicle, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_COORDINATES, vehicle, x, y, z);
    }

    static void GET_CAR_DEFORMATION_AT_POS(PoolHandle vehicle, float x, float y, float z, rage::Vector3* deformation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_DEFORMATION_AT_POS, vehicle, x, y, z, deformation);
    }

    static void GET_CAR_DOOR_LOCK_STATUS(PoolHandle vehicle, u32* state)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_DOOR_LOCK_STATUS, vehicle, state);
    }

    static void GET_CAR_FORWARD_VECTOR(PoolHandle car, rage::Vector3* fwd)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_FORWARD_VECTOR, car, fwd);
    }

    static void GET_CAR_FORWARD_X(PoolHandle vehicle, float* fwdX)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_FORWARD_X, vehicle, fwdX);
    }

    static void GET_CAR_FORWARD_Y(PoolHandle vehicle, float* fwdY)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_FORWARD_Y, vehicle, fwdY);
    }

    static void GET_CAR_HEADING(PoolHandle vehicle, float* heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_HEADING, vehicle, heading);
    }

    static void GET_CAR_HEALTH(PoolHandle vehicle, u32* health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_HEALTH, vehicle, health);
    }

    static void GET_CAR_LIVERY(PoolHandle car, s32* livery)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_LIVERY, car, livery);
    }

    static void GET_CAR_MASS(PoolHandle car, float* mass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_MASS, car, mass);
    }

    static void GET_CAR_MODEL(PoolHandle vehicle, u32* nameHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_MODEL, vehicle, nameHash);
    }

    static void GET_CAR_MODEL_VALUE(PoolHandle car, s32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_MODEL_VALUE, car, modelHash);
    }

    static void GET_CAR_PITCH(PoolHandle vehicle, float* pitch)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_PITCH, vehicle, pitch);
    }

    static void GET_CAR_ROLL(PoolHandle vehicle, float* roll)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_ROLL, vehicle, roll);
    }

    static s32 GET_CAR_SIREN_HEALTH(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_CAR_SIREN_HEALTH);
    }

    static void GET_CAR_SPEED(PoolHandle vehicle, float* speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_SPEED, vehicle, speed);
    }

    static void GET_CAR_SPEED_VECTOR(PoolHandle vehicle, rage::Vector3* vector, bool localSpace)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_SPEED_VECTOR, vehicle, vector, localSpace);
    }

    static void GET_CAR_UPRIGHT_VALUE(PoolHandle vehicle, float* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_UPRIGHT_VALUE, vehicle, value);
    }

    static void GET_CHAR_IN_CAR_PASSENGER_SEAT(PoolHandle vehicle, u32 seatIndex, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_IN_CAR_PASSENGER_SEAT, vehicle, seatIndex, ped);
    }

    static PoolHandle GET_CLOSEST_CAR(float x, float y, float z, float radius, s32 modelHash, s32 searchFlags)
    {
        return NativeInvoke::Invoke<PoolHandle>(NATIVE_GET_CLOSEST_CAR, x, y, z, radius, modelHash, searchFlags);
    }

    static void GET_CURRENT_BASIC_POLICE_CAR_MODEL(u32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_BASIC_POLICE_CAR_MODEL, modelHash);
    }

    static s32 GET_CURRENT_PLAYBACK_NUMBER_FOR_CAR(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_CURRENT_PLAYBACK_NUMBER_FOR_CAR, vehicle);
    }

    static void GET_CURRENT_POLICE_CAR_MODEL(u32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_POLICE_CAR_MODEL, modelHash);
    }

    static void GET_CURRENT_STATION_FOR_TRAIN(PoolHandle train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_STATION_FOR_TRAIN, train);
    }

    static void GET_CURRENT_TAXI_CAR_MODEL(u32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_TAXI_CAR_MODEL, modelHash);
    }

    static void GET_DEAD_CAR_COORDINATES(PoolHandle vehicle, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEAD_CAR_COORDINATES, vehicle, x, y, z);
    }

    static const char* GET_DISPLAY_NAME_FROM_VEHICLE_MODEL(s32 modelHash)
    {
        return NativeInvoke::Invoke<char*>(NATIVE_GET_DISPLAY_NAME_FROM_VEHICLE_MODEL, modelHash);
    }

    static void GET_DOOR_ANGLE_RATIO(PoolHandle vehicle, eVehicleDoor door, float* angleRatio)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DOOR_ANGLE_RATIO, vehicle, door, angleRatio);
    }

    static void GET_DRIVER_OF_CAR(PoolHandle vehicle, PoolHandle* driverPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DRIVER_OF_CAR, vehicle, driverPed);
    }

    static float GET_ENGINE_HEALTH(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_ENGINE_HEALTH, vehicle);
    }

    static void GET_EXTRA_CAR_COLOURS(PoolHandle vehicle, u32* specColourIndex1, u32* specColourIndex2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_EXTRA_CAR_COLOURS, vehicle, specColourIndex1, specColourIndex2);
    }

    static float GET_HEIGHT_OF_VEHICLE(PoolHandle vehicle, float x, float y, float z, bool isWorldPos, bool inWorldSpace)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_HEIGHT_OF_VEHICLE, vehicle, x, y, z, isWorldPos, inWorldSpace   );
    }

    static void GET_INTERIOR_FROM_CAR(PoolHandle vehicle, PoolHandle* interior)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_FROM_CAR, vehicle, interior);
    }

    static void GET_KEY_FOR_CAR_IN_ROOM(PoolHandle vehicle, u32* roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_KEY_FOR_CAR_IN_ROOM, vehicle, roomKey);
    }

    static void GET_MAXIMUM_NUMBER_OF_PASSENGERS(PoolHandle vehicle, u32* max)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MAXIMUM_NUMBER_OF_PASSENGERS, vehicle, max);
    }

    static void GET_NEAREST_CABLE_CAR(float x, float y, float z, float radius, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NEAREST_CABLE_CAR, x, y, z, radius, vehicle);
    }

    static s32 GET_NEXT_STATION_FOR_TRAIN(PoolHandle train)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_NEXT_STATION_FOR_TRAIN, train);
    }

    static void GET_NUMBER_OF_PASSENGERS(PoolHandle vehicle, u32* numPassengers)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUMBER_OF_PASSENGERS, vehicle, numPassengers);
    }

    static void GET_NUM_CAR_COLOURS(PoolHandle vehicle, u32* numColours)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUM_CAR_COLOURS, vehicle, numColours);
    }

    static void GET_NUM_CAR_LIVERIES(PoolHandle car, s32* numLiveries)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUM_CAR_LIVERIES, car, numLiveries);
    }

    static void GET_OFFSETS_FOR_ATTACH_CAR_TO_CAR(PoolHandle car1, PoolHandle car2, rage::Vector3* positionOffset, rage::Vector3* rotationOffset)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSETS_FOR_ATTACH_CAR_TO_CAR, car1, car2, positionOffset, rotationOffset);
    }

    static void GET_OFFSET_FROM_CAR_GIVEN_WORLD_COORDS(PoolHandle vehicle, float x, float y, float z, float* offsetX, float* offsetY, float* offsetZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_CAR_GIVEN_WORLD_COORDS, vehicle, x, y, z, offsetX, offsetY, offsetZ);
    }

    static void GET_OFFSET_FROM_CAR_IN_WORLD_COORDS(PoolHandle vehicle, float x, float y, float z, float* offsetX, float* offsetY, float* offsetZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_CAR_IN_WORLD_COORDS, vehicle, x, y, z, offsetX, offsetY, offsetZ);
    }

    static float GET_PETROL_TANK_HEALTH(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_PETROL_TANK_HEALTH, vehicle);
    }

    static void GET_PLANE_UNDERCARRIAGE_POSITION(PoolHandle plane, float* pos)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLANE_UNDERCARRIAGE_POSITION, plane, pos);
    }

    static void GET_POSITION_OF_CAR_RECORDING_AT_TIME(s32 carRecId, float time, rage::Vector3* pos)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_POSITION_OF_CAR_RECORDING_AT_TIME, carRecId, time, pos);
    }

    static void GET_RANDOM_CAR_BACK_BUMPER_IN_SPHERE(float x, float y, float z, float radius, s32 modelHash, s32 searchFlags, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_BACK_BUMPER_IN_SPHERE, x, y, z, radius, modelHash, searchFlags, vehicle);
    }

    static void GET_RANDOM_CAR_FRONT_BUMPER_IN_SPHERE_NO_SAVE(float x, float y, float z, float radius, s32 modelHash, bool a6, PoolHandle* vehicle, PoolHandle vehicle2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_FRONT_BUMPER_IN_SPHERE_NO_SAVE, x, y, z, radius, modelHash, a6, vehicle, vehicle2);
    }

    static void GET_RANDOM_CAR_IN_SPHERE(float x, float y, float z, float radius, s32 modelHash, s32 searchFlags, PoolHandle* car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_IN_SPHERE, x, y, z, radius, modelHash, searchFlags, car);
    }

    static void GET_RANDOM_CAR_IN_SPHERE_NO_SAVE(float x, float y, float z, float radius, s32 modelHash, bool a6, PoolHandle* car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_IN_SPHERE_NO_SAVE, x, y, z, radius, modelHash, a6, car);
    }

    static void GET_RANDOM_CAR_MODEL_IN_MEMORY(bool onlyPickNormalCarsFlag, s32* modelHash, s32* vehicleClass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_MODEL_IN_MEMORY, onlyPickNormalCarsFlag, modelHash, vehicleClass);
    }

    static void GET_RANDOM_CAR_OF_TYPE_IN_ANGLED_AREA_NO_SAVE(float x0, float y0, float x1, float y1, float range, s32 modelHash, PoolHandle* car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_OF_TYPE_IN_ANGLED_AREA_NO_SAVE, x0, y0, x1, y1, range, modelHash, car);
    }

    static void GET_RANDOM_CAR_OF_TYPE_IN_AREA_NO_SAVE(float x0, float y0, float x1, float y1, s32 modelHash, PoolHandle* car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_OF_TYPE_IN_AREA_NO_SAVE, x0, y0, x1, y1, modelHash, car);
    }

    static const char* GET_STATION_NAME(PoolHandle train, s32 stationId)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_STATION_NAME, train, stationId);
    }

    static float GET_TIME_TIL_NEXT_STATION(PoolHandle train)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_TIME_TIL_NEXT_STATION, train);
    }

    static float GET_TOTAL_DURATION_OF_CAR_RECORDING(s32 carRecId)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_TOTAL_DURATION_OF_CAR_RECORDING, carRecId);
    }

    static void GET_TRAIN_CABOOSE(PoolHandle train, PoolHandle* caboose)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TRAIN_CABOOSE, train, caboose);
    }

    static void GET_TRAIN_CARRIAGE(PoolHandle train, s32 num, PoolHandle* carriage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TRAIN_CARRIAGE, train, num, carriage);
    }

    /*
    static void GET_VEHICLE_CLASS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_CLASS);
    }
    */

    static void GET_VEHICLE_DIRT_LEVEL(PoolHandle vehicle, float* dirtLevel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_DIRT_LEVEL, vehicle, dirtLevel);
    }

    static void GET_VEHICLE_QUATERNION(PoolHandle vehicle, float* qx, float* qy, float* qz, float* qw)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_QUATERNION, vehicle, qx, qy, qz, qw);
    }

    static void HAND_VEHICLE_CONTROL_BACK_TO_PLAYER(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HAND_VEHICLE_CONTROL_BACK_TO_PLAYER, vehicle);
    }

    static bool HAS_CAR_BEEN_DAMAGED_BY_CAR(PoolHandle vehicle, PoolHandle otherCar)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_BEEN_DAMAGED_BY_CAR, vehicle, otherCar);
    }

    static bool HAS_CAR_BEEN_DAMAGED_BY_CHAR(PoolHandle vehicle, PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_BEEN_DAMAGED_BY_CHAR, vehicle, ped);
    }

    static bool HAS_CAR_BEEN_DROPPED_OFF(PoolHandle car)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_BEEN_DROPPED_OFF, car);
    }

    static bool HAS_CAR_BEEN_RESPRAYED(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_BEEN_RESPRAYED, vehicle);
    }

    static bool HAS_CAR_RECORDING_BEEN_LOADED(s32 carRecId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_RECORDING_BEEN_LOADED, carRecId);
    }

    static bool HAS_CAR_STOPPED_BECAUSE_OF_LIGHT(PoolHandle car)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_STOPPED_BECAUSE_OF_LIGHT, car);
    }

    static bool HAS_RESPRAY_HAPPENED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_RESPRAY_HAPPENED);
    }

    static bool IS_BIG_VEHICLE(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_BIG_VEHICLE, vehicle);
    }

    static bool IS_CAR_ATTACHED(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_ATTACHED, vehicle);
    }

    static bool IS_CAR_A_MISSION_CAR(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_A_MISSION_CAR, vehicle);
    }

    static bool IS_CAR_DEAD(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_DEAD, vehicle);
    }

    static bool IS_CAR_DOOR_DAMAGED(PoolHandle vehicle, eVehicleDoor door)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_DOOR_DAMAGED, vehicle, door);
    }

    static bool IS_CAR_DOOR_FULLY_OPEN(PoolHandle vehicle, eVehicleDoor door)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_DOOR_FULLY_OPEN, vehicle, door);
    }

    static bool IS_CAR_HEALTH_GREATER(PoolHandle car, float health)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_HEALTH_GREATER, car, health);
    }

    static bool IS_CAR_IN_AIR_PROPER(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_IN_AIR_PROPER, vehicle);
    }

    static bool IS_CAR_IN_AREA_2D(PoolHandle vehicle, float x1, float y1, float x2, float y2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_IN_AREA_2D, vehicle, x1, y1, x2, y2, highlight);
    }

    static bool IS_CAR_IN_AREA_3D(PoolHandle vehicle, float x1, float y1, float z1, float x2, float y2, float z2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_IN_AREA_3D, vehicle, x1, y1, z1, x2, y2, z2, highlight);
    }

    static bool IS_CAR_IN_GARAGE_AREA(const char* garageName, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_IN_GARAGE_AREA, garageName, vehicle);
    }

    static bool IS_CAR_IN_WATER(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_IN_WATER, vehicle);
    }

    static bool IS_CAR_LOW_RIDER(PoolHandle car)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_LOW_RIDER, car);
    }

    static bool IS_CAR_MODEL(PoolHandle vehicle, s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_MODEL, vehicle, modelHash);
    }

    static bool IS_CAR_ON_FIRE(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_ON_FIRE, vehicle);
    }

    static bool IS_CAR_ON_SCREEN(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_ON_SCREEN, vehicle);
    }

    static bool IS_CAR_PASSENGER_SEAT_FREE(PoolHandle vehicle, u32 seatIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_PASSENGER_SEAT_FREE, vehicle, seatIndex);
    }

    static bool IS_CAR_PLAYING_ANIM(PoolHandle car, const char* animName, const char* animDictName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_PLAYING_ANIM, car, animName, animDictName);
    }

    static bool IS_CAR_SIREN_ON(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_SIREN_ON, vehicle);
    }

    static bool IS_CAR_STOPPED(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STOPPED, vehicle);
    }

    static bool IS_CAR_STOPPED_AT_TRAFFIC_LIGHTS(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STOPPED_AT_TRAFFIC_LIGHTS, vehicle);
    }

    static bool IS_CAR_STOPPED_IN_AREA_2D(u32 a1, int vehicle, float a3, float a4, float a5, float a6, float a7, float a8, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STOPPED_IN_AREA_2D, a1, vehicle, a3, a4, a5, a6, a7, a8, highlight);
    }

    static bool IS_CAR_STREET_RACER(PoolHandle car)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STREET_RACER, car);
    }

    static bool IS_CAR_STUCK(PoolHandle car)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STUCK, car);
    }

    static bool IS_CAR_STUCK_ON_ROOF(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STUCK_ON_ROOF, vehicle);
    }

    static bool IS_CAR_TOUCHING_CAR(PoolHandle vehicle, PoolHandle otherCar)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_TOUCHING_CAR, vehicle, otherCar);
    }

    static bool IS_CAR_TYRE_BURST(PoolHandle vehicle, u32 tyre)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_TYRE_BURST, vehicle, tyre);
    }

    static bool IS_CAR_UPRIGHT(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_UPRIGHT, vehicle);
    }

    static bool IS_CAR_UPSIDEDOWN(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_UPSIDEDOWN, vehicle);
    }

    static bool IS_CAR_WAITING_FOR_WORLD_COLLISION(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_WAITING_FOR_WORLD_COLLISION, vehicle);
    }

    static bool IS_COP_VEHICLE_IN_AREA_3D_NO_SAVE(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_COP_VEHICLE_IN_AREA_3D_NO_SAVE, x0, y0, z0, x1, y1, z1);
    }

    static bool IS_EMERGENCY_SERVICES_VEHICLE(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_EMERGENCY_SERVICES_VEHICLE, vehicle);
    }

    static bool IS_GARAGE_CLOSED(const char* garageName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GARAGE_CLOSED, garageName);
    }

    static bool IS_GARAGE_OPEN(const char* garageName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GARAGE_OPEN, garageName);
    }

    static bool IS_HELI_PART_BROKEN(PoolHandle heli, bool mainRotor, bool rearRotor, bool tailBoom)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_HELI_PART_BROKEN, heli, mainRotor, rearRotor, tailBoom);
    }

    static bool IS_NEXT_STATION_ALLOWED(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_NEXT_STATION_ALLOWED, vehicle);
    }

    static bool IS_PAY_N_SPRAY_ACTIVE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PAY_N_SPRAY_ACTIVE);
    }

    static bool IS_PLAYBACK_GOING_ON_FOR_CAR(PoolHandle car)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYBACK_GOING_ON_FOR_CAR, car);
    }

    /*
    static void IS_RECORDING_GOING_ON_FOR_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_RECORDING_GOING_ON_FOR_CAR);
    }
    */

    static bool IS_THIS_MODEL_A_BIKE(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_MODEL_A_BIKE, modelHash);
    }

    static bool IS_THIS_MODEL_A_BOAT(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_MODEL_A_BOAT, modelHash);
    }

    static bool IS_THIS_MODEL_A_CAR(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_MODEL_A_CAR, modelHash);
    }

    static bool IS_THIS_MODEL_A_HELI(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_MODEL_A_HELI, modelHash);
    }

    static bool IS_THIS_MODEL_A_PLANE(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_MODEL_A_PLANE, modelHash);
    }

    static bool IS_THIS_MODEL_A_TRAIN(s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_MODEL_A_TRAIN, modelHash);
    }

    static bool IS_VEHICLE_EXTRA_TURNED_ON(PoolHandle vehicle, u32 extra)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_VEHICLE_EXTRA_TURNED_ON, vehicle, extra);
    }

    static bool IS_VEHICLE_ON_ALL_WHEELS(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_VEHICLE_ON_ALL_WHEELS, vehicle);
    }

    static bool IS_VEHICLE_TOUCHING_OBJECT(PoolHandle vehicle, PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_VEHICLE_TOUCHING_OBJECT, vehicle, obj);
    }

    static bool IS_VEH_DRIVEABLE(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_VEH_DRIVEABLE, vehicle);
    }

    static bool IS_VEH_STUCK(PoolHandle vehicle, s32 time, bool a3)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_VEH_STUCK, vehicle, time, a3);
    }

    static bool IS_VEH_WINDOW_INTACT(PoolHandle vehicle, u32 window)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_VEH_WINDOW_INTACT, vehicle, window);
    }

    static bool LOCATE_CAR_2D(PoolHandle car, float x0, float y0, float x2, float y2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CAR_2D, car, x0, y0, x2, y2, highlight);
    }

    static bool LOCATE_CAR_3D(PoolHandle car, float x1, float y1, float z1, float x2, float y2, float z2, bool flag)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CAR_3D, car, x1, y1, z1, x2, y2, z2, flag);
    }

    static bool LOCATE_DEAD_CAR_3D(PoolHandle car, float x1, float y1, float z1, float x2, float y2, float z2, bool flag)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_DEAD_CAR_3D, car, x1, y1, z1, x2, y2, z2, flag);
    }

    static void LOCK_CAR_DOORS(PoolHandle vehicle, u32 lock)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOCK_CAR_DOORS, vehicle, lock);
    }

    static void MARK_CAR_AS_CONVOY_CAR(PoolHandle vehicle, bool convoyCar)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_CAR_AS_CONVOY_CAR, vehicle, convoyCar);
    }

    static void MARK_CAR_AS_NO_LONGER_NEEDED(PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_CAR_AS_NO_LONGER_NEEDED, vehicle);
    }

    static void MARK_MISSION_TRAINS_AS_NO_LONGER_NEEDED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_MISSION_TRAINS_AS_NO_LONGER_NEEDED);
    }

    static void MARK_MISSION_TRAIN_AS_NO_LONGER_NEEDED(PoolHandle train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_MISSION_TRAIN_AS_NO_LONGER_NEEDED, train);
    }

    static void OPEN_CAR_DOOR(PoolHandle vehicle, eVehicleDoor door)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OPEN_CAR_DOOR, vehicle, door);
    }

    static void OPEN_GARAGE(const char* garageName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OPEN_GARAGE, garageName);
    }

    static void OVERRIDE_NUMBER_OF_PARKED_CARS(s32 num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OVERRIDE_NUMBER_OF_PARKED_CARS, num);
    }

    static void PAUSE_PLAYBACK_RECORDED_CAR(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PAUSE_PLAYBACK_RECORDED_CAR, car);
    }

    static void PLANE_STARTS_IN_AIR(PoolHandle plane)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLANE_STARTS_IN_AIR, plane);
    }

    static bool PLAYER_IS_INTERACTING_WITH_GARAGE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAYER_IS_INTERACTING_WITH_GARAGE);
    }

    static bool PLAY_CAR_ANIM(PoolHandle car, const char* animName, const char* animDictName, float a4, bool a5, bool blendDelta)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAY_CAR_ANIM, car, animName, animDictName, a4, a5, blendDelta);
    }

    static void POP_CAR_BOOT(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POP_CAR_BOOT, vehicle);
    }

    static void REMOVE_CARS_FROM_GENERATORS_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CARS_FROM_GENERATORS_IN_AREA, x0, y0, z0, x1, y1, z1);
    }

    static void REMOVE_CAR_RECORDING(s32 carRecId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CAR_RECORDING, carRecId);
    }

    static void REMOVE_CAR_WINDOW(PoolHandle car, s32 window)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CAR_WINDOW, car, window);
    }

    static void REMOVE_STUCK_CAR_CHECK(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_STUCK_CAR_CHECK, vehicle);
    }

    static void REMOVE_UPSIDEDOWN_CAR_CHECK(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_UPSIDEDOWN_CAR_CHECK, vehicle);
    }

    static void REQUEST_CAR_RECORDING(s32 carRecId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_CAR_RECORDING, carRecId);
    }

    static void RESET_CAR_WHEELS(PoolHandle car, bool reset)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_CAR_WHEELS, car, reset);
    }

    static void RESET_STUCK_TIMER(PoolHandle car, s32 timerNum)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_STUCK_TIMER, car, timerNum);
    }

    static void SET_ALL_CARS_CAN_BE_DAMAGED(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_CARS_CAN_BE_DAMAGED, set);
    }

    static void SET_ALL_CAR_GENERATORS_BACK_TO_ACTIVE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_CAR_GENERATORS_BACK_TO_ACTIVE);
    }

    static void SET_AMBIENT_PLANES_SPEED_MULTIPLIER(float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_AMBIENT_PLANES_SPEED_MULTIPLIER, multiplier);
    }

    static void SET_BIKE_RIDER_WILL_PUT_FOOT_DOWN_WHEN_STOPPED(PoolHandle bike, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BIKE_RIDER_WILL_PUT_FOOT_DOWN_WHEN_STOPPED, bike, set);
    }

    static void SET_BLIP_THROTTLE_RANDOMLY(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLIP_THROTTLE_RANDOMLY, vehicle, set);
    }

    static void SET_CAN_BURST_CAR_TYRES(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAN_BURST_CAR_TYRES, car, set);
    }

    static void SET_CAN_RESPRAY_CAR(PoolHandle car, bool can)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAN_RESPRAY_CAR, car, can);
    }

    static void SET_CAR_ALWAYS_CREATE_SKIDS(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ALWAYS_CREATE_SKIDS, car, set);
    }

    static void SET_CAR_ANIM_CURRENT_TIME(PoolHandle car, const char* animName, const char* animDictName, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ANIM_CURRENT_TIME, car, animName, animDictName, time);
    }

    static void SET_CAR_ANIM_SPEED(PoolHandle car, const char* animName, const char* animDictName, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ANIM_SPEED, car, animName, animDictName, speed);
    }

    static void SET_CAR_AS_MISSION_CAR(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_AS_MISSION_CAR, car);
    }

    static void SET_CAR_CAN_BE_DAMAGED(PoolHandle vehicle, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_CAN_BE_DAMAGED, vehicle, value);
    }

    static void SET_CAR_CAN_BE_VISIBLY_DAMAGED(PoolHandle vehicle, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_CAN_BE_VISIBLY_DAMAGED, vehicle, value);
    }

    static void SET_CAR_COLLISION(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COLLISION, car, set);
    }

    static void SET_CAR_COLOUR_COMBINATION(PoolHandle car, u32 combination)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COLOUR_COMBINATION, car, combination);
    }

    static void SET_CAR_COORDINATES(PoolHandle vehicle, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COORDINATES, vehicle, x, y, z);
    }

    static void SET_CAR_COORDINATES_NO_OFFSET(PoolHandle car, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COORDINATES_NO_OFFSET, car, x, y, z);
    }

    static void SET_CAR_DENSITY_MULTIPLIER(float density)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_DENSITY_MULTIPLIER, density);
    }

    static void SET_CAR_DISTANCE_AHEAD_MULTIPLIER(PoolHandle car, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_DISTANCE_AHEAD_MULTIPLIER, car, multiplier);
    }

    static void SET_CAR_DOOR_LATCHED(PoolHandle car, eVehicleDoor door, bool a3, bool a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_DOOR_LATCHED, car, door, a3, a4);
    }

    static void SET_CAR_ENGINE_ON(PoolHandle car, bool engineOn, bool a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ENGINE_ON, car, engineOn, a4);
    }

    static void SET_CAR_FORWARD_SPEED(PoolHandle vehicle, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_FORWARD_SPEED, vehicle, speed);
    }

    static void SET_CAR_GENERATORS_ACTIVE_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1, bool active)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_GENERATORS_ACTIVE_IN_AREA, x0, y0, z0, x1, y1, z1, active);
    }

    /*
    static void SET_CAR_HAS_BEEN_CREATED_IN_INTERIOR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_HAS_BEEN_CREATED_IN_INTERIOR);
    }
    */

    static void SET_CAR_HEADING(PoolHandle vehicle, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_HEADING, vehicle, heading);
    }

    static void SET_CAR_HEALTH(PoolHandle vehicle, u32 health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_HEALTH, vehicle, health);
    }

    static void SET_CAR_IN_CUTSCENE(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_IN_CUTSCENE, car, set);
    }

    static void SET_CAR_LANE_SHIFT(PoolHandle car, float shift)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_LANE_SHIFT, car, shift);
    }

    static void SET_CAR_LIGHT_MULTIPLIER(PoolHandle car, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_LIGHT_MULTIPLIER, car, multiplier);
    }

    static void SET_CAR_LIVERY(PoolHandle car, s32 livery)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_LIVERY, car, livery);
    }

    static void SET_CAR_NOT_DAMAGED_BY_RELATIONSHIP_GROUP(PoolHandle car, bool set, s32 relGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_NOT_DAMAGED_BY_RELATIONSHIP_GROUP, car, set, relGroup);
    }

    static void SET_CAR_ONLY_DAMAGED_BY_PLAYER(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ONLY_DAMAGED_BY_PLAYER, car, set);
    }

    static void SET_CAR_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(PoolHandle car, bool set, s32 relGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP, car, set, relGroup);
    }

    static void SET_CAR_ON_GROUND_PROPERLY(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ON_GROUND_PROPERLY, car);
    }

    static void SET_CAR_PROOFS(PoolHandle vehicle, bool bulletProof, bool fireProof, bool explosionProof, bool collisionProof, bool meleeProof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_PROOFS, vehicle, bulletProof, fireProof, explosionProof, collisionProof, meleeProof);
    }

    static void SET_CAR_RANDOM_ROUTE_SEED(PoolHandle car, s32 seed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_RANDOM_ROUTE_SEED, car, seed);
    }

    static void SET_CAR_STAY_IN_FAST_LANE(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STAY_IN_FAST_LANE, car, set);
    }

    static void SET_CAR_STAY_IN_SLOW_LANE(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STAY_IN_SLOW_LANE, car, set);
    }

    static void SET_CAR_STRONG(PoolHandle vehicle, bool strong)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STRONG, vehicle, strong);
    }

    static void SET_CAR_TRACTION(PoolHandle car, float traction)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_TRACTION, car, traction);
    }

    static void SET_CAR_VISIBLE(PoolHandle vehicle, bool visible)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_VISIBLE, vehicle, visible);
    }

    static void SET_CAR_WATERTIGHT(PoolHandle car, bool watertight)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_WATERTIGHT, car, watertight);
    }

    static void SET_CONVERTIBLE_ROOF(PoolHandle car, bool roof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CONVERTIBLE_ROOF, car, roof);
    }

    /*
    static void SET_ENABLE_RC_DETONATE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ENABLE_RC_DETONATE, set);
    }

    static void SET_ENABLE_RC_DETONATE_ON_CONTACT(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ENABLE_RC_DETONATE_ON_CONTACT, set);
    }
    */

    static void SET_ENGINE_HEALTH(PoolHandle vehicle, float health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ENGINE_HEALTH, vehicle, health);
    }

    static void SET_EXTRA_CAR_COLOURS(PoolHandle vehicle, u32 specColourIndex1, u32 specColourIndex2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_EXTRA_CAR_COLOURS, vehicle, specColourIndex1, specColourIndex2);
    }

    static void SET_FREEBIES_IN_VEHICLE(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FREEBIES_IN_VEHICLE, vehicle, set);
    }

    static void SET_FREE_RESPRAYS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FREE_RESPRAYS, set);
    }

    static void SET_GANG_CAR(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GANG_CAR, car, set);
    }

    static void SET_GARAGE_LEAVE_CAMERA_ALONE(const char* garageName, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GARAGE_LEAVE_CAMERA_ALONE, garageName, set);
    }

    static void SET_HAS_BEEN_OWNED_BY_PLAYER(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HAS_BEEN_OWNED_BY_PLAYER, car, set);
    }

    static void SET_HAS_BEEN_OWNED_FOR_CAR_GENERATOR(s32 carGeneratorIndex, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HAS_BEEN_OWNED_FOR_CAR_GENERATOR, carGeneratorIndex, set);
    }

    static void SET_HELI_BLADES_FULL_SPEED(PoolHandle heli)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HELI_BLADES_FULL_SPEED, heli);
    }

    static void SET_HELI_STABILISER(PoolHandle heli, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HELI_STABILISER, heli, set);
    }

    static void SET_LOAD_COLLISION_FOR_CAR_FLAG(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOAD_COLLISION_FOR_CAR_FLAG, car, set);
    }

    static void SET_MISSION_TRAIN_COORDINATES(PoolHandle train, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MISSION_TRAIN_COORDINATES, train, x, y, z);
    }

    static void SET_NEEDS_TO_BE_HOTWIRED(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NEEDS_TO_BE_HOTWIRED, vehicle, set);
    }

    static void SET_NO_RESPRAYS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NO_RESPRAYS, set);
    }

    static void SET_PARKED_CAR_DENSITY_MULTIPLIER(float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PARKED_CAR_DENSITY_MULTIPLIER, multiplier);
    }

    static void SET_PETROL_TANK_HEALTH(PoolHandle vehicle, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PETROL_TANK_HEALTH, vehicle, value);
    }

    static void SET_PETROL_TANK_WEAKPOINT(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PETROL_TANK_WEAKPOINT, car, set);
    }

    static void SET_PLANE_THROTTLE(PoolHandle plane, float throttle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLANE_THROTTLE, plane, throttle);
    }

    static void SET_PLANE_UNDERCARRIAGE_UP(PoolHandle plain, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLANE_UNDERCARRIAGE_UP, plain, set);
    }

    static void SET_PLAYBACK_SPEED(PoolHandle car, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYBACK_SPEED, car, speed);
    }

    static void SET_POLICE_FOCUS_WILL_TRACK_CAR(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_POLICE_FOCUS_WILL_TRACK_CAR, car, set);
    }

    /*
    static void SET_RAILTRACK_RESISTANCE_MULT(float resistance)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RAILTRACK_RESISTANCE_MULT, resistance);
    }
    */

    static void SET_RANDOM_CAR_DENSITY_MULTIPLIER(float density)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RANDOM_CAR_DENSITY_MULTIPLIER, density);
    }

    static void SET_RECORDING_TO_POINT_NEAREST_TO_COORS(PoolHandle cat, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RECORDING_TO_POINT_NEAREST_TO_COORS, cat, x, y, z);
    }

    static void SET_RENDER_TRAIN_AS_DERAILED(PoolHandle train, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RENDER_TRAIN_AS_DERAILED, train, set);
    }

    static void SET_ROCKET_LAUNCHER_FREEBIE_IN_HELI(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROCKET_LAUNCHER_FREEBIE_IN_HELI, set);
    }

    static void SET_ROOM_FOR_CAR_BY_KEY(PoolHandle car, u32 roomkey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CAR_BY_KEY, car, roomkey);
    }

    static void SET_ROOM_FOR_CAR_BY_NAME(PoolHandle car, const char* roomName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CAR_BY_NAME, car, roomName);
    }

    static void SET_TARGET_CAR_FOR_MISSION_GARAGE(const char* garageName, PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TARGET_CAR_FOR_MISSION_GARAGE, garageName, car);
    }

    static void SET_TAXI_LIGHTS(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TAXI_LIGHTS, car, set);
    }

    static void SET_TRAIN_CRUISE_SPEED(PoolHandle train, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_CRUISE_SPEED, train, speed);
    }

    static void SET_TRAIN_FORCED_TO_SLOW_DOWN(PoolHandle train, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_FORCED_TO_SLOW_DOWN, train, set);
    }

    static void SET_TRAIN_IS_STOPPED_AT_STATION(PoolHandle train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_IS_STOPPED_AT_STATION, train);
    }

    static void SET_TRAIN_SPEED(PoolHandle train, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_SPEED, train, speed);
    }

    static void SET_TRAIN_STOPS_FOR_STATIONS(PoolHandle train, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_STOPS_FOR_STATIONS, train, set);
    }

    static void SET_UPSIDEDOWN_CAR_NOT_DAMAGED(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UPSIDEDOWN_CAR_NOT_DAMAGED, car, set);
    }

    static void SET_VEHICLE_ALPHA(PoolHandle vehicle, s32 alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_ALPHA, vehicle, alpha);
    }

    static void SET_VEHICLE_CAN_BE_TARGETTED(PoolHandle vehicle, bool canIt)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_CAN_BE_TARGETTED, vehicle, canIt);
    }

    static void SET_VEHICLE_DIRT_LEVEL(PoolHandle vehicle, float intensity)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_DIRT_LEVEL, vehicle, intensity);
    }

    static void SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE, vehicle, set);
    }

    static void SET_VEHICLE_IS_CONSIDERED_BY_PLAYER(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_IS_CONSIDERED_BY_PLAYER, vehicle, set);
    }

    static void SET_VEHICLE_QUATERNION(PoolHandle vehicle, float qx, float qy, float qz, float qw)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_QUATERNION, vehicle, qx, qy, qz, qw);
    }

    static void SET_VEHICLE_STEER_BIAS(PoolHandle vehicle, float val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_STEER_BIAS, vehicle, val);
    }

    static void SET_VEH_ALARM(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_ALARM, vehicle, set);
    }

    static void SET_VEH_ALARM_DURATION(PoolHandle vehicle, s32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_ALARM_DURATION, vehicle, duration);
    }

    static void SET_VEH_HAS_STRONG_AXLES(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_HAS_STRONG_AXLES, vehicle, set);
    }

    static void SET_VEH_HAZARDLIGHTS(PoolHandle vehicle, bool on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_HAZARDLIGHTS, vehicle, on);
    }

    static void SET_VEH_INDICATORLIGHTS(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_INDICATORLIGHTS, vehicle, set);
    }

    static void SET_VEH_INTERIORLIGHT(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_INTERIORLIGHT, vehicle, set);
    }

    static void SHUT_CAR_DOOR(PoolHandle vehicle, eVehicleDoor door)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHUT_CAR_DOOR, vehicle, door);
    }

    static void SKIP_IN_PLAYBACK_RECORDED_CAR(PoolHandle car, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_IN_PLAYBACK_RECORDED_CAR, car, time);
    }

    static void SKIP_TIME_IN_PLAYBACK_RECORDED_CAR(s32 carRecId, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_TIME_IN_PLAYBACK_RECORDED_CAR, carRecId, time);
    }

    static void SKIP_TO_END_AND_STOP_PLAYBACK_RECORDED_CAR(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_TO_END_AND_STOP_PLAYBACK_RECORDED_CAR, car);
    }

    static void SKIP_TO_NEXT_ALLOWED_STATION(PoolHandle train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_TO_NEXT_ALLOWED_STATION, train);
    }

    static void SMASH_CAR_WINDOW(PoolHandle car, s32 window)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SMASH_CAR_WINDOW, car, window);
    }

    static void SOUND_CAR_HORN(PoolHandle vehicle, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SOUND_CAR_HORN, vehicle, duration);
    }

    static void START_PLAYBACK_RECORDED_CAR(PoolHandle car, s32 carRecId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PLAYBACK_RECORDED_CAR, car, carRecId);
    }

    static void START_PLAYBACK_RECORDED_CAR_LOOPED(PoolHandle car, s32 carRecId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PLAYBACK_RECORDED_CAR_LOOPED, car, carRecId);
    }

    static void START_PLAYBACK_RECORDED_CAR_USING_AI(PoolHandle car, s32 carRecId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PLAYBACK_RECORDED_CAR_USING_AI, car, carRecId);
    }

    static void STOP_CAR_BREAKING(PoolHandle car, bool stop)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_CAR_BREAKING, car, stop);
    }

    static void STOP_PLAYBACK_RECORDED_CAR(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PLAYBACK_RECORDED_CAR, car);
    }

    /*
    static void STOP_RECORDING_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_RECORDING_CAR);
    }
    */

    static void SUPPRESS_CAR_MODEL(s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SUPPRESS_CAR_MODEL, modelHash);
    }

    static void SWITCH_AMBIENT_PLANES(bool on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_AMBIENT_PLANES, on);
    }

    static void SWITCH_CAR_GENERATOR(s32 carGeneratorIndex, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_CAR_GENERATOR, carGeneratorIndex, a2);
    }

    static void SWITCH_CAR_SIREN(PoolHandle car, bool siren)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_CAR_SIREN, car, siren);
    }

    static void SWITCH_GARBAGE_TRUCKS(bool on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_GARBAGE_TRUCKS, on);
    }

    static void SWITCH_MAD_DRIVERS(bool on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_MAD_DRIVERS, on);
    }

    static void SWITCH_POLICE_HELIS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_POLICE_HELIS, set);
    }

    static void SWITCH_RANDOM_BOATS(bool on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_RANDOM_BOATS, on);
    }

    static void SWITCH_RANDOM_TRAINS(bool on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_RANDOM_TRAINS, on);
    }

    static void SYNCH_AMBIENT_PLANES(s32 index, float posOnSkyTrack)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SYNCH_AMBIENT_PLANES, index, posOnSkyTrack);
    }

    static void TAKE_CAR_OUT_OF_PARKED_CARS_BUDGET(PoolHandle car, bool out)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TAKE_CAR_OUT_OF_PARKED_CARS_BUDGET, car, out);
    }

    static void TRAIN_LEAVE_STATION(PoolHandle train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRAIN_LEAVE_STATION, train);
    }

    static void TRIGGER_VEH_ALARM(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRIGGER_VEH_ALARM, car);
    }

    static void TURN_CAR_TO_FACE_COORD(PoolHandle car, float x, float y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TURN_CAR_TO_FACE_COORD, car, x, y);
    }

    static void TURN_OFF_VEHICLE_EXTRA(PoolHandle vehicle, s32 extra, bool turnoff)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TURN_OFF_VEHICLE_EXTRA, vehicle, extra, turnoff);
    }

    static void UNPAUSE_PLAYBACK_RECORDED_CAR(PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNPAUSE_PLAYBACK_RECORDED_CAR, car);
    }

    static void VEHICLE_CAN_BE_TARGETTED_BY_HS_MISSILE(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_VEHICLE_CAN_BE_TARGETTED_BY_HS_MISSILE, car, set);
    }

    static void VEHICLE_DOES_PROVIDE_COVER(PoolHandle vehicle, bool cover)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_VEHICLE_DOES_PROVIDE_COVER, vehicle, cover);
    }
}