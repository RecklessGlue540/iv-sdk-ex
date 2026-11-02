#pragma once

namespace ScriptNatives
{
    static void ADD_OBJECT_TO_INTERIOR_ROOM_BY_KEY(PoolHandle obj, u32 roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_OBJECT_TO_INTERIOR_ROOM_BY_KEY, obj, roomKey);
    }

    static void ADD_OBJECT_TO_INTERIOR_ROOM_BY_NAME(PoolHandle obj, const char* roomName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_OBJECT_TO_INTERIOR_ROOM_BY_NAME, obj, roomName);
    }

    static void ADD_PICKUP_TO_INTERIOR_ROOM_BY_KEY(u32 pickupId, u32 roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_PICKUP_TO_INTERIOR_ROOM_BY_KEY, pickupId, roomKey);
    }

    static void ADD_PICKUP_TO_INTERIOR_ROOM_BY_NAME(u32 pickupId, const char* roomName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_PICKUP_TO_INTERIOR_ROOM_BY_NAME, pickupId, roomName);
    }

    static void ALLOW_MULTIPLE_DRIVEBY_PICKUPS(bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_MULTIPLE_DRIVEBY_PICKUPS, allow);
    }

    static void ANCHOR_OBJECT(PoolHandle obj, bool anchor, float a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ANCHOR_OBJECT, obj, anchor, a3);
    }

    // type: force = 0, impulse = 1, external force = 2, external impulse = 3, torque = 4
    static void APPLY_FORCE_TO_OBJECT(PoolHandle obj, u32 type, float forceX, float forceY, float forceZ, float offsetX, float offsetY, float offsetZ, u32 component, bool localForce, bool localOffset, bool scaledByMass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_APPLY_FORCE_TO_OBJECT, obj, type, forceX, forceY, forceZ, offsetX, offsetY, offsetZ, component, localForce, localOffset, scaledByMass);
    }

    static void ATTACH_OBJECT_TO_CAR(PoolHandle obj, PoolHandle car, u32 carBoneIndex, float offsetX, float offsetY, float offsetZ, float rotationX, float rotationY, float rotationZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_CAR, obj, car, carBoneIndex, offsetX, offsetY, offsetZ, rotationX, rotationY, rotationZ);
    }

    static void ATTACH_OBJECT_TO_CAR_PHYSICALLY(PoolHandle obj, PoolHandle car, u16 carBoneIndex, u16 objBoneIndex, float objOffsetX, float objOffsetY, float objOffsetZ, float carOffsetX, float carOffsetY, float carOffsetZ, float rotationX, float rotationY, float rotationZ, float a14, bool a15)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_CAR_PHYSICALLY, obj, car, carBoneIndex, objBoneIndex, objOffsetX, objOffsetY, objOffsetZ, carOffsetX, carOffsetY, carOffsetZ, rotationX, rotationY, rotationZ, a14, a15);
    }

    static void ATTACH_OBJECT_TO_OBJECT(PoolHandle obj1, PoolHandle obj2, u16 attachBone, float offsetX, float offsetY, float offsetZ, float rotationX, float rotationY, float rotationZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_OBJECT, obj1, obj2, attachBone, offsetX, offsetY, offsetZ, rotationX, rotationY, rotationZ);
    }

    static void ATTACH_OBJECT_TO_OBJECT_PHYSICALLY(PoolHandle obj1, PoolHandle obj2, u16 obj2BoneIndex, u16 obj1BoneIndex, float obj1OffsetX, float obj1OffsetY, float obj1OffsetZ, float obj2OffsetX, float obj2OffsetY, float obj2OffsetZ, float rotationX, float rotationY, float rotationZ, float a14, bool a15)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_OBJECT_PHYSICALLY);
    }

    static void ATTACH_OBJECT_TO_PED(PoolHandle obj, PoolHandle ped, u32 bone, float offsetX, float offsetY, float offsetZ, float rotationX, float rotationY, float rotationZ, bool a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_PED, obj, ped, bone, offsetX, offsetY, offsetZ, rotationX, rotationY, rotationZ, a10);
    }

    static void ATTACH_OBJECT_TO_PED_PHYSICALLY(PoolHandle obj, PoolHandle ped, u32 pedBoneIndex, u32 objBoneIndex, float objOffsetX, float objOffsetY, float objOffsetZ, float pedOffsetX, float pedOffsetY, float pedOffsetZ, float rotationX, float rotationY, float rotationZ, float a14, bool a15)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_PED_PHYSICALLY, obj, ped, pedBoneIndex, objBoneIndex, objOffsetX, objOffsetY, objOffsetZ, pedOffsetX, pedOffsetY, pedOffsetZ, rotationX, rotationY, rotationZ, a14, a15);
    }

    static void CLEAR_OBJECT_LAST_DAMAGE_ENTITY(PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_OBJECT_LAST_DAMAGE_ENTITY, obj);
    }

    static void CLEAR_ROOM_FOR_OBJECT(PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_OBJECT, obj);
    }

    static void CONNECT_LODS(PoolHandle obj, PoolHandle lodObj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CONNECT_LODS, obj, lodObj);
    }

    static u32 COUNT_PICKUPS_OF_TYPE(u32 pickupType)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_COUNT_PICKUPS_OF_TYPE, pickupType);
    }

    static void CREATE_MONEY_PICKUP(float x, float y, float z, u32 amount, bool permanent, ScriptPickup* pickup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_MONEY_PICKUP, x, y, z, amount, permanent, pickup);
    }

    static void CREATE_OBJECT(s32 modelHash, float x, float y, float z, PoolHandle* obj, bool registerAsNetworkObject)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_OBJECT, modelHash, x, y, z, obj, registerAsNetworkObject);
    }

    static void CREATE_OBJECT_NO_OFFSET(s32 modelHash, float x, float y, float z, PoolHandle* obj, bool registerAsNetworkObject)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_OBJECT_NO_OFFSET, modelHash, x, y, z, obj, registerAsNetworkObject);
    }

    static void CREATE_PICKUP(s32 modelHash, u32 pickupType, float x, float y, float z, ScriptPickup* pickup, s32 a7)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_PICKUP, modelHash, pickupType, x, y, z, pickup, a7);
    }

    static void CREATE_PICKUP_ROTATE(s32 modelHash, u32 pickupType, u32 a3, float x, float y, float z, float rotationX, float rotationY, float rotationZ, ScriptPickup* pickup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_PICKUP_ROTATE, modelHash, pickupType, a3, x, y, z, rotationX, rotationY, rotationZ, pickup);
    }

    static void CREATE_PICKUP_WITH_AMMO(u32 model, u32 pickupType, u32 a3, float x, float y, float z, ScriptPickup* pickup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_PICKUP_WITH_AMMO, model, pickupType, a3, x, y, z, pickup);
    }

    static void CREATE_TEMPORARY_RADAR_BLIPS_FOR_PICKUPS_IN_AREA(float x, float y, float z, float radius, u32 bliptype)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_TEMPORARY_RADAR_BLIPS_FOR_PICKUPS_IN_AREA, x, y, z, radius, bliptype);
    }

    static void DELETE_OBJECT(PoolHandle* obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_OBJECT, obj);
    }

    static void DETACH_OBJECT(PoolHandle obj, bool applyVelocity)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_OBJECT, obj, applyVelocity);
    }

    static void DETACH_OBJECT_NO_COLLIDE(PoolHandle obj, bool a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_OBJECT_NO_COLLIDE, obj, a2);
    }

    static void DISABLE_LOCAL_PLAYER_PICKUPS(bool disable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_LOCAL_PLAYER_PICKUPS, disable);
    }

    static bool DOES_OBJECT_EXIST(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_OBJECT_EXIST, obj);
    }

    static bool DOES_OBJECT_HAVE_PHYSICS(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_OBJECT_HAVE_PHYSICS, obj);
    }

    static bool DOES_OBJECT_HAVE_THIS_MODEL(PoolHandle obj, s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_OBJECT_HAVE_THIS_MODEL, obj, modelHash);
    }

    static bool DOES_OBJECT_OF_TYPE_EXIST_AT_COORDS(float x, float y, float z, float radius, s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_OBJECT_OF_TYPE_EXIST_AT_COORDS, x, y, z, radius, modelHash);
    }

    static bool DOES_PICKUP_EXIST(ScriptPickup pickup)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_PICKUP_EXIST, pickup);
    }

    static void DONT_REMOVE_OBJECT(PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_REMOVE_OBJECT, obj);
    }

    static void ENABLE_DISABLED_ATTRACTORS_ON_OBJECT(PoolHandle obj, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_DISABLED_ATTRACTORS_ON_OBJECT, obj, enable);
    }

    static void FIND_NEAREST_COLLECTABLE_BIN_BAGS(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_NEAREST_COLLECTABLE_BIN_BAGS, x, y, z);
    }

    static void FIND_NEAREST_ENTITIES_WITH_SPECIAL_ATTRIBUTE(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_NEAREST_ENTITIES_WITH_SPECIAL_ATTRIBUTE, x, y, z);
    }

    static void FREEZE_OBJECT_POSITION(PoolHandle obj, bool freeze)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_OBJECT_POSITION, obj, freeze);
    }

    static void FREEZE_OBJECT_POSITION_AND_DONT_LOAD_COLLISION(PoolHandle obj, bool freeze)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_OBJECT_POSITION_AND_DONT_LOAD_COLLISION, obj, freeze);
    }

    static void FREEZE_POSITION_OF_CLOSEST_OBJECT_OF_TYPE(float x, float y, float z, float radius, s32 modelHash, bool freeze)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_POSITION_OF_CLOSEST_OBJECT_OF_TYPE, x, y, z, radius, modelHash, freeze);
    }

    static PoolHandle GET_CAR_OBJECT_IS_ATTACHED_TO(PoolHandle obj)
    {
        return NativeInvoke::Invoke<PoolHandle>(NATIVE_GET_CAR_OBJECT_IS_ATTACHED_TO, obj);
    }

    static void GET_CLOSEST_STEALABLE_OBJECT(float x, float y, float z, float radius, PoolHandle* obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CLOSEST_STEALABLE_OBJECT, x, y, z, radius, obj);
    }

    static void GET_DOOR_STATE(PoolHandle obj, bool* lockState, float* openRatio)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DOOR_STATE, obj, lockState, openRatio);
    }

    static void GET_FRAGMENT_DAMAGE_HEALTH_OF_CLOSEST_OBJECT_OF_TYPE(float x, float y, float z, float radius, s32 modelHash, bool healthPercentageByMass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FRAGMENT_DAMAGE_HEALTH_OF_CLOSEST_OBJECT_OF_TYPE, x, y, z, radius, modelHash, healthPercentageByMass);
    }

    static void GET_INTERIOR_AT_COORDS(float x, float y, float z, PoolHandle* interior)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_AT_COORDS, x, y, z, interior);
    }

    /*
    static void GET_LEVEL_DESIGN_COORDS_FOR_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_LEVEL_DESIGN_COORDS_FOR_OBJECT);
    }
    */

    static void GET_OBJECT_ANIM_CURRENT_TIME(PoolHandle obj, const char* animDictName, const char* animName, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_ANIM_CURRENT_TIME, obj, animDictName, animName, time);
    }

    static void GET_OBJECT_ANIM_TOTAL_TIME(PoolHandle obj, const char* animDictName, const char* animName, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_ANIM_TOTAL_TIME, obj, animDictName, animName, time);
    }

    static void GET_OBJECT_COORDINATES(PoolHandle obj, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_COORDINATES, obj, x, y, z);
    }

    static float GET_OBJECT_FRAGMENT_DAMAGE_HEALTH(PoolHandle obj, bool healthPercentageByMass)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_OBJECT_FRAGMENT_DAMAGE_HEALTH, obj, healthPercentageByMass);
    }

    static void GET_OBJECT_HEADING(PoolHandle obj, float* heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_HEADING, obj, heading);
    }

    static void GET_OBJECT_HEALTH(PoolHandle obj, float* health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_HEALTH, obj, health);
    }

    static void GET_OBJECT_MASS(PoolHandle obj, float* mass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_MASS, obj, mass);
    }

    static void GET_OBJECT_MODEL(PoolHandle obj, s32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_MODEL, obj, modelHash);
    }

    static void GET_OBJECT_QUATERNION(PoolHandle obj, float* qx, float* qy, float* qz, float* qw)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_QUATERNION, obj, qx, qy, qz, qw);
    }

    static void GET_OBJECT_ROTATION_VELOCITY(PoolHandle obj, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_ROTATION_VELOCITY, obj, x, y, z);
    }

    static void GET_OBJECT_SPEED(PoolHandle obj, float* speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_SPEED, obj, speed);
    }

    static void GET_OBJECT_TURN_MASS(PoolHandle obj, float* turMmass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_TURN_MASS, obj, turMmass);
    }

    static void GET_OBJECT_VELOCITY(PoolHandle obj, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_VELOCITY, obj, x, y, z);
    }

    static void GET_OFFSET_FROM_OBJECT_IN_WORLD_COORDS(PoolHandle obj, float x, float y, float z, float* offX, float* offY, float* offZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_OBJECT_IN_WORLD_COORDS, obj, x, y, z, offX, offY, offZ);
    }

    static PoolHandle GET_PED_OBJECT_IS_ATTACHED_TO(PoolHandle obj)
    {
        return NativeInvoke::Invoke<PoolHandle>(NATIVE_GET_PED_OBJECT_IS_ATTACHED_TO, obj);
    }

    static void GET_PICKUP_COORDINATES(ScriptPickup pickup, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PICKUP_COORDINATES, pickup, x, y, z);
    }

    static void GET_ROOM_KEY_FROM_OBJECT(PoolHandle obj, u32* roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ROOM_KEY_FROM_OBJECT, obj, roomKey);
    }

    static void GET_ROOM_KEY_FROM_PICKUP(ScriptPickup pickup, u32* hash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ROOM_KEY_FROM_PICKUP, pickup, hash);
    }

    /*
    static void GET_ROPE_HEIGHT_FOR_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ROPE_HEIGHT_FOR_OBJECT);
    }
    */
    
    static void GET_SAFE_PICKUP_COORDS(float x, float y, float z, float* safeX, float* safeY, float* safeZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SAFE_PICKUP_COORDS, x, y, z, safeX, safeY, safeZ);
    }

    static void GET_STATE_OF_CLOSEST_DOOR_OF_TYPE(s32 modelHash, float x, float y, float z, bool* lockState, float* openRatio)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_STATE_OF_CLOSEST_DOOR_OF_TYPE, modelHash, x, y, z, lockState, openRatio);
    }

    /*
    static void GRAB_ENTITY_ON_ROPE_FOR_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GRAB_ENTITY_ON_ROPE_FOR_OBJECT);
    }
    */

    static void GRAB_NEARBY_OBJECT_WITH_SPECIAL_ATTRIBUTE(s32 attribute, PoolHandle* obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GRAB_NEARBY_OBJECT_WITH_SPECIAL_ATTRIBUTE, attribute, obj);
    }

    static bool HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_CAR(float x, float y, float z, float radius, s32 objModelHash, PoolHandle car)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_CAR, x, y, z, radius, objModelHash, car);
    }

    static bool HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_CHAR(float x, float y, float z, float radius, s32 objModelHash, PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_CHAR, x, y, z, radius, objModelHash, ped);
    }

    static bool HAS_FRAGMENT_ROOT_OF_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED(float x, float y, float z, float radius, s32 objModelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_FRAGMENT_ROOT_OF_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED, x, y, z, radius, objModelHash);
    }

    static bool HAS_OBJECT_BEEN_DAMAGED(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OBJECT_BEEN_DAMAGED, obj);
    }

    static bool HAS_OBJECT_BEEN_DAMAGED_BY_CAR(PoolHandle obj, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OBJECT_BEEN_DAMAGED_BY_CAR, obj, vehicle);
    }

    static bool HAS_OBJECT_BEEN_DAMAGED_BY_CHAR(PoolHandle obj, PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OBJECT_BEEN_DAMAGED_BY_CHAR, obj, ped);
    }

    static bool HAS_OBJECT_BEEN_PHOTOGRAPHED(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OBJECT_BEEN_PHOTOGRAPHED, obj);
    }

    static bool HAS_OBJECT_BEEN_UPROOTED(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OBJECT_BEEN_UPROOTED, obj);
    }

    static bool HAS_OBJECT_COLLIDED_WITH_ANYTHING(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OBJECT_COLLIDED_WITH_ANYTHING, obj);
    }

    static bool HAS_OBJECT_FRAGMENT_ROOT_BEEN_DAMAGED(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OBJECT_FRAGMENT_ROOT_BEEN_DAMAGED, obj);
    }

    static bool HAS_PICKUP_BEEN_COLLECTED(ScriptPickup pickup)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_PICKUP_BEEN_COLLECTED, pickup);
    }

    static bool IS_ANY_PICKUP_AT_COORDS(float x, float y, float z)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_ANY_PICKUP_AT_COORDS, x, y, z);
    }

    static bool IS_CLOSEST_OBJECT_OF_TYPE_SMASHED_OR_DAMAGED(float x, float y, float z, float radius, s32 modelHash, bool isSmashed, bool isDamaged)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CLOSEST_OBJECT_OF_TYPE_SMASHED_OR_DAMAGED, x, y, z, radius, modelHash, isSmashed, isDamaged);
    }

    static bool IS_MONEY_PICKUP_AT_COORDS(float x, float y, float z)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MONEY_PICKUP_AT_COORDS, x, y, z);
    }

    static bool IS_NON_FRAG_OBJECT_SMASHED(float x, float y, float z, float radius, s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_NON_FRAG_OBJECT_SMASHED, x, y, z, radius, modelHash);
    }

    static bool IS_OBJECT_ATTACHED(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_ATTACHED, obj);
    }

    static bool IS_OBJECT_IN_ANGLED_AREA_2D(PoolHandle obj, float startX, float startY, float endX, float endY, float width, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_IN_ANGLED_AREA_2D, obj, startX, startY, endX, endY, width, highlight);
    }

    static bool IS_OBJECT_IN_ANGLED_AREA_3D(PoolHandle obj, float startX, float startY, float startZ, float endX, float endY, float endZ, float width, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_IN_ANGLED_AREA_3D, obj, startX, startY, startZ, endX, endY, endZ, width, highlight);
    }

    static bool IS_OBJECT_IN_AREA_2D(PoolHandle obj, float x0, float y0, float x1, float y2, bool flag)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_IN_AREA_2D, obj, x0, y0, x1, y2, flag);
    }

    static bool IS_OBJECT_IN_AREA_3D(PoolHandle obj, float x0, float y0, float z0, float x1, float y1, float z1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_IN_AREA_3D, obj, x0, y0, z0, x1, y1, z1, highlight);
    }

    static bool IS_OBJECT_IN_WATER(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_IN_WATER, obj);
    }

    static bool IS_OBJECT_ON_SCREEN(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_ON_SCREEN, obj);
    }

    static bool IS_OBJECT_PLAYING_ANIM(PoolHandle obj, const char* animDictName, const char* animName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_PLAYING_ANIM, obj, animDictName, animName);
    }

    static bool IS_OBJECT_STATIC(PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_STATIC, obj);
    }

    static bool IS_OBJECT_TOUCHING_OBJECT(PoolHandle obj0, PoolHandle obj1)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_TOUCHING_OBJECT, obj0, obj1);
    }

    static bool IS_OBJECT_UPRIGHT(PoolHandle obj, float angle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_UPRIGHT, obj, angle);
    }

    static bool LOCATE_OBJECT_2D(PoolHandle obj, float x0, float y0, float x1, float y1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_OBJECT_2D, obj, x0, y0, x1, y1, highlight);
    }

    static bool LOCATE_OBJECT_3D(PoolHandle obj, float x, float y, float z, float xr, float yr, float zr, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_OBJECT_3D, obj, x, y, z, xr, yr, zr, highlight);
    }

    static bool LOOK_AT_NEARBY_ENTITY_WITH_SPECIAL_ATTRIBUTE(u32 entityIndex, rage::Vector3* position, float* dist, u32* modelAttributes, u32* modelHash, float* heading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOOK_AT_NEARBY_ENTITY_WITH_SPECIAL_ATTRIBUTE, entityIndex, position, dist, modelAttributes, modelHash, heading);
    }

    static void MAKE_OBJECT_TARGETTABLE(PoolHandle obj, bool targettable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_OBJECT_TARGETTABLE, obj, targettable);
    }

    static void MARK_OBJECT_AS_NO_LONGER_NEEDED(PoolHandle* obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_OBJECT_AS_NO_LONGER_NEEDED, obj);
    }

    static void PICKUPS_PASS_TIME(u32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PICKUPS_PASS_TIME, time);
    }

    static void PLACE_OBJECT_RELATIVE_TO_CAR(PoolHandle obj, PoolHandle car, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLACE_OBJECT_RELATIVE_TO_CAR, obj, car, x, y, z);
    }

    static bool PLAYER_IS_NEAR_FIRST_PIGEON(float x, float y, float z)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAYER_IS_NEAR_FIRST_PIGEON, x, y, z);
    }

    static bool PLAY_OBJECT_ANIM(PoolHandle obj, const char* animDictName, const char* animName, float blendDelta, bool a5, bool a6)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAY_OBJECT_ANIM, obj, animDictName, animName, blendDelta, a5, a6);
    }

    /*
    static void RELEASE_ENTITY_FROM_ROPE_FOR_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_ENTITY_FROM_ROPE_FOR_OBJECT);
    }
    */

    static void REMOVE_ALL_PICKUPS_OF_TYPE(u32 type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_PICKUPS_OF_TYPE, type);
    }

    static void REMOVE_PICKUP(ScriptPickup pickup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PICKUP, pickup);
    }

    static void REMOVE_PROJTEX_FROM_OBJECT(PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PROJTEX_FROM_OBJECT, obj);
    }

    static void REMOVE_TEMPORARY_RADAR_BLIPS_FOR_PICKUPS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_TEMPORARY_RADAR_BLIPS_FOR_PICKUPS);
    }

    static void RENDER_WEAPON_PICKUPS_BIGGER(bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RENDER_WEAPON_PICKUPS_BIGGER, value);
    }

    static void RESET_ARMOUR_PICKUP_NETWORK_REGEN_TIME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_ARMOUR_PICKUP_NETWORK_REGEN_TIME);
    }

    static void RESET_HEALTH_PICKUP_NETWORK_REGEN_TIME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_HEALTH_PICKUP_NETWORK_REGEN_TIME);
    }

    static void RESET_MONEY_PICKUP_NETWORK_REGEN_TIME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_MONEY_PICKUP_NETWORK_REGEN_TIME);
    }

    static void RESET_WEAPON_PICKUP_NETWORK_REGEN_TIME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_WEAPON_PICKUP_NETWORK_REGEN_TIME);
    }

    static bool ROTATE_OBJECT(PoolHandle obj, float x, float y, bool a4)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_ROTATE_OBJECT, obj, x, y, a4);
    }

    static void SET_ACTIVATE_OBJECT_PHYSICS_AS_SOON_AS_IT_IS_UNFROZEN(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ACTIVATE_OBJECT_PHYSICS_AS_SOON_AS_IT_IS_UNFROZEN, obj, set);
    }

    static void SET_ALL_PICKUPS_OF_TYPE_COLLECTABLE_BY_CAR(s32 pickuptype, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_PICKUPS_OF_TYPE_COLLECTABLE_BY_CAR, pickuptype, set);
    }

    static void SET_ALWAYS_DISPLAY_WEAPON_PICKUP_MESSAGE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALWAYS_DISPLAY_WEAPON_PICKUP_MESSAGE, set);
    }

    static void SET_ARMOUR_PICKUP_NETWORK_REGEN_TIME(u32 timeMS)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ARMOUR_PICKUP_NETWORK_REGEN_TIME, timeMS);
    }

    static void SET_COLLECTABLE1_TOTAL(s32 total)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_COLLECTABLE1_TOTAL, total);
    }

    static void SET_DEAD_PEDS_DROP_WEAPONS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEAD_PEDS_DROP_WEAPONS, set);
    }

    static void SET_DOOR_STATE(PoolHandle door, bool state, float openRatio)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DOOR_STATE, door, state, openRatio);
    }

    static void SET_DO_NOT_SPAWN_PARKED_CARS_ON_TOP(ScriptPickup pickup, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DO_NOT_SPAWN_PARKED_CARS_ON_TOP, pickup, set);
    }

    static void SET_HEADING_OF_CLOSEST_OBJECT_OF_TYPE(float x, float y, float z, float radius, s32 modelHash, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HEADING_OF_CLOSEST_OBJECT_OF_TYPE, x, y, z, radius, modelHash, heading);
    }

    static void SET_HEALTH_PICKUP_NETWORK_REGEN_TIME(u32 timeMS)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HEALTH_PICKUP_NETWORK_REGEN_TIME, timeMS);
    }

    static void SET_HOT_WEAPON_SWAP(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HOT_WEAPON_SWAP, set);
    }

    static void SET_LOAD_COLLISION_FOR_OBJECT_FLAG(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOAD_COLLISION_FOR_OBJECT_FLAG, obj, set);
    }

    static void SET_MONEY_PICKUP_NETWORK_REGEN_TIME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MONEY_PICKUP_NETWORK_REGEN_TIME);
    }

    static void SET_OBJECT_ALPHA(PoolHandle obj, s32 alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ALPHA, obj, alpha);
    }

    static void SET_OBJECT_ANIM_CURRENT_TIME(PoolHandle obj, const char* animDictName, const char* animName, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ANIM_CURRENT_TIME, obj, animDictName, animName, time);
    }

    static void SET_OBJECT_ANIM_PLAYING_FLAG(PoolHandle obj, const char* animDictName, const char* animName, bool flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ANIM_PLAYING_FLAG, obj, animDictName, animName, flag);
    }

    static void SET_OBJECT_ANIM_SPEED(PoolHandle obj, const char* animDictName, const char* animName, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ANIM_SPEED, obj, animDictName, animName, speed);
    }

    static void SET_OBJECT_AS_STEALABLE(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_AS_STEALABLE, obj, set);
    }

    static void SET_OBJECT_CCD(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_CCD, obj, set);
    }

    static void SET_OBJECT_COLLISION(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_COLLISION, obj, set);
    }

    static void SET_OBJECT_COORDINATES(PoolHandle obj, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_COORDINATES, obj, x, y, z);
    }

    static void SET_OBJECT_DRAW_LAST(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_DRAW_LAST, obj, set);
    }

    static void SET_OBJECT_DYNAMIC(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_DYNAMIC, obj, set);
    }

    static void SET_OBJECT_HEADING(PoolHandle obj, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_HEADING, obj, heading);
    }

    static void SET_OBJECT_HEALTH(PoolHandle obj, float health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_HEALTH, obj, health);
    }

    static void SET_OBJECT_INITIAL_ROTATION_VELOCITY(PoolHandle obj, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_INITIAL_ROTATION_VELOCITY, obj, x, y, z);
    }

    static void SET_OBJECT_INITIAL_VELOCITY(PoolHandle obj, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_INITIAL_VELOCITY, obj, x, y, z);
    }

    static void SET_OBJECT_INVINCIBLE(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_INVINCIBLE, obj, set);
    }

    static void SET_OBJECT_LIGHTS(PoolHandle obj, bool lights)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_LIGHTS, obj, lights);
    }

    static void SET_OBJECT_ONLY_DAMAGED_BY_PLAYER(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ONLY_DAMAGED_BY_PLAYER, obj, set);
    }

    static void SET_OBJECT_PHYSICS_PARAMS(PoolHandle obj, float mass, float gravityFactor, float translationalDampingX, float translationalDampingY, float translationalDampingZ, float rotationalDampingX, float rotationalDampingY, float rotationalDampingZ, float collisionMargin, float maxAngularSpeed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_PHYSICS_PARAMS, obj, mass, gravityFactor, translationalDampingX, translationalDampingY, translationalDampingZ, rotationalDampingX, rotationalDampingY, rotationalDampingZ, collisionMargin, maxAngularSpeed);
    }

    static void SET_OBJECT_PROOFS(PoolHandle obj, bool bulletProof, bool flameProof, bool explosionProof, bool collisionProof, bool meleeWeaponProof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_PROOFS, obj, bulletProof, flameProof, explosionProof, collisionProof, meleeWeaponProof);
    }

    static void SET_OBJECT_QUATERNION(PoolHandle obj, float qx, float qy, float qz, float qw)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_QUATERNION, obj, qx, qy, qz, qw);
    }

    static void SET_OBJECT_RECORDS_COLLISIONS(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_RECORDS_COLLISIONS, obj, set);
    }

    static void SET_OBJECT_RENDER_SCORCHED(PoolHandle obj, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_RENDER_SCORCHED, obj, set);
    }

    static void SET_OBJECT_ROTATION(PoolHandle obj, float pitch, float roll, float yaw)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ROTATION, obj, pitch, roll, yaw);
    }

    static void SET_OBJECT_SCALE(PoolHandle obj, float scale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_SCALE, obj, scale);
    }

    static void SET_OBJECT_VISIBLE(PoolHandle obj, bool visible)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_VISIBLE, obj, visible);
    }

    static void SET_PICKUPS_FIX_CARS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PICKUPS_FIX_CARS, set);
    }

    static void SET_PICKUP_COLLECTABLE_BY_CAR(PoolHandle pickup, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PICKUP_COLLECTABLE_BY_CAR, pickup, set);
    }

    static void SET_PLAYERS_DROP_MONEY_IN_NETWORK_GAME(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYERS_DROP_MONEY_IN_NETWORK_GAME, set);
    }

    static void SET_PLAYER_CAN_DROP_WEAPONS_IN_CAR(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CAN_DROP_WEAPONS_IN_CAR, set);
    }

    /*
    static void SET_ROPE_HEIGHT_FOR_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROPE_HEIGHT_FOR_OBJECT);
    }
    */

    static void SET_STATE_OF_CLOSEST_DOOR_OF_TYPE(s32 modelHash, float x, float y, float z, bool lockState, float openRatio)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STATE_OF_CLOSEST_DOOR_OF_TYPE, modelHash, x, y, z, lockState, openRatio);
    }

    static void SET_SUPPRESS_HEADLIGHT_SWITCH(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SUPPRESS_HEADLIGHT_SWITCH, set);
    }

    static void SET_USES_COLLISION_OF_CLOSEST_OBJECT_OF_TYPE(float x, float y, float z, float radius, s32 modelHash, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_USES_COLLISION_OF_CLOSEST_OBJECT_OF_TYPE, x, y, z, radius, modelHash, set);
    }

    static void SET_VISIBILITY_OF_CLOSEST_OBJECT_OF_TYPE(float x, float y, float z, float radius, s32 modelHash, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VISIBILITY_OF_CLOSEST_OBJECT_OF_TYPE, x, y, z, radius, modelHash, set);
    }

    static void SET_VISIBILITY_OF_NEARBY_ENTITY_WITH_SPECIAL_ATTRIBUTE(u32 attribute, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VISIBILITY_OF_NEARBY_ENTITY_WITH_SPECIAL_ATTRIBUTE, attribute, set);
    }

    static void SET_WEAPON_PICKUP_NETWORK_REGEN_TIME(s32 weaponType, u32 timeMS)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WEAPON_PICKUP_NETWORK_REGEN_TIME, weaponType, timeMS);
    }

    static bool SLIDE_OBJECT(PoolHandle obj, float destX, float destY, float destZ, float incrementX, float incrementY, float incrementZ, bool flag)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SLIDE_OBJECT, obj, destX, destY, destZ, incrementX, incrementY, incrementZ, flag);
    }

    static bool SMASH_GLASS_ON_OBJECT(float x, float y, float z, float radius, s32 modelHash, float force)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SMASH_GLASS_ON_OBJECT, x, y, z, radius, modelHash, force);
    }

    static void SWAP_NEAREST_BUILDING_MODEL(float x, float y, float z, float radius, s32 modelHash, s32 newModelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWAP_NEAREST_BUILDING_MODEL, x, y, z, radius, modelHash, newModelHash);
    }

    static void SWITCH_ARROW_ABOVE_BLIPPED_PICKUPS(bool on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_ARROW_ABOVE_BLIPPED_PICKUPS, on);
    }

    static void WINCH_CAN_PICK_OBJECT_UP(PoolHandle obj, bool can)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WINCH_CAN_PICK_OBJECT_UP, obj, can);
    }
}