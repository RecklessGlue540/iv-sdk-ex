#pragma once

namespace ScriptNatives
{
    static void ADD_OBJECT_TO_INTERIOR_ROOM_BY_KEY(Object obj, unsigned int roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_OBJECT_TO_INTERIOR_ROOM_BY_KEY, obj, roomKey);
    }

    static void ADD_OBJECT_TO_INTERIOR_ROOM_BY_NAME(Object obj, const char* room_name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_OBJECT_TO_INTERIOR_ROOM_BY_NAME, obj, room_name);
    }

    static void ADD_PICKUP_TO_INTERIOR_ROOM_BY_KEY(Object pickup, unsigned int room_hash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_PICKUP_TO_INTERIOR_ROOM_BY_KEY, pickup, room_hash);
    }

    static void ADD_PICKUP_TO_INTERIOR_ROOM_BY_NAME(Pickup pickup, const char* roomName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_PICKUP_TO_INTERIOR_ROOM_BY_NAME, pickup, roomName);
    }

    static void ALLOW_MULTIPLE_DRIVEBY_PICKUPS(b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_MULTIPLE_DRIVEBY_PICKUPS, allow);
    }

    static void ANCHOR_OBJECT(Object obj, b8 anchor, unsigned int flags)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ANCHOR_OBJECT, obj, anchor, flags);
    }

    static void APPLY_FORCE_TO_OBJECT(Object obj, unsigned int uk0_3, float pX, float pY, float pZ, float spinX, float spinY, float spinZ, unsigned int uk4_0, unsigned int uk5_1, unsigned int uk6_1, unsigned int uk7_1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_APPLY_FORCE_TO_OBJECT, obj, uk0_3, pX, pY, pZ, spinX, spinY, spinZ, uk4_0, uk5_1, uk6_1, uk7_1);
    }

    static void ATTACH_OBJECT_TO_CAR(Object obj, Vehicle v, unsigned int unknown0_0, float pX, float pY, float pZ, float rX, float rY, float rZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_CAR, obj, v, unknown0_0, pX, pY, pZ, rX, rY, rZ);
    }

    static void ATTACH_OBJECT_TO_CAR_PHYSICALLY(Object obj, Vehicle car, ScriptAny Unk79, ScriptAny Unk80, ScriptAny Unk81, ScriptAny Unk82, ScriptAny Unk83, ScriptAny Unk84, ScriptAny Unk85, ScriptAny Unk86, ScriptAny Unk87, ScriptAny Unk88, ScriptAny Unk89, ScriptAny Unk90, b8 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_CAR_PHYSICALLY, obj, car, Unk79, Unk80, Unk81, Unk82, Unk83, Unk84, Unk85, Unk86, Unk87, Unk88, Unk89, Unk90, flag);
    }

    static void ATTACH_OBJECT_TO_OBJECT(Object obj0, Object obj1_attach_to, int Unk91, float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_OBJECT, obj0, obj1_attach_to, Unk91, x0, y0, z0, x1, y1, z1);
    }

    static void ATTACH_OBJECT_TO_OBJECT_PHYSICALLY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_OBJECT_PHYSICALLY);
    }

    static void ATTACH_OBJECT_TO_PED(Object obj, Ped c, unsigned int bone, float pX, float pY, float pZ, float rX, float rY, float rZ, unsigned int unknown1_0)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_PED, obj, c, bone, pX, pY, pZ, rX, rY, rZ, unknown1_0);
    }

    static void ATTACH_OBJECT_TO_PED_PHYSICALLY(Object obj, Ped c, b8 unknown, unsigned int bone, float pX, float pY, float pZ, float rX, float rY, float rZ, unsigned int unknown1_0, unsigned int unknown2_0)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_PED_PHYSICALLY, obj, c, unknown, bone, pX, pY, pZ, rX, rY, rZ, unknown1_0, unknown2_0);
    }

    static void CLEAR_OBJECT_LAST_DAMAGE_ENTITY(Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_OBJECT_LAST_DAMAGE_ENTITY, obj);
    }

    static void CLEAR_ROOM_FOR_OBJECT(Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_OBJECT, obj);
    }

    static void CONNECT_LODS(Object obj0, Object obj1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CONNECT_LODS, obj0, obj1);
    }

    static void COUNT_PICKUPS_OF_TYPE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COUNT_PICKUPS_OF_TYPE);
    }

    static void CREATE_MONEY_PICKUP(float x, float y, float z, unsigned int amount, b8 unknownTrue, Pickup* pPickup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_MONEY_PICKUP, x, y, z, amount, unknownTrue, pPickup);
    }

    static void CREATE_OBJECT(unsigned int model, float x, float y, float z, Object* pObj, b8 unknownTrue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_OBJECT, model, x, y, z, pObj, unknownTrue);
    }

    static void CREATE_OBJECT_NO_OFFSET(unsigned int model, float x, float y, float z, Object* pObj, b8 unknownTrue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_OBJECT_NO_OFFSET, model, x, y, z, pObj, unknownTrue);
    }

    static void CREATE_PICKUP(unsigned int model, unsigned int pickupType, float x, float y, float z, Pickup* pPickup, b8 unknownFalse)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_PICKUP, model, pickupType, x, y, z, pPickup, unknownFalse);
    }

    static void CREATE_PICKUP_ROTATE(unsigned int model, unsigned int pickupType, unsigned int unknown, float x, float y, float z, float rX, float rY, float rZ, Pickup* pPickup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_PICKUP_ROTATE, model, pickupType, unknown, x, y, z, rX, rY, rZ, pPickup);
    }

    static void CREATE_PICKUP_WITH_AMMO(unsigned int model, unsigned int pickupType, unsigned int unknown, float x, float y, float z, Pickup* pPickup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_PICKUP_WITH_AMMO, model, pickupType, unknown, x, y, z, pPickup);
    }

    static void CREATE_TEMPORARY_RADAR_BLIPS_FOR_PICKUPS_IN_AREA(float x, float y, float z, float radius, int bliptype)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_TEMPORARY_RADAR_BLIPS_FOR_PICKUPS_IN_AREA, x, y, z, radius, bliptype);
    }

    static void DELETE_OBJECT(Object* pObj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_OBJECT, pObj);
    }

    static void DETACH_OBJECT(Object obj, b8 unknown)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_OBJECT, obj, unknown);
    }

    static void DETACH_OBJECT_NO_COLLIDE(Object obj, b8 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_OBJECT_NO_COLLIDE, obj, flag);
    }

    static void DISABLE_LOCAL_PLAYER_PICKUPS(b8 b1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_LOCAL_PLAYER_PICKUPS, b1);
    }

    static b8 DOES_OBJECT_EXIST(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_OBJECT_EXIST, obj);
    }

    static b8 DOES_OBJECT_HAVE_PHYSICS(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_OBJECT_HAVE_PHYSICS, obj);
    }

    static b8 DOES_OBJECT_HAVE_THIS_MODEL(Object obj, unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_OBJECT_HAVE_THIS_MODEL, obj, model);
    }

    static b8 DOES_OBJECT_OF_TYPE_EXIST_AT_COORDS(float x, float y, float z, float radius, unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_OBJECT_OF_TYPE_EXIST_AT_COORDS, x, y, z, radius, model);
    }

    static b8 DOES_PICKUP_EXIST(Pickup pickup)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_PICKUP_EXIST, pickup);
    }

    static void DONT_REMOVE_OBJECT(Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_REMOVE_OBJECT, obj);
    }

    static void ENABLE_DISABLED_ATTRACTORS_ON_OBJECT(Object obj, b8 enable)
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

    static void FREEZE_OBJECT_POSITION(Object obj, b8 frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_OBJECT_POSITION, obj, frozen);
    }

    static void FREEZE_OBJECT_POSITION_AND_DONT_LOAD_COLLISION(Object obj, b8 freeze)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_OBJECT_POSITION_AND_DONT_LOAD_COLLISION, obj, freeze);
    }

    static void FREEZE_POSITION_OF_CLOSEST_OBJECT_OF_TYPE(float x, float y, float z, float radius, unsigned int model, b8 frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_POSITION_OF_CLOSEST_OBJECT_OF_TYPE, x, y, z, radius, model, frozen);
    }

    static void GET_CAR_OBJECT_IS_ATTACHED_TO()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_OBJECT_IS_ATTACHED_TO);
    }

    static void GET_CLOSEST_STEALABLE_OBJECT(float x, float y, float z, float radius, Object* obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CLOSEST_STEALABLE_OBJECT, x, y, z, radius, obj);
    }

    static void GET_DOOR_STATE(Object obj, unsigned int* Unk92, float* Unk93)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DOOR_STATE, obj, Unk92, Unk93);
    }

    static void GET_FRAGMENT_DAMAGE_HEALTH_OF_CLOSEST_OBJECT_OF_TYPE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FRAGMENT_DAMAGE_HEALTH_OF_CLOSEST_OBJECT_OF_TYPE);
    }

    static void GET_INTERIOR_AT_COORDS(float x, float y, float z, Interior* pInterior)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_AT_COORDS, x, y, z, pInterior);
    }

    static void GET_LEVEL_DESIGN_COORDS_FOR_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_LEVEL_DESIGN_COORDS_FOR_OBJECT);
    }

    static void GET_OBJECT_ANIM_CURRENT_TIME(Object obj, const char* animname0, const char* animname1, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_ANIM_CURRENT_TIME, obj, animname0, animname1, time);
    }

    static void GET_OBJECT_ANIM_TOTAL_TIME(Object obj, const char* animname0, const char* animname1, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_ANIM_TOTAL_TIME, obj, animname0, animname1, time);
    }

    static void GET_OBJECT_COORDINATES(Object obj, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_COORDINATES, obj, pX, pY, pZ);
    }

    static void GET_OBJECT_FRAGMENT_DAMAGE_HEALTH()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_FRAGMENT_DAMAGE_HEALTH);
    }

    static void GET_OBJECT_HEADING(Object obj, float* pHeading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_HEADING, obj, pHeading);
    }

    static void GET_OBJECT_HEALTH(Object obj, float* pHealth)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_HEALTH, obj, pHealth);
    }

    static void GET_OBJECT_MASS(Object obj, float* mass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_MASS, obj, mass);
    }

    static void GET_OBJECT_MODEL(Object obj, unsigned int* pModel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_MODEL, obj, pModel);
    }

    static void GET_OBJECT_QUATERNION(Object obj, float* qx, float* qy, float* qz, float* qw)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_QUATERNION, obj, qx, qy, qz, qw);
    }

    static void GET_OBJECT_ROTATION_VELOCITY(Object obj, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_ROTATION_VELOCITY, obj, pX, pY, pZ);
    }

    static void GET_OBJECT_SPEED(Object obj, float* pSpeed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_SPEED, obj, pSpeed);
    }

    static void GET_OBJECT_TURN_MASS(Object obj, float* turnmass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_TURN_MASS, obj, turnmass);
    }

    static void GET_OBJECT_VELOCITY(Object obj, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_VELOCITY, obj, pX, pY, pZ);
    }

    static void GET_OFFSET_FROM_OBJECT_IN_WORLD_COORDS(Object obj, float x, float y, float z, float* pOffX, float* pOffY, float* pOffZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_OBJECT_IN_WORLD_COORDS, obj, x, y, z, pOffX, pOffY, pOffZ);
    }

    static void GET_PED_OBJECT_IS_ATTACHED_TO()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_OBJECT_IS_ATTACHED_TO);
    }

    static void GET_PICKUP_COORDINATES(Pickup pickup, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PICKUP_COORDINATES, pickup, pX, pY, pZ);
    }

    static void GET_ROOM_KEY_FROM_OBJECT(Object obj, unsigned int* pRoomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ROOM_KEY_FROM_OBJECT, obj, pRoomKey);
    }

    static void GET_ROOM_KEY_FROM_PICKUP(int pickup, unsigned int* hash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ROOM_KEY_FROM_PICKUP, pickup, hash);
    }

    static void GET_ROPE_HEIGHT_FOR_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ROPE_HEIGHT_FOR_OBJECT);
    }

    static void GET_SAFE_PICKUP_COORDS(float x, float y, float z, float* pSafeX, float* pSafeY, float* pSafeZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SAFE_PICKUP_COORDS, x, y, z, pSafeX, pSafeY, pSafeZ);
    }

    static void GET_STATE_OF_CLOSEST_DOOR_OF_TYPE(unsigned int model, float x, float y, float z, int* state, float* Unk94)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_STATE_OF_CLOSEST_DOOR_OF_TYPE, model, x, y, z, state, Unk94);
    }

    static void GRAB_ENTITY_ON_ROPE_FOR_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GRAB_ENTITY_ON_ROPE_FOR_OBJECT);
    }

    static void GRAB_NEARBY_OBJECT_WITH_SPECIAL_ATTRIBUTE(int attribute, Object* obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GRAB_NEARBY_OBJECT_WITH_SPECIAL_ATTRIBUTE, attribute, obj);
    }

    static b8 HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_CAR(float x, float y, float z, float radius, unsigned int type_or_model, Vehicle car)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_CAR, x, y, z, radius, type_or_model, car);
    }

    static b8 HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_CHAR(float x, float y, float z, float radius, unsigned int objectModel, Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_CHAR, x, y, z, radius, objectModel, ped);
    }

    static b8 HAS_FRAGMENT_ROOT_OF_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED(float x, float y, float z, float radius, unsigned int Unk70)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_FRAGMENT_ROOT_OF_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED, x, y, z, radius, Unk70);
    }

    static b8 HAS_OBJECT_BEEN_DAMAGED(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_OBJECT_BEEN_DAMAGED, obj);
    }

    static b8 HAS_OBJECT_BEEN_DAMAGED_BY_CAR(Object obj, Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_OBJECT_BEEN_DAMAGED_BY_CAR, obj, vehicle);
    }

    static b8 HAS_OBJECT_BEEN_DAMAGED_BY_CHAR(Object obj, Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_OBJECT_BEEN_DAMAGED_BY_CHAR, obj, ped);
    }

    static b8 HAS_OBJECT_BEEN_PHOTOGRAPHED(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_OBJECT_BEEN_PHOTOGRAPHED, obj);
    }

    static b8 HAS_OBJECT_BEEN_UPROOTED(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_OBJECT_BEEN_UPROOTED, obj);
    }

    static b8 HAS_OBJECT_COLLIDED_WITH_ANYTHING(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_OBJECT_COLLIDED_WITH_ANYTHING, obj);
    }

    static b8 HAS_OBJECT_FRAGMENT_ROOT_BEEN_DAMAGED(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_OBJECT_FRAGMENT_ROOT_BEEN_DAMAGED, obj);
    }

    static b8 HAS_PICKUP_BEEN_COLLECTED(Pickup pickup)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_PICKUP_BEEN_COLLECTED, pickup);
    }

    static b8 IS_ANY_PICKUP_AT_COORDS(float x, float y, float z)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_ANY_PICKUP_AT_COORDS, x, y, z);
    }

    static b8 IS_CLOSEST_OBJECT_OF_TYPE_SMASHED_OR_DAMAGED(float x, float y, float z, float radius, unsigned int type_or_model, b8 flag0, b8 flag1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CLOSEST_OBJECT_OF_TYPE_SMASHED_OR_DAMAGED, x, y, z, radius, type_or_model, flag0, flag1);
    }

    static b8 IS_MONEY_PICKUP_AT_COORDS(float x, float y, float z)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MONEY_PICKUP_AT_COORDS, x, y, z);
    }

    static b8 IS_NON_FRAG_OBJECT_SMASHED(float x, float y, float z, float radius, unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_NON_FRAG_OBJECT_SMASHED, x, y, z, radius, model);
    }

    static b8 IS_OBJECT_ATTACHED(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_ATTACHED, obj);
    }

    static void IS_OBJECT_IN_ANGLED_AREA_2D()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_OBJECT_IN_ANGLED_AREA_2D);
    }

    static b8 IS_OBJECT_IN_ANGLED_AREA_3D(Object obj, float x0, float y0, float z0, float x1, float y1, float z1, float Unk72, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_IN_ANGLED_AREA_3D, obj, x0, y0, z0, x1, y1, z1, Unk72, flag);
    }

    static b8 IS_OBJECT_IN_AREA_2D(Object obj, float x0, float y0, float x1, float y2, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_IN_AREA_2D, obj, x0, y0, x1, y2, flag);
    }

    static b8 IS_OBJECT_IN_AREA_3D(Object obj, float x0, float y0, float z0, float x1, float y1, float z1, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_IN_AREA_3D, obj, x0, y0, z0, x1, y1, z1, flag);
    }

    static b8 IS_OBJECT_IN_WATER(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_IN_WATER, obj);
    }

    static b8 IS_OBJECT_ON_SCREEN(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_ON_SCREEN, obj);
    }

    static b8 IS_OBJECT_PLAYING_ANIM(Object obj, const char* animname0, const char* animname1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_PLAYING_ANIM, obj, animname0, animname1);
    }

    static b8 IS_OBJECT_STATIC(Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_STATIC, obj);
    }

    static b8 IS_OBJECT_TOUCHING_OBJECT(Object obj0, Object obj1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_TOUCHING_OBJECT, obj0, obj1);
    }

    static b8 IS_OBJECT_UPRIGHT(Object obj, float angle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_UPRIGHT, obj, angle);
    }

    static b8 LOCATE_OBJECT_2D(Object obj, float x0, float y0, float x1, float y1, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_OBJECT_2D, obj, x0, y0, x1, y1, flag);
    }

    static b8 LOCATE_OBJECT_3D(Object obj, float x, float y, float z, float xr, float yr, float zr, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_OBJECT_3D, obj, x, y, z, xr, yr, zr, flag);
    }

    static b8 LOOK_AT_NEARBY_ENTITY_WITH_SPECIAL_ATTRIBUTE(int Unk98, Vector3* Unk99, float* Unk100, ScriptAny* Unk101, ScriptAny* Unk102, ScriptAny* Unk103)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOOK_AT_NEARBY_ENTITY_WITH_SPECIAL_ATTRIBUTE, Unk98, Unk99, Unk100, Unk101, Unk102, Unk103);
    }

    static void MAKE_OBJECT_TARGETTABLE(Object obj, b8 targettable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_OBJECT_TARGETTABLE, obj, targettable);
    }

    static void MARK_OBJECT_AS_NO_LONGER_NEEDED(Object* pObj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_OBJECT_AS_NO_LONGER_NEEDED, pObj);
    }

    static void PICKUPS_PASS_TIME(unsigned int time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PICKUPS_PASS_TIME, time);
    }

    static void PLACE_OBJECT_RELATIVE_TO_CAR(Object obj, Vehicle car, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLACE_OBJECT_RELATIVE_TO_CAR, obj, car, x, y, z);
    }

    static b8 PLAYER_IS_NEAR_FIRST_PIGEON(float x, float y, float z)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PLAYER_IS_NEAR_FIRST_PIGEON, x, y, z);
    }

    static b8 PLAY_OBJECT_ANIM(Object obj, const char* animname0, const char* animname1, float Unk74, b8 flag0, b8 flag1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PLAY_OBJECT_ANIM, obj, animname0, animname1, Unk74, flag0, flag1);
    }

    static void RELEASE_ENTITY_FROM_ROPE_FOR_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_ENTITY_FROM_ROPE_FOR_OBJECT);
    }

    static void REMOVE_ALL_PICKUPS_OF_TYPE(unsigned int type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_PICKUPS_OF_TYPE, type);
    }

    static void REMOVE_PICKUP(Pickup pickup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PICKUP, pickup);
    }

    static void REMOVE_PROJTEX_FROM_OBJECT(Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PROJTEX_FROM_OBJECT, obj);
    }

    static void REMOVE_TEMPORARY_RADAR_BLIPS_FOR_PICKUPS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_TEMPORARY_RADAR_BLIPS_FOR_PICKUPS);
    }

    static void RENDER_WEAPON_PICKUPS_BIGGER(b8 value)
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

    static b8 ROTATE_OBJECT(Object obj, float x, float y, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_ROTATE_OBJECT, obj, x, y, flag);
    }

    static void SET_ACTIVATE_OBJECT_PHYSICS_AS_SOON_AS_IT_IS_UNFROZEN(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ACTIVATE_OBJECT_PHYSICS_AS_SOON_AS_IT_IS_UNFROZEN, obj, set);
    }

    static void SET_ALL_PICKUPS_OF_TYPE_COLLECTABLE_BY_CAR(int pickuptype, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_PICKUPS_OF_TYPE_COLLECTABLE_BY_CAR, pickuptype, set);
    }

    static void SET_ALWAYS_DISPLAY_WEAPON_PICKUP_MESSAGE(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALWAYS_DISPLAY_WEAPON_PICKUP_MESSAGE, set);
    }

    static void SET_ARMOUR_PICKUP_NETWORK_REGEN_TIME(unsigned int timeMS)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ARMOUR_PICKUP_NETWORK_REGEN_TIME, timeMS);
    }

    static void SET_COLLECTABLE1_TOTAL(int total)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_COLLECTABLE1_TOTAL, total);
    }

    static void SET_DEAD_PEDS_DROP_WEAPONS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEAD_PEDS_DROP_WEAPONS, set);
    }

    static void SET_DOOR_STATE(Object door, b8 flag, float Unk95)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DOOR_STATE, door, flag, Unk95);
    }

    static void SET_DO_NOT_SPAWN_PARKED_CARS_ON_TOP(int pickup, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DO_NOT_SPAWN_PARKED_CARS_ON_TOP, pickup, set);
    }

    static void SET_HEADING_OF_CLOSEST_OBJECT_OF_TYPE(float x, float y, float z, float radius, unsigned int type_or_model, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HEADING_OF_CLOSEST_OBJECT_OF_TYPE, x, y, z, radius, type_or_model, heading);
    }

    static void SET_HEALTH_PICKUP_NETWORK_REGEN_TIME(unsigned int timeMS)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HEALTH_PICKUP_NETWORK_REGEN_TIME, timeMS);
    }

    static void SET_HOT_WEAPON_SWAP(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HOT_WEAPON_SWAP, set);
    }

    static void SET_LOAD_COLLISION_FOR_OBJECT_FLAG(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOAD_COLLISION_FOR_OBJECT_FLAG, obj, set);
    }

    static void SET_MONEY_PICKUP_NETWORK_REGEN_TIME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MONEY_PICKUP_NETWORK_REGEN_TIME);
    }

    static void SET_OBJECT_ALPHA(Object obj, int alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ALPHA, obj, alpha);
    }

    static void SET_OBJECT_ANIM_CURRENT_TIME(Object obj, const char* animname0, const char* animname1, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ANIM_CURRENT_TIME, obj, animname0, animname1, time);
    }

    static void SET_OBJECT_ANIM_PLAYING_FLAG(Object obj, const char* animname0, const char* animname1, b8 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ANIM_PLAYING_FLAG, obj, animname0, animname1, flag);
    }

    static void SET_OBJECT_ANIM_SPEED(Object obj, const char* animname0, const char* animname1, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ANIM_SPEED, obj, animname0, animname1, speed);
    }

    static void SET_OBJECT_AS_STEALABLE(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_AS_STEALABLE, obj, set);
    }

    static void SET_OBJECT_CCD(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_CCD, obj, set);
    }

    static void SET_OBJECT_COLLISION(Object obj, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_COLLISION, obj, value);
    }

    static void SET_OBJECT_COORDINATES(Object obj, float pX, float pY, float pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_COORDINATES, obj, pX, pY, pZ);
    }

    static void SET_OBJECT_DRAW_LAST(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_DRAW_LAST, obj, set);
    }

    static void SET_OBJECT_DYNAMIC(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_DYNAMIC, obj, set);
    }

    static void SET_OBJECT_HEADING(Object obj, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_HEADING, obj, value);
    }

    static void SET_OBJECT_HEALTH(Object obj, float health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_HEALTH, obj, health);
    }

    static void SET_OBJECT_INITIAL_ROTATION_VELOCITY(Object obj, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_INITIAL_ROTATION_VELOCITY, obj, x, y, z);
    }

    static void SET_OBJECT_INITIAL_VELOCITY(Object obj, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_INITIAL_VELOCITY, obj, x, y, z);
    }

    static void SET_OBJECT_INVINCIBLE(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_INVINCIBLE, obj, set);
    }

    static void SET_OBJECT_LIGHTS(Object obj, b8 lights)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_LIGHTS, obj, lights);
    }

    static void SET_OBJECT_ONLY_DAMAGED_BY_PLAYER(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ONLY_DAMAGED_BY_PLAYER, obj, set);
    }

    static void SET_OBJECT_PHYSICS_PARAMS(Object obj, float Unk96, float Unk97, float v0x, float v0y, float v0z, float v1x, float v1y, float v1z, unsigned int flag0, unsigned int flag1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_PHYSICS_PARAMS, obj, Unk96, Unk97, v0x, v0y, v0z, v1x, v1y, v1z, flag0, flag1);
    }

    static void SET_OBJECT_PROOFS(Object obj, b8 unknown0, b8 fallingDamage, b8 unknown1, b8 unknown2, b8 unknown3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_PROOFS, obj, unknown0, fallingDamage, unknown1, unknown2, unknown3);
    }

    static void SET_OBJECT_QUATERNION(Object obj, float qx, float qy, float qz, float qw)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_QUATERNION, obj, qx, qy, qz, qw);
    }

    static void SET_OBJECT_RECORDS_COLLISIONS(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_RECORDS_COLLISIONS, obj, set);
    }

    static void SET_OBJECT_RENDER_SCORCHED(Object obj, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_RENDER_SCORCHED, obj, set);
    }

    static void SET_OBJECT_ROTATION(Object obj, float Pitch, float Roll, float Yaw)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_ROTATION, obj, Pitch, Roll, Yaw);
    }

    static void SET_OBJECT_SCALE(Object obj, float scale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_SCALE, obj, scale);
    }

    static void SET_OBJECT_VISIBLE(Object obj, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_VISIBLE, obj, value);
    }

    static void SET_PICKUPS_FIX_CARS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PICKUPS_FIX_CARS, set);
    }

    static void SET_PICKUP_COLLECTABLE_BY_CAR(Object pickup, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PICKUP_COLLECTABLE_BY_CAR, pickup, set);
    }

    static void SET_PLAYERS_DROP_MONEY_IN_NETWORK_GAME(b8 toggle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYERS_DROP_MONEY_IN_NETWORK_GAME, toggle);
    }

    static void SET_PLAYER_CAN_DROP_WEAPONS_IN_CAR(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CAN_DROP_WEAPONS_IN_CAR, set);
    }

    static void SET_ROPE_HEIGHT_FOR_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROPE_HEIGHT_FOR_OBJECT);
    }

    static void SET_STATE_OF_CLOSEST_DOOR_OF_TYPE(unsigned int model, float x, float y, float z, int state, float Unk601)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STATE_OF_CLOSEST_DOOR_OF_TYPE, model, x, y, z, state, Unk601);
    }

    static void SET_SUPPRESS_HEADLIGHT_SWITCH(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SUPPRESS_HEADLIGHT_SWITCH, set);
    }

    static void SET_USES_COLLISION_OF_CLOSEST_OBJECT_OF_TYPE(float x, float y, float z, float radius, unsigned int type_or_model, b8 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_USES_COLLISION_OF_CLOSEST_OBJECT_OF_TYPE, x, y, z, radius, type_or_model, flag);
    }

    static void SET_VISIBILITY_OF_CLOSEST_OBJECT_OF_TYPE(float x, float y, float z, float radius, unsigned int type_or_model, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VISIBILITY_OF_CLOSEST_OBJECT_OF_TYPE, x, y, z, radius, type_or_model, set);
    }

    static void SET_VISIBILITY_OF_NEARBY_ENTITY_WITH_SPECIAL_ATTRIBUTE(int attribute, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VISIBILITY_OF_NEARBY_ENTITY_WITH_SPECIAL_ATTRIBUTE, attribute, set);
    }

    static void SET_WEAPON_PICKUP_NETWORK_REGEN_TIME(int weaponType, unsigned int timeMS)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WEAPON_PICKUP_NETWORK_REGEN_TIME, weaponType, timeMS);
    }

    static b8 SLIDE_OBJECT(Object obj, float x, float y, float z, float xs, float ys, float zs, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SLIDE_OBJECT, obj, x, y, z, xs, ys, zs, flag);
    }

    static b8 SMASH_GLASS_ON_OBJECT(float x, float y, float z, float Unk75, unsigned int model, float Unk76)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SMASH_GLASS_ON_OBJECT, x, y, z, Unk75, model, Unk76);
    }

    static void SWAP_NEAREST_BUILDING_MODEL(float x, float y, float z, float radius, unsigned int modelfrom, unsigned int modelto)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWAP_NEAREST_BUILDING_MODEL, x, y, z, radius, modelfrom, modelto);
    }

    static void SWITCH_ARROW_ABOVE_BLIPPED_PICKUPS(b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_ARROW_ABOVE_BLIPPED_PICKUPS, on);
    }

    static void WINCH_CAN_PICK_OBJECT_UP(Object obj, b8 can)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WINCH_CAN_PICK_OBJECT_UP, obj, can);
    }
}