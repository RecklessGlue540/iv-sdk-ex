#pragma once

#ifndef NO_NATIVE_ALIASES
namespace ScriptNatives
{
    // Fire commands ========================================================================================================================

    static void EXTINGUISH_PED_FIRE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTINGUISH_CHAR_FIRE, ped);
    }

    static bool IS_PED_ON_FIRE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ON_FIRE, ped);
    }

    static void START_PED_FIRE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CHAR_FIRE, ped);
    }

    // Gta commands ========================================================================================================================

    // Returns whether this ped is visible to the camera phone.
    static bool CELL_CAM_IS_PED_VISIBLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CELL_CAM_IS_CHAR_VISIBLE, ped);
    }

    static bool CELL_CAM_IS_PED_VISIBLE_NO_FACE_CHECK(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CELL_CAM_IS_CHAR_VISIBLE_NO_FACE_CHECK, ped);
    }

    static void TASK_PED_ARREST_PED(PoolHandle ped1, PoolHandle ped2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_ARREST_CHAR, ped1, ped2);
    }

    // Hud commands ========================================================================================================================

    static void ADD_BLIP_FOR_PED(PoolHandle ped, ScriptBlip* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_CHAR, ped, blip);
    }

    static void ADD_BLIP_FOR_VEHICLE(PoolHandle vehicle, ScriptBlip* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_CAR, vehicle, blip);
    }

    static u32 GET_BLIP_INFO_ID_VEHICLE_INDEX(ScriptBlip blip)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_CAR_INDEX, blip);
    }

    // Misc commands ========================================================================================================================

    static void CLEAR_AREA_OF_PEDS(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_AREA_OF_CHARS, x, y, z, radius);
    }

    static void CLEAR_ANGLED_AREA_OF_VEHICLES(float x0, float y0, float z0, float x1, float y1, float z1, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ANGLED_AREA_OF_CARS, x0, y0, z0, x1, y1, z1, radius);
    }

    static void CLEAR_AREA_OF_VEHICLES(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_AREA_OF_CARS, x, y, z, radius);
    }

    // Network commands ========================================================================================================================

    static bool IS_PED_ON_PLAYER_MACHINE(PoolHandle ped, u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ON_PLAYER_MACHINE, ped, playerIndex);
    }

    static void SET_VEHICLE_EXISTS_ON_ALL_MACHINES(PoolHandle vehicle, bool exists)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_EXISTS_ON_ALL_MACHINES, vehicle, exists);
    }

    static void SET_VEHICLE_STOP_CLONING(PoolHandle vehicle, bool stopCloning)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STOP_CLONING, vehicle, stopCloning);
    }

    // Object commands ========================================================================================================================

    static bool HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_PED(float x, float y, float z, float radius, s32 objModelHash, PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_CHAR, x, y, z, radius, objModelHash, ped);
    }

    static bool HAS_OBJECT_BEEN_DAMAGED_BY_PED(PoolHandle obj, PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OBJECT_BEEN_DAMAGED_BY_CHAR, obj, ped);
    }

    static void ATTACH_OBJECT_TO_VEHICLE(PoolHandle obj, PoolHandle vehicle, u32 vehicleBoneIndex, float offsetX, float offsetY, float offsetZ, float rotationX, float rotationY, float rotationZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_CAR, obj, vehicle, vehicleBoneIndex, offsetX, offsetY, offsetZ, rotationX, rotationY, rotationZ);
    }

    static void ATTACH_OBJECT_TO_VEHICLE_PHYSICALLY(PoolHandle obj, PoolHandle vehicle, u16 vehicleBoneIndex, u16 objBoneIndex, float objOffsetX, float objOffsetY, float objOffsetZ, float vehicleOffsetX, float vehicleOffsetY, float vehicleOffsetZ, float rotationX, float rotationY, float rotationZ, float a14, bool a15)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_OBJECT_TO_CAR_PHYSICALLY, obj, vehicle, vehicleBoneIndex, objBoneIndex, objOffsetX, objOffsetY, objOffsetZ, vehicleOffsetX, vehicleOffsetY, vehicleOffsetZ, rotationX, rotationY, rotationZ, a14, a15);
    }

    static PoolHandle GET_VEHICLE_OBJECT_IS_ATTACHED_TO(PoolHandle obj)
    {
        return NativeInvoke::Invoke<PoolHandle>(NATIVE_GET_CAR_OBJECT_IS_ATTACHED_TO, obj);
    }

    static bool HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_VEHICLE(float x, float y, float z, float radius, s32 objModelHash, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CLOSEST_OBJECT_OF_TYPE_BEEN_DAMAGED_BY_CAR, x, y, z, radius, objModelHash, vehicle);
    }

    static bool HAS_OBJECT_BEEN_DAMAGED_BY_VEHICLE(PoolHandle obj, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_OBJECT_BEEN_DAMAGED_BY_CAR, obj, vehicle);
    }

    static void PLACE_OBJECT_RELATIVE_TO_VEHICLE(PoolHandle obj, PoolHandle vehicle, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLACE_OBJECT_RELATIVE_TO_CAR, obj, vehicle, x, y, z);
    }

    static void SET_ALL_PICKUPS_OF_TYPE_COLLECTABLE_BY_VEHICLE(s32 pickuptype, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_PICKUPS_OF_TYPE_COLLECTABLE_BY_CAR, pickuptype, set);
    }

    static void SET_DO_NOT_SPAWN_PARKED_VEHICLES_ON_TOP(ScriptPickup pickup, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DO_NOT_SPAWN_PARKED_CARS_ON_TOP, pickup, set);
    }

    static void SET_PICKUPS_FIX_VEHICLE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PICKUPS_FIX_CARS, set);
    }

    static void SET_PICKUP_COLLECTABLE_BY_VEHICLE(PoolHandle pickup, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PICKUP_COLLECTABLE_BY_CAR, pickup, set);
    }

    // Path commands ========================================================================================================================

    static bool GET_SAFE_POSITION_FOR_PED(float x, float y, float z, bool a4, float* outX, float* outY, float* outZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_SAFE_POSITION_FOR_CHAR, x, y, z, a4, outX, outY, outZ);
    }

    static bool GET_CLOSEST_VEHICLE_NODE(float x, float y, float z, float* outX, float* outY, float* outZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_CAR_NODE, x, y, z, outX, outY, outZ);
    }

    // Returns if can the closest vehicle node, tries to return a heading which points the car in the right direction to reach face coords.
    static bool GET_CLOSEST_VEHICLE_NODE_FAVOUR_DIRECTION(float x, float y, float z, float faceX, float faceY, float faceZ, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_CAR_NODE_FAVOUR_DIRECTION, x, y, z, faceX, faceY, faceZ, outX, outY, outZ, outHeading);
    }

    // Returns if can the closest car node with a heading, to a coord.
    static bool GET_CLOSEST_VEHICLE_NODE_WITH_HEADING(float x, float y, float z, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_CAR_NODE_WITH_HEADING, x, y, z, outX, outY, outZ, outHeading);
    }

    static bool GET_CLOSEST_MAJOR_VEHICLE_NODE(float x, float y, float z, float* outX, float* outY, float* outZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_MAJOR_CAR_NODE, x, y, z, outX, outY, outZ);
    }

    static bool GET_NEXT_CLOSEST_VEHICLE_NODE(float x, float y, float z, float* outX, float* outY, float* outZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE, x, y, z, outX, outY, outZ);
    }

    static bool GET_NEXT_CLOSEST_VEHICLE_NODE_FAVOUR_DIRECTION(float x, float y, float z, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE_FAVOUR_DIRECTION, x, y, z, outX, outY, outZ, outHeading);
    }

    static bool GET_NEXT_CLOSEST_VEHICLE_NODE_WITH_HEADING(float x, float y, float z, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE_WITH_HEADING, x, y, z, outX, outY, outZ, outHeading);
    }

    static bool GET_NEXT_CLOSEST_VEHICLE_NODE_WITH_HEADING_ON_ISLAND(float x, float y, float z, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE_WITH_HEADING_ON_ISLAND, x, y, z, outX, outY, outZ, outHeading);
    }

    static bool GET_NTH_CLOSEST_VEHICLE_NODE(float x, float y, float z, u32 n, float* outX, float* outY, float* outZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NTH_CLOSEST_CAR_NODE, x, y, z, n, outX, outY, outZ);
    }

    static bool GET_NTH_CLOSEST_VEHICLE_NODE_FAVOUR_DIRECTION(float x1, float y1, float z1, float x2, float y2, s32 unused, s32 a7, rage::Vector3* outPos, float* heading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NTH_CLOSEST_CAR_NODE_FAVOUR_DIRECTION, x1, y1, z1, x2, y2, unused, a7, outPos, heading);
    }

    static bool GET_NTH_CLOSEST_VEHICLE_NODE_WITH_HEADING(float x, float y, float z, u32 nodeIndex, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NTH_CLOSEST_CAR_NODE_WITH_HEADING, x, y, z, nodeIndex, outX, outY, outZ, outHeading);
    }

    static bool GET_NTH_CLOSEST_VEHICLE_NODE_WITH_HEADING_ON_ISLAND(float x, float y, float z, u32 nodeIndex, u32 areaId, float* outX, float* outY, float* outZ, float* outHeading, u32* a11)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NTH_CLOSEST_CAR_NODE_WITH_HEADING_ON_ISLAND, x, y, z, nodeIndex, areaId, outX, outY, outZ, outHeading, a11);
    }

    static bool GET_RANDOM_VEHICLE_NODE(float x, float y, float z, float radius, u32 minLanes, bool avoidDeadEnds, bool avoidHighways, rage::Vector3* outPos, u32* nodeIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_RANDOM_CAR_NODE, x, y, z, radius, minLanes, avoidDeadEnds, avoidHighways, outPos, nodeIndex);
    }

    static bool GET_RANDOM_VEHICLE_NODE_INCLUDE_SWITCHED_OFF_NODES(float x, float y, float z, float radius, u32 minLanes, bool avoidDeadEnds, bool avoidHighways, rage::Vector3* outPos, u32* nodeIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_RANDOM_CAR_NODE_INCLUDE_SWITCHED_OFF_NODES, x, y, z, radius, minLanes, avoidDeadEnds, avoidHighways, outPos, nodeIndex);
    }

    static void GET_SPAWN_COORDINATES_FOR_VEHICLE_NODE(u32 nodeIndex, float towardsPosX, float towardsPosY, float towardsPosZ, rage::Vector3* outPos, float* outHeading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SPAWN_COORDINATES_FOR_CAR_NODE, nodeIndex, towardsPosX, towardsPosY, towardsPosZ, outPos, outHeading);
    }

    // Ped commands ========================================================================================================================

    static void ADD_ARMOUR_TO_PED(PoolHandle ped, u32 amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_ARMOUR_TO_CHAR, ped, amount);
    }

    static void ADD_PED_DECISION_MAKER_EVENT_RESPONSE(u32 decisionMakerIndex, u32 eventType, u32 eventResponseTaskType, float friendChance, float threatChance, float playerChance, float otherChance, bool inCarFlag, bool onFootFlag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_CHAR_DECISION_MAKER_EVENT_RESPONSE, decisionMakerIndex, eventType, eventResponseTaskType, friendChance, threatChance, playerChance, otherChance, inCarFlag, onFootFlag);
    }

    static bool ARE_ANY_PEDS_NEAR_PED(PoolHandle ped, float radius)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_ARE_ANY_CHARS_NEAR_CHAR, ped, radius);
    }

    static void BEGIN_PED_SEARCH_CRITERIA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BEGIN_CHAR_SEARCH_CRITERIA);
    }

    static void BLEND_OUT_PED_MOVE_ANIMS(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLEND_OUT_CHAR_MOVE_ANIMS, ped);
    }

    static void BLOCK_PED_AMBIENT_ANIMS(PoolHandle ped, bool block)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_AMBIENT_ANIMS, ped, block);
    }

    static void BLOCK_PED_GESTURE_ANIMS(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_GESTURE_ANIMS, ped, value);
    }

    static void BLOCK_PED_HEAD_IK(PoolHandle ped, bool block)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_HEAD_IK, ped, block);
    }

    static void BLOCK_PED_VISEME_ANIMS(PoolHandle ped, bool block)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_VISEME_ANIMS, ped, block);
    }

    static bool CAN_PED_SEE_DEAD_PED(PoolHandle ped, PoolHandle deadPed)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_CHAR_SEE_DEAD_CHAR, ped, deadPed);
    }

    static bool CAN_CREATE_RANDOM_PED(bool male, bool female)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_CREATE_RANDOM_CHAR, male, female);
    }

    static void CLEAR_ALL_PED_PROPS(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ALL_CHAR_PROPS, ped);
    }

    static void CLEAR_ALL_PED_RELATIONSHIPS(PoolHandle ped, u32 relGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ALL_CHAR_RELATIONSHIPS, ped, relGroup);
    }

    static void CLEAR_PED_DECISION_MAKER_EVENT_RESPONSE(u32 decisionMakerIndex, u32 eventId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_DECISION_MAKER_EVENT_RESPONSE, decisionMakerIndex, eventId);
    }

    static void CLEAR_PED_LAST_DAMAGE_BONE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_LAST_DAMAGE_BONE, ped);
    }

    static void CLEAR_PED_LAST_DAMAGE_ENTITY(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_LAST_DAMAGE_ENTITY, ped);
    }

    static void CLEAR_PED_PROP(PoolHandle ped, u32 propType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_PROP, ped, propType);
    }

    static void CLEAR_PED_RELATIONSHIP(PoolHandle ped, u32 relType, u32 relGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_RELATIONSHIP, ped, relType, relGroup);
    }

    static void CLEAR_ROOM_FOR_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_CHAR, ped);
    }

    static void CLEAR_ROOM_FOR_DUMMY_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_DUMMY_CHAR, ped);
    }

    static void COPY_PED_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_CHAR_DECISION_MAKER, type, decisionMakerIndex);
    }

    static void COPY_GROUP_PED_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_GROUP_CHAR_DECISION_MAKER, type, decisionMakerIndex);
    }

    static void CREATE_PED(u32 type, s32 modelHash, float x, float y, float z, PoolHandle* ped, bool registerAsNetworkObject)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CHAR, type, modelHash, x, y, z, ped, registerAsNetworkObject);
    }

    static void CREATE_PED_AS_PASSENGER(PoolHandle vehicle, u32 charType, s32 modelHash, u32 passengerIndex, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CHAR_AS_PASSENGER, vehicle, charType, modelHash, passengerIndex, ped);
    }

    static void CREATE_PED_INSIDE_CAR(PoolHandle vehicle, u32 charType, s32 modelHash, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CHAR_INSIDE_CAR, vehicle, charType, modelHash, ped);
    }

    static void CREATE_DUMMY_PED(s32 unused, s32 modelHash, float x, float y, float z, const char* animName, const char* animDictName, s32 unused2, s32 unused3, PoolHandle* dummyPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_DUMMY_CHAR, unused, modelHash, x, y, z, animName, animDictName, unused2, unused3, dummyPed);
    }

    static void CREATE_RANDOM_PED(float x, float y, float z, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CHAR, x, y, z, ped);
    }

    static void CREATE_RANDOM_PED_AS_DRIVER(PoolHandle vehicle, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CHAR_AS_DRIVER, vehicle, ped);
    }

    static void CREATE_RANDOM_PED_AS_PASSENGER(PoolHandle vehicle, u32 seat, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CHAR_AS_PASSENGER, vehicle, seat, ped);
    }

    static void CREATE_RANDOM_FEMALE_PED(float x, float y, float z, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_FEMALE_CHAR, x, y, z, ped);
    }

    static void CREATE_RANDOM_MALE_PED(float x, float y, float z, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_MALE_CHAR, x, y, z, ped);
    }

    static void DAMAGE_PED(PoolHandle ped, u32 hitPoints, bool damageArmour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DAMAGE_CHAR, ped, hitPoints, damageArmour);
    }

    static void DELETE_PED(PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_CHAR, ped);
    }

    static void DELETE_DUMMY_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_DUMMY_CHAR, ped);
    }

    static bool DOES_PED_EXIST(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_CHAR_EXIST, ped);
    }

    static void DONT_REMOVE_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_REMOVE_CHAR, ped);
    }

    static void END_PED_SEARCH_CRITERIA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_END_CHAR_SEARCH_CRITERIA);
    }

    static void EXPLODE_PED_HEAD(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CHAR_HEAD, ped);
    }

    static void FREEZE_PED_POSITION(PoolHandle ped, bool frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CHAR_POSITION, ped, frozen);
    }

    static void FREEZE_PED_POSITION_AND_DONT_LOAD_COLLISION(PoolHandle ped, bool frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CHAR_POSITION_AND_DONT_LOAD_COLLISION, ped, frozen);
    }

    static const char* GET_ANIM_GROUP_FROM_PED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_ANIM_GROUP_FROM_CHAR, ped);
    }

    static void GET_VEHICLE_PED_IS_USING(PoolHandle ped, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_CHAR_IS_USING, ped, vehicle);
    }

    static void GET_PED_ANIM_CURRENT_TIME(PoolHandle ped, const char* animDictName, const char* animName, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_ANIM_CURRENT_TIME, ped, animDictName, animName, time);
    }

    static u32 GET_PED_ANIM_EVENT_TIME(PoolHandle ped, const char* animDictName, char* animName, s32 eventId, float* time)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_ANIM_EVENT_TIME, ped, animDictName, animName, eventId, time);
    }

    static bool GET_PED_ANIM_IS_EVENT(PoolHandle ped, const char* animDictName, const char* animName, bool a4)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_ANIM_IS_EVENT, ped, animDictName, animName, a4);
    }

    static void GET_PED_ANIM_TOTAL_TIME(PoolHandle ped, const char* animDictName, const char* animName, float* totalTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_ANIM_TOTAL_TIME, ped, animDictName, animName, totalTime);
    }

    static void GET_PED_ARMOUR(PoolHandle ped, u32* armour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_ARMOUR, ped, armour);
    }

    static void GET_PED_COORDINATES(PoolHandle ped, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_COORDINATES, ped, x, y, z);
    }

    static u32 GET_PED_DRAWABLE_VARIATION(PoolHandle ped, u32 component)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_DRAWABLE_VARIATION, ped, component);
    }

    static void GET_PED_EXTRACTED_DISPLACEMENT(PoolHandle ped, bool worldSpace, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_EXTRACTED_DISPLACEMENT, ped, worldSpace, x, y, z);
    }

    static void GET_PED_EXTRACTED_VELOCITY(PoolHandle ped, bool worldSpace, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_EXTRACTED_VELOCITY, ped, worldSpace, x, y, z);
    }

    static bool GET_PED_GRAVITY(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_GRAVITY, ped);
    }

    static void GET_PED_HEADING(PoolHandle ped, float* heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HEADING, ped, heading);
    }

    static void GET_PED_HEALTH(PoolHandle ped, u32* health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HEALTH, ped, health);
    }

    static void GET_PED_HEIGHT_ABOVE_GROUND(PoolHandle ped, float* height)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HEIGHT_ABOVE_GROUND, ped, height);
    }

    static void GET_PED_HIGHEST_PRIORITY_EVENT(PoolHandle ped, u32* event)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HIGHEST_PRIORITY_EVENT, ped, event);
    }

    static u32 GET_PED_LAST_DAMAGE_BONE(PoolHandle ped, u32* bone)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_LAST_DAMAGE_BONE, ped, bone);
    }

    static bool GET_PED_MELEE_ACTION_FLAG0(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_MELEE_ACTION_FLAG0, ped);
    }

    static bool GET_PED_MELEE_ACTION_FLAG1(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_MELEE_ACTION_FLAG1, ped);
    }

    static bool GET_PED_MELEE_ACTION_FLAG2(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_MELEE_ACTION_FLAG2, ped);
    }

    static void GET_PED_MODEL(PoolHandle ped, s32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_MODEL, ped, modelHash);
    }

    static u32 GET_PED_MONEY(PoolHandle ped)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_MONEY, ped);
    }

    static void GET_PED_MOVE_ANIM_SPEED_MULTIPLIER(PoolHandle ped, float* multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_MOVE_ANIM_SPEED_MULTIPLIER, ped, multiplier);
    }

    static void GET_PED_PROP_INDEX(PoolHandle ped, u32 propType, u32* index)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_PROP_INDEX, ped, propType, index);
    }

    static bool GET_PED_READY_TO_BE_EXECUTED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_READY_TO_BE_EXECUTED, ped);
    }

    static bool GET_PED_READY_TO_BE_STUNNED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_READY_TO_BE_STUNNED, ped);
    }

    static void GET_PED_SPEED(PoolHandle ped, float* speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_SPEED, ped, speed);
    }

    static bool GET_PED_SWIM_STATE(PoolHandle ped, s32* state)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_SWIM_STATE, ped, state);
    }

    static u32 GET_PED_TEXTURE_VARIATION(PoolHandle ped, u32 component)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_TEXTURE_VARIATION, ped, component);
    }

    static void GET_PED_VELOCITY(PoolHandle ped, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_VELOCITY, ped, x, y, z);
    }

    static bool GET_PED_WILL_COWER_INSTEAD_OF_FLEEING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_WILL_COWER_INSTEAD_OF_FLEEING, ped);
    }

    static bool GET_CLOSEST_PED(float x, float y, float z, float radius, bool scanRandomPeds, bool scanMissionPeds, PoolHandle* ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_CHAR, x, y, z, radius, scanRandomPeds, scanMissionPeds, ped);
    }

    static void GET_DEAD_PED_COORDINATES(PoolHandle ped, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEAD_CHAR_COORDINATES, ped, x, y, z);
    }

    static void GET_DEAD_PED_PICKUP_COORDS(PoolHandle ped, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEAD_CHAR_PICKUP_COORDS, ped, x, y, z);
    }

    static bool GET_GROUP_PED_DUCKS_WHEN_AIMED_AT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_GROUP_CHAR_DUCKS_WHEN_AIMED_AT, ped);
    }

    static void GET_INTERIOR_FROM_PED(PoolHandle ped, PoolHandle* interior)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_FROM_CHAR, ped, interior);
    }

    static void GET_INTERIOR_FROM_DUMMY_PED(PoolHandle dummyPed, PoolHandle* interior)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_FROM_DUMMY_CHAR, dummyPed, interior);
    }

    static void GET_KEY_FOR_PED_IN_ROOM(PoolHandle ped, s32* roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_KEY_FOR_CHAR_IN_ROOM, ped, roomKey);
    }

    static u32 GET_KEY_FOR_DUMMY_PED_IN_ROOM(PoolHandle ped, s32* roomKey)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_KEY_FOR_DUMMY_CHAR_IN_ROOM, ped, roomKey);
    }

    static u32 GET_NUMBER_OF_PED_DRAWABLE_VARIATIONS(PoolHandle ped, u32 component)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_CHAR_DRAWABLE_VARIATIONS, ped, component);
    }

    static u32 GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PoolHandle ped, u32 component, u32 drawableNumber)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_CHAR_TEXTURE_VARIATIONS, ped, component, drawableNumber);
    }

    static void GET_OFFSET_FROM_PED_IN_WORLD_COORDS(PoolHandle ped, float x, float y, float z, float* offsetX, float* offsetY, float* offsetZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_CHAR_IN_WORLD_COORDS, ped, x, y, z, offsetX, offsetY, offsetZ);
    }

    static void GET_RANDOM_PED_IN_AREA_OFFSET_NO_SAVE(float x, float y, float z, float sx, float sy, float sz, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CHAR_IN_AREA_OFFSET_NO_SAVE, x, y, z, sx, sy, sz, ped);
    }

    static bool HAS_PED_ANIM_FINISHED(PoolHandle ped, const char* animDictName, const char* animName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_ANIM_FINISHED, ped, animDictName, animName);
    }

    static bool HAS_PED_BEEN_ARRESTED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_BEEN_ARRESTED, ped);
    }

    static bool HAS_PED_BEEN_DAMAGED_BY_VEHICLE(PoolHandle ped, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_BEEN_DAMAGED_BY_CAR, ped, vehicle);
    }

    static bool HAS_PED_BEEN_DAMAGED_BY_PED(PoolHandle ped, PoolHandle otherPed, bool a3)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_BEEN_DAMAGED_BY_CHAR, ped, otherPed, a3);
    }

    static bool HAS_PED_BEEN_PHOTOGRAPHED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_BEEN_PHOTOGRAPHED, ped);
    }

    static bool HAS_PED_SPOTTED_PED(PoolHandle ped, PoolHandle otherPed)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_SPOTTED_CHAR, ped, otherPed);
    }

    static bool HAS_PED_SPOTTED_PED_IN_FRONT(PoolHandle ped, PoolHandle otherPed)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_SPOTTED_CHAR_IN_FRONT, ped, otherPed);
    }

    static bool IS_ANY_PED_SHOOTING_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_ANY_CHAR_SHOOTING_IN_AREA, x0, y0, z0, x1, y1, z1, highlight);
    }

    static bool IS_PED_DEAD(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_DEAD, ped);
    }

    static bool IS_PED_DUCKING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_DUCKING, ped);
    }

    static bool IS_PED_FACING_PED(PoolHandle ped, PoolHandle otherPed, float angle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_FACING_CHAR, ped, otherPed, angle);
    }

    static bool IS_PED_FATALLY_INJURED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_FATALLY_INJURED, ped);
    }

    static bool IS_PED_GESTURING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_GESTURING, ped);
    }

    static bool IS_PED_GETTING_IN_TO_A_VEHICLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_GETTING_IN_TO_A_CAR, ped);
    }

    static bool IS_PED_HEALTH_GREATER(PoolHandle ped, u32 health)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_HEALTH_GREATER, ped, health);
    }

    static bool IS_PED_INJURED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_INJURED, ped);
    }

    static bool IS_PED_IN_AIR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_AIR, ped);
    }

    static bool IS_PED_IN_ANGLED_AREA_2D(PoolHandle ped, float x1, float y1, float x2, float y2, float a6, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANGLED_AREA_2D, ped, x1, y1, x2, y2, a6, highlight);
    }

    static bool IS_PED_IN_ANGLED_AREA_3D(PoolHandle ped, float x1, float y1, float z1, float x2, float y2, float z2, float a8, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANGLED_AREA_3D, ped, x1, y1, z1, x2, y2, z2, a8, highlight);
    }

    static bool IS_PED_IN_ANY_BOAT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_BOAT, ped);
    }

    static bool IS_PED_IN_ANY_VEHICLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_CAR, ped);
    }

    static bool IS_PED_IN_ANY_HELI(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_HELI, ped);
    }

    static bool IS_PED_IN_ANY_PLANE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_PLANE, ped);
    }

    static bool IS_PED_IN_ANY_POLICE_VEHICLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_POLICE_VEHICLE, ped);
    }

    static bool IS_PED_IN_ANY_TRAIN(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_TRAIN, ped);
    }

    static bool IS_PED_IN_AREA_2D(PoolHandle ped, float x1, float y1, float x2, float y2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_AREA_2D, ped, x1, y1, x2, y2, highlight);
    }

    static bool IS_PED_IN_AREA_3D(PoolHandle ped, float x1, float y1, float z1, float x2, float y2, float z2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_AREA_3D, ped, x1, y1, z1, x2, y2, z2, highlight);
    }

    static bool IS_PED_IN_AREA_ON_FOOT_2D(PoolHandle ped, float x1, float y1, float x2, float y2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_AREA_ON_FOOT_2D, ped, x1, y1, x2, y2, highlight);
    }

    static bool IS_PED_IN_VEHICLE(PoolHandle ped, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_CAR, ped, vehicle);
    }

    static bool IS_PED_IN_FLYING_VEHICLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_FLYING_VEHICLE, ped);
    }

    static bool IS_PED_IN_MELEE_COMBAT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_MELEE_COMBAT, ped);
    }

    static bool IS_PED_IN_MODEL(PoolHandle ped, s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_MODEL, ped, modelHash);
    }

    static bool IS_PED_IN_TAXI(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_TAXI, ped);
    }

    static bool IS_PED_IN_WATER(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_WATER, ped);
    }

    static bool IS_PED_IN_ZONE(PoolHandle ped, const char* zoneName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ZONE, ped, zoneName);
    }

    static bool IS_PED_MALE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_MALE, ped);
    }

    static bool IS_PED_MODEL(PoolHandle ped, s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_MODEL, ped, modelHash);
    }

    static bool IS_PED_ON_ANY_BIKE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ON_ANY_BIKE, ped);
    }

    static bool IS_PED_ON_FOOT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ON_FOOT, ped);
    }

    static bool IS_PED_ON_SCREEN(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ON_SCREEN, ped);
    }

    static bool IS_PED_PLAYING_ANIM(PoolHandle ped, const char* animDictName, const char* animName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_PLAYING_ANIM, ped, animDictName, animName);
    }

    static bool IS_PED_RESPONDING_TO_ANY_EVENT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_RESPONDING_TO_ANY_EVENT, ped);
    }

    static bool IS_PED_RESPONDING_TO_EVENT(PoolHandle ped, u32 eventId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_RESPONDING_TO_EVENT, ped, eventId);
    }

    static bool IS_PED_SHOOTING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SHOOTING, ped);
    }

    static bool IS_PED_SHOOTING_IN_AREA(PoolHandle ped, float x1, float y1, float x2, float y2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SHOOTING_IN_AREA, ped, x1, y1, x2, y2, highlight);
    }

    static bool IS_PED_SITTING_IN_ANY_VEHICLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SITTING_IN_ANY_CAR, ped);
    }

    static bool IS_PED_SITTING_IN_VEHICLE(PoolHandle ped, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SITTING_IN_CAR, ped, vehicle);
    }

    static bool IS_PED_STOPPED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_STOPPED, ped);
    }

    static bool IS_PED_STUCK_UNDER_VEHICLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_STUCK_UNDER_CAR, ped);
    }

    static bool IS_PED_SWIMMING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SWIMMING, ped);
    }

    static bool IS_PED_TOUCHING_PED(PoolHandle ped, PoolHandle otherPed)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_TOUCHING_CHAR, ped, otherPed);
    }

    static bool IS_PED_TOUCHING_OBJECT(PoolHandle ped, PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_TOUCHING_OBJECT, ped, obj);
    }

    static bool IS_PED_TOUCHING_OBJECT_ON_FOOT(PoolHandle ped, PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_TOUCHING_OBJECT_ON_FOOT, ped, obj);
    }

    static bool IS_PED_TOUCHING_VEHICLE(PoolHandle ped, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_TOUCHING_VEHICLE, ped, vehicle);
    }

    static bool IS_PED_TRYING_TO_ENTER_A_LOCKED_VEHICLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_TRYING_TO_ENTER_A_LOCKED_CAR, ped);
    }

    static bool IS_PED_USING_ANY_SCENARIO(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_USING_ANY_SCENARIO, ped);
    }

    static bool IS_PED_USING_SCENARIO(PoolHandle ped, const char* scenarioName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_USING_SCENARIO, ped, scenarioName);
    }

    static bool IS_PED_VISIBLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_VISIBLE, ped);
    }

    static bool IS_PED_WAITING_FOR_WORLD_COLLISION(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_WAITING_FOR_WORLD_COLLISION, ped);
    }

    static void LOAD_PED_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_CHAR_DECISION_MAKER, type, decisionMakerIndex);
    }

    static bool LOCATE_PED_ANY_MEANS_2D(PoolHandle ped, float x0, float y0, float x1, float y1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_2D, ped, x0, y0, x1, y1, highlight);
    }

    static bool LOCATE_PED_ANY_MEANS_3D(PoolHandle ped, float x0, float y0, float z0, float x1, float y1, float z1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_3D, ped, x0, y0, z0, x1, y1, z1, highlight);
    }

    static bool LOCATE_PED_ANY_MEANS_VEHICLE_2D(PoolHandle ped, PoolHandle vehicle, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_CAR_2D, ped, vehicle, x, y, highlight);
    }

    static bool LOCATE_PED_ANY_MEANS_VEHICLE_3D(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_CAR_3D, ped, vehicle, x, y, z, highlight);
    }

    static bool LOCATE_PED_ANY_MEANS_PED_2D(PoolHandle ped, PoolHandle pednext, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_CHAR_2D, ped, pednext, x, y, highlight);
    }

    static bool LOCATE_PED_ANY_MEANS_PED_3D(PoolHandle ped, PoolHandle pednext, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_CHAR_3D, ped, pednext, x, y, z, highlight);
    }

    static bool LOCATE_PED_ANY_MEANS_OBJECT_2D(PoolHandle ped, PoolHandle obj, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_OBJECT_2D, ped, obj, x, y, highlight);
    }

    static bool LOCATE_PED_ANY_MEANS_OBJECT_3D(PoolHandle ped, PoolHandle obj, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_OBJECT_3D, ped, obj, x, y, z, highlight);
    }

    static bool LOCATE_PED_IN_VEHICLE_2D(PoolHandle ped, float x0, float y0, float x1, float y1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_2D, ped, x0, y0, x1, y1, highlight);
    }

    static bool LOCATE_PED_IN_VEHICLE_3D(PoolHandle ped, float x0, float y0, float z0, float x1, float y1, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_3D, ped, x0, y0, z0, x1, y1, z, highlight);
    }

    static bool LOCATE_PED_IN_VEHICLE_VEHICLE_2D(PoolHandle ped, PoolHandle vehicle, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_CAR_2D, ped, vehicle, x, y, highlight);
    }

    static bool LOCATE_PED_IN_VEHICLE_VEHICLE_3D(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_CAR_3D, ped, vehicle, x, y, z, highlight);
    }

    static bool LOCATE_PED_IN_VEHICLE_PED_2D(PoolHandle ped, PoolHandle pednext, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_CHAR_2D, ped, pednext, x, y, highlight);
    }

    static bool LOCATE_PED_IN_VEHICLE_PED_3D(PoolHandle ped, PoolHandle pednext, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_CHAR_3D, ped, pednext, x, y, z, highlight);
    }

    static bool LOCATE_PED_IN_VEHICLE_OBJECT_2D(PoolHandle ped, PoolHandle obj, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_OBJECT_2D, ped, obj, x, y, highlight);
    }

    static bool LOCATE_PED_IN_VEHICLE_OBJECT_3D(PoolHandle ped, PoolHandle obj, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_OBJECT_3D, ped, obj, x, y, z, highlight);
    }

    static bool LOCATE_PED_ON_FOOT_2D(PoolHandle ped, float x0, float y0, float x1, float y1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_2D, ped, x0, y0, x1, y1, highlight);
    }

    static bool LOCATE_PED_ON_FOOT_3D(PoolHandle ped, float x0, float y0, float z0, float x1, float y1, float z1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_3D, ped, x0, y0, z0, x1, y1, z1, highlight);
    }

    static bool LOCATE_PED_ON_FOOT_VEHICLE_2D(PoolHandle ped, PoolHandle vehicle, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_CAR_2D, ped, vehicle, x, y, highlight);
    }

    static bool LOCATE_PED_ON_FOOT_VEHICLE_3D(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_CAR_3D, ped, vehicle, x, y, z, highlight);
    }

    static bool LOCATE_PED_ON_FOOT_CHAR_2D(PoolHandle ped, PoolHandle pednext, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_CHAR_2D, ped, pednext, x, y, highlight);
    }

    static bool LOCATE_PED_ON_FOOT_CHAR_3D(PoolHandle ped, PoolHandle pednext, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_CHAR_3D, ped, pednext, x, y, z, highlight);
    }

    static bool LOCATE_PED_ON_FOOT_OBJECT_2D(PoolHandle ped, PoolHandle obj, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_OBJECT_2D, ped, obj, x, y, highlight);
    }

    static bool LOCATE_PED_ON_FOOT_OBJECT_3D(PoolHandle ped, PoolHandle obj, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_OBJECT_3D, ped, obj, x, y, z, highlight);
    }

    static void MARK_PED_AS_NO_LONGER_NEEDED(PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_CHAR_AS_NO_LONGER_NEEDED, ped);
    }

    static void REMOVE_PED_DEFENSIVE_AREA(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_DEFENSIVE_AREA, ped);
    }

    static void REMOVE_PED_ELEGANTLY(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_ELEGANTLY, ped);
    }

    static void REMOVE_PED_FROM_VEHICLE_MAINTAIN_POSITION(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_FROM_CAR_MAINTAIN_POSITION, ped, vehicle);
    }

    static void REMOVE_PED_FROM_GROUP(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_FROM_GROUP, ped);
    }

    static void SET_ANIM_GROUP_FOR_PED(PoolHandle ped, const char* groupName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ANIM_GROUP_FOR_CHAR, ped, groupName);
    }

    static void SET_CAN_TARGET_PED_WITHOUT_LOS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAN_TARGET_CHAR_WITHOUT_LOS, ped, set);
    }

    static void SET_PED_ACCURACY(PoolHandle ped, u32 accuracy)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ACCURACY, ped, accuracy);
    }

    static void SET_PED_ALLOWED_TO_DUCK(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ALLOWED_TO_DUCK, ped, set);
    }

    static void SET_PED_ALL_ANIMS_SPEED(PoolHandle ped, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ALL_ANIMS_SPEED, ped, speed);
    }

    static void SET_PED_ANGLED_DEFENSIVE_AREA(PoolHandle ped, float x0, float y0, float z0, float x1, float y1, float z1, float angle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ANGLED_DEFENSIVE_AREA, ped, x0, y0, z0, x1, y1, z1, angle);
    }

    static void SET_PED_ANIM_CURRENT_TIME(PoolHandle ped, const char* animDictName, const char* animName, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ANIM_CURRENT_TIME, ped, animDictName, animName, time);
    }

    static bool SET_PED_ANIM_PLAYING_FLAG(PoolHandle ped, const char* animDictName, const char* animName, bool flag)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SET_CHAR_ANIM_PLAYING_FLAG, ped, animDictName, animName, flag);
    }

    static void SET_PED_ANIM_SPEED(PoolHandle ped, const char* animDictName, const char* animName, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ANIM_SPEED, ped, animDictName, animName, speed);
    }

    static void SET_PED_AS_ENEMY(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_AS_ENEMY, ped, value);
    }

    static void SET_PED_AS_MISSION_CHAR(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_AS_MISSION_CHAR, ped);
    }

    static void SET_PED_BLEEDING(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_BLEEDING, ped, set);
    }

    static void SET_PED_BULLETPROOF_VEST(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_BULLETPROOF_VEST, ped, set);
    }

    static void SET_PED_CANT_BE_DRAGGED_OUT(PoolHandle ped, bool enabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CANT_BE_DRAGGED_OUT, ped, enabled);
    }

    static void SET_PED_CAN_BE_KNOCKED_OFF_BIKE(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CAN_BE_KNOCKED_OFF_BIKE, ped, value);
    }

    static void SET_PED_CAN_BE_SHOT_IN_VEHICLE(PoolHandle ped, bool enabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CAN_BE_SHOT_IN_VEHICLE, ped, enabled);
    }

    static void SET_PED_CAN_SMASH_GLASS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CAN_SMASH_GLASS, ped, set);
    }

    static void SET_PED_CLIMB_ANIM_RATE(PoolHandle ped, float rate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CLIMB_ANIM_RATE, ped, rate);
    }

    static void SET_PED_COLLISION(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COLLISION, ped, set);
    }

    static void SET_PED_COMPONENT_VARIATION(PoolHandle ped, u32 component, s32 modelVariation, u32 textureVariation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COMPONENT_VARIATION, ped, component, modelVariation, textureVariation);
    }

    static void SET_PED_COORDINATES(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES, ped, x, y, z);
    }

    static void SET_PED_COORDINATES_DONT_WARP_GANG(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES_DONT_WARP_GANG, ped, x, y, z);
    }

    static void SET_PED_COORDINATES_DONT_WARP_GANG_NO_OFFSET(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES_DONT_WARP_GANG_NO_OFFSET, ped, x, y, z);
    }

    static void SET_PED_COORDINATES_NO_OFFSET(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES_NO_OFFSET, ped, x, y, z);
    }

    static void SET_PED_DECISION_MAKER(PoolHandle ped, u32 decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DECISION_MAKER, ped, decisionMakerIndex);
    }

    static void SET_PED_DECISION_MAKER_TO_DEFAULT(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DECISION_MAKER_TO_DEFAULT, ped);
    }

    static void SET_PED_DEFAULT_COMPONENT_VARIATION(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DEFAULT_COMPONENT_VARIATION, ped);
    }

    static void SET_PED_DEFENSIVE_AREA_ATTACHED_TO_VEHICLE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DEFENSIVE_AREA_ATTACHED_TO_CAR);
    }

    static void SET_PED_DEFENSIVE_AREA_ATTACHED_TO_PED(PoolHandle ped, PoolHandle otherPed, float x0, float y0, float z0, float x1, float y1, float z1, s32 a9, s32 a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DEFENSIVE_AREA_ATTACHED_TO_PED, ped, otherPed, x0, y0, z0, x1, y1, z1, a9, a10);
    }

    static void SET_PED_DESIRED_HEADING(PoolHandle ped, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DESIRED_HEADING, ped, heading);
    }

    static void SET_PED_DIES_INSTANTLY_IN_WATER(PoolHandle ped, bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DIES_INSTANTLY_IN_WATER, ped, allow);
    }

    static void SET_PED_DROWNS_IN_SINKING_VEHICLE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DROWNS_IN_SINKING_VEHICLE, ped, set);
    }

    static void SET_PED_DROWNS_IN_WATER(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DROWNS_IN_WATER, ped, set);
    }

    static void SET_PED_DRUGGED_UP(PoolHandle ped, bool drugged)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DRUGGED_UP, ped, drugged);
    }

    static void SET_PED_DUCKING(u32 charId, bool duck)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DUCKING, charId, duck);
    }

    static void SET_PED_DUCKING_TIMED(PoolHandle ped, s32 timed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DUCKING_TIMED, ped, timed);
    }

    static void SET_PED_FIRE_DAMAGE_MULTIPLIER(PoolHandle ped, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_FIRE_DAMAGE_MULTIPLIER, ped, multiplier);
    }

    static void SET_PED_FORCE_DIE_IN_VEHICLE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_FORCE_DIE_IN_CAR, ped, set);
    }

    static void SET_PED_GESTURE_GROUP(PoolHandle ped, const char* animGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_GESTURE_GROUP, ped, animGroup);
    }

    static void SET_PED_GET_OUT_UPSIDE_DOWN_VEHICLE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_GET_OUT_UPSIDE_DOWN_CAR, ped, set);
    }

    static void SET_PED_GRAVITY(PoolHandle ped, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_GRAVITY, ped, value);
    }

    static void SET_PED_HEADING(PoolHandle ped, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_HEADING, ped, heading);
    }

    static void SET_PED_HEALTH(PoolHandle ped, u32 health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_HEALTH, ped, health);
    }

    static void SET_PED_INVINCIBLE(PoolHandle ped, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_INVINCIBLE, ped, enable);
    }

    static void SET_PED_IN_CUTSCENE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_IN_CUTSCENE, ped, set);
    }

    static void SET_PED_IS_TARGET_PRIORITY(PoolHandle ped, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_IS_TARGET_PRIORITY, ped, enable);
    }

    static void SET_PED_KEEP_TASK(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_KEEP_TASK, ped, value);
    }

    static void SET_PED_MAX_HEALTH(PoolHandle ped, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MAX_HEALTH, ped, value);
    }

    static void SET_PED_MAX_TIME_IN_WATER(PoolHandle ped, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MAX_TIME_IN_WATER, ped, time);
    }

    static void SET_PED_MAX_TIME_UNDERWATER(PoolHandle ped, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MAX_TIME_UNDERWATER, ped, time);
    }

    static void SET_PED_MELEE_ACTION_FLAG0(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_ACTION_FLAG0, ped, set);
    }

    static void SET_PED_MELEE_ACTION_FLAG1(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_ACTION_FLAG1, ped, set);
    }

    static void SET_PED_MELEE_ACTION_FLAG2(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_ACTION_FLAG2, ped, set);
    }

    static void SET_PED_MELEE_MOVEMENT_CONSTAINT_BOX(PoolHandle ped, float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_MOVEMENT_CONSTAINT_BOX, ped, x0, y0, z0, x1, y1, z1);
    }

    static void SET_PED_MONEY(PoolHandle ped, u32 amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MONEY, ped, amount);
    }

    static void SET_PED_MOVE_ANIM_SPEED_MULTIPLIER(PoolHandle ped, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MOVE_ANIM_SPEED_MULTIPLIER, ped, multiplier);
    }

    static void SET_PED_NEVER_LEAVES_GROUP(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NEVER_LEAVES_GROUP, ped, value);
    }

    static void SET_PED_NEVER_TARGETTED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NEVER_TARGETTED, ped, set);
    }

    static void SET_PED_NOT_DAMAGED_BY_RELATIONSHIP_GROUP(PoolHandle ped, u32 relGroupIndex, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NOT_DAMAGED_BY_RELATIONSHIP_GROUP, ped, relGroupIndex, enable);
    }

    static void SET_PED_ONLY_DAMAGED_BY_PLAYER(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ONLY_DAMAGED_BY_PLAYER, ped, set);
    }

    static void SET_PED_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(PoolHandle ped, bool set, u32 relGroupIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP, ped, set, relGroupIndex);
    }

    static void SET_PED_PROOFS(PoolHandle ped, bool bulletDamage, bool fallingDamage, bool explosionDamage, bool collisionDamage, bool meleeDamage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROOFS, ped, bulletDamage, fallingDamage, explosionDamage, collisionDamage, meleeDamage);
    }

    static void SET_PED_PROP_INDEX(PoolHandle ped, u32 propType, u32 index)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROP_INDEX, ped, propType, index);
    }

    static void SET_PED_PROP_INDEX_TEXTURE(PoolHandle ped, u32 propType, u32 index, u32 texture)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROP_INDEX_TEXTURE, ped, propType, index, texture);
    }

    static void SET_PED_PROVIDE_COVERING_FIRE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROVIDE_COVERING_FIRE, ped, set);
    }

    static void SET_PED_RANDOM_COMPONENT_VARIATION(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_RANDOM_COMPONENT_VARIATION, ped);
    }

    static void SET_PED_READY_TO_BE_EXECUTED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_READY_TO_BE_EXECUTED, ped, set);
    }

    static void SET_PED_READY_TO_BE_STUNNED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_READY_TO_BE_STUNNED, ped, set);
    }

    static void SET_PED_RELATIONSHIP(PoolHandle ped, u32 relationshipLevel, u32 relGroupIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_RELATIONSHIP, ped, relationshipLevel, relGroupIndex);
    }

    static void SET_PED_RELATIONSHIP_GROUP(PoolHandle ped, u32 relGroupIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_RELATIONSHIP_GROUP, ped, relGroupIndex);
    }

    static void SET_PED_ROTATION(PoolHandle ped, float xr, float yr, float zr)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ROTATION, ped, xr, yr, zr);
    }

    static void SET_PED_SHOOT_RATE(PoolHandle ped, u32 rate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SHOOT_RATE, ped, rate);
    }

    static void SET_PED_SIGNAL_AFTER_KILL(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SIGNAL_AFTER_KILL, ped, set);
    }

    static void SET_PED_SPHERE_DEFENSIVE_AREA(PoolHandle ped, float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SPHERE_DEFENSIVE_AREA, ped, x, y, z, radius);
    }

    static void SET_PED_STAY_IN_VEHICLE_WHEN_JACKED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_STAY_IN_CAR_WHEN_JACKED, ped, set);
    }

    static void SET_PED_SUFFERS_CRITICAL_HITS(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SUFFERS_CRITICAL_HITS, ped, value);
    }

    static void SET_PED_USES_DEAFULT_ANIM_GROUP_WHEN_FLEEING(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_USES_DEAFULT_ANIM_GROUP_WHEN_FLEEING, ped, set);
    }

    static void SET_PED_USES_UPPERBODY_DAMAGE_ANIMS_ONLY(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_USES_UPPERBODY_DAMAGE_ANIMS_ONLY, ped, set);
    }

    static void SET_PED_VELOCITY(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_VELOCITY, ped, x, y, z);
    }

    static void SET_PED_VISIBLE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_VISIBLE, ped, set);
    }

    static void SET_PED_WANTED_BY_POLICE(PoolHandle ped, bool wanted)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WANTED_BY_POLICE, ped, wanted);
    }

    static void SET_PED_WATCH_MELEE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WATCH_MELEE, ped, set);
    }

    static void SET_PED_WILL_COWER_INSTEAD_OF_FLEEING(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_COWER_INSTEAD_OF_FLEEING, ped, set);
    }

    static void SET_PED_WILL_DO_DRIVEBYS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_DO_DRIVEBYS, ped, set);
    }

    static void SET_PED_WILL_FLY_THROUGH_WINDSCREEN(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_FLY_THROUGH_WINDSCREEN, ped, set);
    }

    static void SET_PED_WILL_LEAVE_VEHICLE_IN_COMBAT(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_LEAVE_CAR_IN_COMBAT, ped, set);
    }

    static void SET_PED_WILL_MOVE_WHEN_INJURED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_MOVE_WHEN_INJURED, ped, set);
    }

    static void SET_PED_WILL_ONLY_FIRE_WITH_CLEAR_LOS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_ONLY_FIRE_WITH_CLEAR_LOS, ped, set);
    }

    static void SET_PED_WILL_REMAIN_ON_BOAT_AFTER_MISSION_ENDS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_REMAIN_ON_BOAT_AFTER_MISSION_ENDS, ped, set);
    }

    static void SET_PED_WILL_USE_VEHICLES_IN_COMBAT(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_USE_CARS_IN_COMBAT, ped, set);
    }

    static void SET_PED_WILL_USE_COVER(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_USE_COVER, ped, set);
    }

    static void SET_DEAD_PED_COORDINATES(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEAD_CHAR_COORDINATES, ped, x, y, z);
    }

    static void SET_GROUP_PED_DECISION_MAKER(u32 pedGroupIndex, u32 decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_CHAR_DECISION_MAKER, pedGroupIndex, decisionMakerIndex);
    }

    static void SET_GROUP_PED_DUCKS_WHEN_AIMED_AT(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_CHAR_DUCKS_WHEN_AIMED_AT, ped, value);
    }

    static void SET_LOAD_COLLISION_FOR_PED_FLAG(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOAD_COLLISION_FOR_CHAR_FLAG, ped, set);
    }

    static void SET_ROOM_FOR_PED_BY_KEY(PoolHandle ped, u32 roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CHAR_BY_KEY, ped, roomKey);
    }

    static void SET_ROOM_FOR_PED_BY_NAME(PoolHandle ped, const char* roomName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CHAR_BY_NAME, ped, roomName);
    }

    static void SET_ROOM_FOR_DUMMY_PED_BY_KEY(PoolHandle dummy, u32 roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_DUMMY_CHAR_BY_KEY, dummy, roomKey);
    }

    static void SET_ROOM_FOR_DUMMY_PED_BY_NAME(PoolHandle ped, const char* roomName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_DUMMY_CHAR_BY_NAME, ped, roomName);
    }

    static void STORE_VEHICLE_PED_IS_IN_NO_SAVE(PoolHandle ped, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STORE_CAR_CHAR_IS_IN_NO_SAVE, ped, vehicle);
    }

    static void TOGGLE_PED_DUCKING(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TOGGLE_CHAR_DUCKING, ped);
    }

    static void UNSET_PED_MELEE_MOVEMENT_CONSTAINT_BOX(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNSET_CHAR_MELEE_MOVEMENT_CONSTAINT_BOX, ped);
    }

    static void WARP_PED_FROM_VEHICLE_TO_VEHICLE(PoolHandle ped, PoolHandle vehicle, u32 seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_FROM_CAR_TO_CAR, ped, vehicle, seatIndex);
    }

    static void WARP_PED_FROM_VEHICLE_TO_COORD(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_FROM_CAR_TO_COORD, ped, x, y, z);
    }

    static void WARP_PED_INTO_VEHICLE(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_INTO_CAR, ped, vehicle);
    }

    static void WARP_PED_INTO_VEHICLE_AS_PASSENGER(PoolHandle ped, PoolHandle vehicle, u32 seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_INTO_CAR_AS_PASSENGER, ped, vehicle, seatIndex);
    }

    static void ALWAYS_USE_HEAD_ON_HORN_ANIM_WHEN_DEAD_IN_VEHICLE(PoolHandle ped, bool use)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALWAYS_USE_HEAD_ON_HORN_ANIM_WHEN_DEAD_IN_CAR, ped, use);
    }

    static void ATTACH_PED_TO_VEHICLE(PoolHandle ped, PoolHandle vehicle, u32 attachBoneIndex, float offsetX, float offsetY, float offsetZ, float defaultHeading, float headingLimit, bool detachWhenDead, bool detachWhenRagdoll)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_CAR, ped, vehicle, attachBoneIndex, offsetX, offsetY, offsetZ, defaultHeading, headingLimit, detachWhenDead, detachWhenRagdoll);
    }

    static void ATTACH_PED_TO_VEHICLE_PHYSICALLY(PoolHandle ped, PoolHandle vehicle, u32 pedBoneId, float offsetX, float offsetY, float offsetZ, float angle, bool a9, bool a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_CAR_PHYSICALLY, ped, vehicle, pedBoneId, offsetX, offsetY, offsetZ, angle, a9, a10);
    }

    static void CREATE_CHAR_INSIDE_VEHICLE(PoolHandle vehicle, u32 charType, s32 modelHash, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CHAR_INSIDE_CAR, vehicle, charType, modelHash, ped);
    }

    static void DETACH_PED_FROM_WITHIN_VEHICLE(PoolHandle ped, bool a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_PED_FROM_WITHIN_CAR, ped, a2);
    }

    static bool IS_PED_ATTACHED_TO_ANY_VEHICLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_ATTACHED_TO_ANY_CAR, ped);
    }

    static bool IS_PED_LOOKING_AT_VEHICLE(PoolHandle ped, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_LOOKING_AT_CAR, ped, vehicle);
    }

    // Player commands ========================================================================================================================

    static void GET_PLAYER_PED(u32 playerIndex, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_CHAR, playerIndex, ped);
    }

    static bool IS_PLAYER_FREE_AIMING_AT_PED(u32 playerIndex, PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_FREE_AIMING_AT_CHAR, playerIndex, ped);
    }

    static bool IS_PLAYER_TARGETTING_PED(u32 playerIndex, PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_TARGETTING_CHAR, playerIndex, ped);
    }

    static bool PLAYER_HAS_PED(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAYER_HAS_CHAR, playerIndex);
    }

    static void FORCE_AIR_DRAG_MULT_FOR_PLAYERS_VEHICLE(u32 playerIndex, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_AIR_DRAG_MULT_FOR_PLAYERS_CAR, playerIndex, multiplier);
    }

    static void GET_PLAYERS_LAST_VEHICLE_NO_SAVE(PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYERS_LAST_CAR_NO_SAVE, vehicle);
    }

    static u32 GET_TIME_SINCE_PLAYER_HIT_VEHICLE(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_PLAYER_HIT_CAR, playerIndex);
    }

    // Task commands ========================================================================================================================

    static void CHANGE_PED_SIT_IDLE_ANIM(PoolHandle ped, const char* animDictName, const char* animName, bool a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_CHAR_SIT_IDLE_ANIM, ped, animDictName, animName, a4);
    }

    static void CLEAR_PED_SECONDARY_TASK(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_SECONDARY_TASK, ped);
    }

    static void CLEAR_PED_TASKS(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_TASKS, ped);
    }

    static bool IS_PED_GETTING_UP(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_GETTING_UP, ped);
    }

    static bool IS_PED_SITTING_IDLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SITTING_IDLE, ped);
    }

    static bool IS_PED_USING_MAP_ATTRACTOR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_USING_MAP_ATTRACTOR, ped);
    }

    static void MODIFY_PED_MOVE_BLEND_RATIO(PoolHandle ped, float blendRatio)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MODIFY_CHAR_MOVE_BLEND_RATIO, ped, blendRatio);
    }

    static void MODIFY_PED_MOVE_STATE(PoolHandle ped, u32 state)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MODIFY_CHAR_MOVE_STATE, ped, state);
    }

    static void TASK_AIM_GUN_AT_PED(PoolHandle ped, PoolHandle targetPed, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_AIM_GUN_AT_CHAR, ped, targetPed, duration);
    }

    static void TASK_PED_SLIDE_TO_COORD(PoolHandle ped, float x, float y, float z, float heading, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_SLIDE_TO_COORD, ped, x, y, z, heading, speed);
    }

    static void TASK_PED_SLIDE_TO_COORD_AND_PLAY_ANIM(PoolHandle ped, float x, float y, float z, float heading, float speed, const char* animName, const char* animDictName, float blendDelta, bool isLooped, bool extractForwardVelocity, bool extractSidewaysVelocity, bool holdLastFrame, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_SLIDE_TO_COORD_AND_PLAY_ANIM, ped, x, y, z, heading, speed, animName, animDictName, blendDelta, isLooped, extractForwardVelocity, extractSidewaysVelocity, holdLastFrame, time);
    }

    static void TASK_PED_SLIDE_TO_COORD_AND_PLAY_ANIM_HDG_RATE(PoolHandle ped, float x, float y, float z, float heading, float speed, const char* animName, const char* animDictName, float blendDelta, bool isLooped, bool extractForwardVelocity, bool extractSidewaysVelocity, bool holdLastFrame, s32 time, float headingChangeRate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_SLIDE_TO_COORD_AND_PLAY_ANIM_HDG_RATE, ped, x, y, z, heading, speed, animName, animDictName, blendDelta, isLooped, extractForwardVelocity, extractSidewaysVelocity, holdLastFrame, time, headingChangeRate);
    }

    static void TASK_PED_SLIDE_TO_COORD_HDG_RATE(PoolHandle ped, float x, float y, float z, float heading, float speed, float headingChangeRate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAR_SLIDE_TO_COORD_HDG_RATE, ped, x, y, z, heading, speed, headingChangeRate);
    }

    static void TASK_CHAT_WITH_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CHAT_WITH_CHAR, ped, 0, 0, 0);
    }

    static void TASK_COMBAT_HATED_TARGETS_AROUND_PED(PoolHandle ped, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_COMBAT_HATED_TARGETS_AROUND_CHAR, ped, radius);
    }

    static void TASK_COMBAT_HATED_TARGETS_AROUND_PED_TIMED(PoolHandle ped, float radius, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_COMBAT_HATED_TARGETS_AROUND_CHAR_TIMED, ped, radius, duration);
    }

    static void TASK_FLEE_PED(PoolHandle ped1, PoolHandle ped2, float a3, s32 a4, s8 a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FLEE_CHAR, ped1, ped2, a3, a4, a5);
    }

    static void TASK_FLEE_PED_ANY_MEANS(PoolHandle ped, PoolHandle ped2, s32 a3, s32 a4, s8 a5, s32 a6, s32 a7, float a8)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_FLEE_CHAR_ANY_MEANS, ped, ped2, a3, a4, a5, a6, a7, a8);
    }

    static void TASK_GOTO_PED_AIMING(PoolHandle ped, PoolHandle targetPed, float seekRadius, float aimRadius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GOTO_CHAR_AIMING, ped, targetPed, seekRadius, aimRadius);
    }

    static void TASK_GOTO_PED_OFFSET(PoolHandle ped, PoolHandle target, u32 duration, float offsetRight, float offsetFront)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GOTO_CHAR_OFFSET, ped, target, duration, offsetRight, offsetFront);
    }

    static void TASK_GO_TO_PED(PoolHandle ped, PoolHandle targetPed, s32 time, s32 seekRadius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GO_TO_CHAR, ped, targetPed, time, seekRadius);
    }

    static void TASK_LOOK_AT_PED(PoolHandle ped, PoolHandle targetPed, u32 duration, u32 flags)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LOOK_AT_CHAR, ped, targetPed, duration, flags);
    }

    static void TASK_PUT_PED_DIRECTLY_INTO_COVER(PoolHandle ped, float x, float y, float z, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PUT_CHAR_DIRECTLY_INTO_COVER, ped, x, y, z, time);
    }

    static void TASK_SET_PED_DECISION_MAKER(PoolHandle ped, u32 decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SET_CHAR_DECISION_MAKER, ped, decisionMakerIndex);
    }

    static void TASK_SHOOT_AT_PED(PoolHandle shooter, PoolHandle victim, s32 time, s32 firingType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SHOOT_AT_CHAR, shooter, victim, time, firingType);
    }

    static void TASK_SMART_FLEE_PED(PoolHandle ped, PoolHandle fleeFromPed, float safeDistance, u32 fleeTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SMART_FLEE_CHAR, ped, fleeFromPed, safeDistance, fleeTime);
    }

    static void TASK_SMART_FLEE_PED_PREFERRING_PAVEMENTS(PoolHandle ped, PoolHandle fleeFromPed, float safeDistance, u32 fleeTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_SMART_FLEE_CHAR_PREFERRING_PAVEMENTS, ped, fleeFromPed, safeDistance, fleeTime);
    }

    static void TASK_TURN_PED_TO_FACE_PED(PoolHandle ped, PoolHandle targetPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_TURN_CHAR_TO_FACE_CHAR, ped, targetPed);
    }

    static void TASK_TURN_PED_TO_FACE_COORD(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_TURN_CHAR_TO_FACE_COORD, ped, x, y, z);
    }

    static void TASK_WARP_PED_INTO_CAR_AS_DRIVER(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_WARP_CHAR_INTO_CAR_AS_DRIVER, ped, vehicle);
    }

    static void TASK_WARP_PED_INTO_CAR_AS_PASSENGER(PoolHandle ped, PoolHandle vehicle, u32 seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_WARP_CHAR_INTO_CAR_AS_PASSENGER, ped, vehicle, seatIndex);
    }

    static void TASK_VEHICLE_DRIVE_TO_COORD(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, float speed, eDrivingStyle drivingStyle, s32 carModelHash, s32 drivingMode, float targetRadius, float straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_DRIVE_TO_COORD, ped, vehicle, x, y, z, speed, drivingStyle, carModelHash, drivingMode, targetRadius, straightLineDist);
    }

    static void TASK_VEHICLE_DRIVE_TO_COORD_NOT_AGAINST_TRAFFIC(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, float speed, eDrivingStyle drivingStyle, s32 carModelHash, s32 drivingMode, float targetRadius, float straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_DRIVE_TO_COORD_NOT_AGAINST_TRAFFIC, ped, vehicle, x, y, z, speed, drivingStyle, carModelHash, drivingMode, targetRadius, straightLineDist);
    }

    static void TASK_VEHICLE_DRIVE_WANDER(PoolHandle ped, PoolHandle vehicle, float speed, eDrivingStyle drivingStyle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_DRIVE_WANDER, ped, vehicle, speed, drivingStyle);
    }

    static void TASK_VEHICLE_MISSION(PoolHandle ped, PoolHandle vehicle, PoolHandle targetCar, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION, ped, vehicle, targetCar, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_VEHICLE_MISSION_COORS_TARGET(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION_COORS_TARGET, ped, vehicle, x, y, z, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_VEHICLE_MISSION_COORS_TARGET_NOT_AGAINST_TRAFFIC(PoolHandle ped, PoolHandle vehicle, float x, float y, float z, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION_COORS_TARGET_NOT_AGAINST_TRAFFIC, ped, vehicle, x, y, z, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_VEHICLE_MISSION_NOT_AGAINST_TRAFFIC(PoolHandle ped, PoolHandle vehicle, PoolHandle targetCar, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION_NOT_AGAINST_TRAFFIC, ped, vehicle, targetCar, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_VEHICLE_MISSION_PED_TARGET(PoolHandle ped, PoolHandle vehicle, PoolHandle pedTarget, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION_PED_TARGET, ped, vehicle, pedTarget, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_VEHICLE_MISSION_PED_TARGET_NOT_AGAINST_TRAFFIC(PoolHandle ped, PoolHandle vehicle, PoolHandle pedTarget, u32 missionType, float speed, eDrivingStyle drivingStyle, float targetReachedDist, u32 straightLineDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_MISSION_PED_TARGET_NOT_AGAINST_TRAFFIC, ped, vehicle, pedTarget, missionType, speed, drivingStyle, targetReachedDist, straightLineDist);
    }

    static void TASK_VEHICLE_TEMP_ACTION(PoolHandle ped, PoolHandle vehicle, u32 action, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_CAR_TEMP_ACTION, ped, vehicle, action, duration);
    }

    static void TASK_DESTROY_VEHICLE(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_DESTROY_CAR, ped, vehicle);
    }

    static void TASK_ENTER_VEHICLE_AS_DRIVER(PoolHandle ped, PoolHandle vehicle, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_ENTER_CAR_AS_DRIVER, ped, vehicle, duration);
    }

    static void TASK_ENTER_VEHICLE_AS_PASSENGER(PoolHandle ped, PoolHandle vehicle, u32 duration, u32 seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_ENTER_CAR_AS_PASSENGER, ped, vehicle, duration, seatIndex);
    }

    static void TASK_EVERYONE_LEAVE_VEHICLE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_EVERYONE_LEAVE_CAR, vehicle);
    }

    static void TASK_GOTO_VEHICLE(PoolHandle ped, PoolHandle vehicle, s32 time, float seekRadius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GOTO_CAR, ped, vehicle, time, seekRadius);
    }

    static void TASK_GO_STRAIGHT_TO_COORD_RELATIVE_TO_VEHICLE(PoolHandle ped, PoolHandle vehicle, float offsetX, float offsetY, float offsetZ, s32 moveState, s32 time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_GO_STRAIGHT_TO_COORD_RELATIVE_TO_CAR, ped, vehicle, offsetX, offsetY, offsetZ, moveState, time);
    }

    static void TASK_LEAVE_ANY_VEHICLE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_ANY_CAR, ped);
    }

    static void TASK_LEAVE_VEHICLE(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_CAR, ped, vehicle);
    }

    static void TASK_LEAVE_VEHICLE_AND_FLEE(PoolHandle ped, PoolHandle vehicle, float fleeToX, float fleeToY, float fleeToZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_CAR_AND_FLEE, ped, vehicle, fleeToX, fleeToY, fleeToZ);
    }

    static void TASK_LEAVE_VEHICLE_DONT_CLOSE_DOOR(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_CAR_DONT_CLOSE_DOOR, ped, vehicle);
    }

    static void TASK_LEAVE_VEHICLE_IMMEDIATELY(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_CAR_IMMEDIATELY, ped, vehicle);
    }

    static void TASK_LEAVE_VEHICLE_IN_DIRECTION(PoolHandle ped, PoolHandle vehicle, bool a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_LEAVE_CAR_IN_DIRECTION, ped, vehicle, a3);
    }

    static void TASK_PLAY_ANIM_SECONDARY_IN_VEHICLE(PoolHandle ped, const char* animName, const char* animDictName, float speed, bool flag1, bool flag2, bool flag3, bool flag4, s32 timeToPlay)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_PLAY_ANIM_SECONDARY_IN_CAR, ped, animName, animDictName, speed, flag1, flag2, flag3, flag4, timeToPlay);
    }

    static void TASK_WARP_CHAR_INTO_VEHICLE_AS_DRIVER(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_WARP_CHAR_INTO_CAR_AS_DRIVER, ped, vehicle);
    }

    static void TASK_WARP_CHAR_INTO_VEHICLE_AS_PASSENGER(PoolHandle ped, PoolHandle vehicle, u32 seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TASK_WARP_CHAR_INTO_CAR_AS_PASSENGER, ped, vehicle, seatIndex);
    }

    // Vehicle commands ========================================================================================================================

    static void GET_PED_IN_VEHICLE_PASSENGER_SEAT(PoolHandle vehicle, u32 seatIndex, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_IN_CAR_PASSENGER_SEAT, vehicle, seatIndex, ped);
    }

    static bool HAS_VEHICLE_BEEN_DAMAGED_BY_PED(PoolHandle vehicle, PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_BEEN_DAMAGED_BY_CHAR, vehicle, ped);
    }

    static void ADD_STUCK_VEHICLE_CHECK(PoolHandle vehicle, float minMoveDistance, s32 checkFrequency)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STUCK_CAR_CHECK, vehicle, minMoveDistance, checkFrequency);
    }

    static void ADD_STUCK_VEHICLE_CHECK_WITH_WARP(PoolHandle vehicle, float minMoveDistance, s32 checkFrequency, bool warpIfStuck, bool warpIfUpsideDown, bool warpIfInWater, int warpMethod)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STUCK_CAR_CHECK_WITH_WARP, vehicle, minMoveDistance, checkFrequency, warpIfStuck, warpIfUpsideDown, warpIfInWater, warpMethod);
    }

    static void ADD_UPSIDEDOWN_VEHICLE_CHECK(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_UPSIDEDOWN_CAR_CHECK, vehicle);
    }

    static void ADD_VEHICLE_TO_MISSION_DELETION_LIST(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_CAR_TO_MISSION_DELETION_LIST, vehicle);
    }

    // type: force = 0, impulse = 1, external force = 2, external impulse = 3, torque = 4
    static void APPLY_FORCE_TO_VEHICLE(PoolHandle vehicle, u32 type, float forceX, float forceY, float forceZ, float offsetX, float offsetY, float offsetZ, u32 component, bool localForce, bool localOffset, bool scaledByMass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_APPLY_FORCE_TO_CAR, vehicle, type, forceX, forceY, forceZ, offsetX, offsetY, offsetZ, component, localForce, localOffset, scaledByMass);
    }

    static void ATTACH_VEHICLE_TO_VEHICLE(PoolHandle vehicle1, PoolHandle vehicle2, s32 attachBoneIndex, float offsetX, float offsetY, float offsetZ, float rotationX, float rotationY, float rotationZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_CAR, vehicle1, vehicle2, attachBoneIndex, offsetX, offsetY, offsetZ, rotationX, rotationY, rotationZ);
    }

    static void ATTACH_VEHICLE_TO_VEHICLE_PHYSICALLY(PoolHandle vehicle1, PoolHandle vehicle2, u16 vehicle2BoneIndex, u16 vehicle1BoneIndex, float vehicle1OffsetX, float vehicle1OffsetY, float vehicle1OffsetZ, float vehicle2OffsetX, float vehicle2OffsetY, float vehicle2OffsetZ, float rotationX, float rotationY, float rotationZ, float a14, bool a15)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_CAR_PHYSICALLY, vehicle1, vehicle2, vehicle2BoneIndex, vehicle1BoneIndex, vehicle1OffsetX, vehicle1OffsetY, vehicle1OffsetZ, vehicle2OffsetX, vehicle2OffsetY, vehicle2OffsetZ, rotationX, rotationY, rotationZ, a14, a15);
    }

    static void ATTACH_VEHICLE_TO_OBJECT(PoolHandle vehicle, PoolHandle obj, u16 attachBoneIndex, float offsetX, float offsetY, float offsetZ, float rotationX, float rotationY, float rotationZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_OBJECT, vehicle, obj, attachBoneIndex, offsetX, offsetY, offsetZ, rotationX, rotationY, rotationZ);
    }

    static void ATTACH_VEHICLE_TO_OBJECT_PHYSICALLY(PoolHandle vehicle, PoolHandle obj, u16 objBoneIndex, u16 vehicleBoneIndex, float vehicleOffsetX, float vehicleOffsetY, float vehicleOffsetZ, float obj2OffsetX, float obj2OffsetY, float objOffsetZ, float rotationX, float rotationY, float rotationZ, float a14, bool a15)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_OBJECT_PHYSICALLY, vehicle, obj, objBoneIndex, vehicleBoneIndex, vehicleOffsetX, vehicleOffsetY, vehicleOffsetZ, obj2OffsetX, obj2OffsetY, objOffsetZ, rotationX, rotationY, rotationZ, a14, a15);
    }

    static void CHANGE_VEHICLE_COLOUR(PoolHandle vehicle, u32 colourIndex1, u32 colourIndex2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_CAR_COLOUR, vehicle, colourIndex1, colourIndex2);
    }

    static void BREAK_VEHICLE_DOOR(PoolHandle vehicle, u32 door, bool deleteDoorProp)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BREAK_CAR_DOOR, vehicle, door, deleteDoorProp);
    }

    static void BURST_VEHICLE_TYRE(PoolHandle vehicle, u32 tyre)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BURST_CAR_TYRE, vehicle, tyre);
    }

    static void CLEAR_VEHICLE_LAST_DAMAGE_ENTITY(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CAR_LAST_DAMAGE_ENTITY, vehicle);
    }

    static void CLEAR_ROOM_FOR_VEHICLE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_CAR, vehicle);
    }

    static void CLOSE_ALL_VEHICLE_DOORS(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLOSE_ALL_CAR_DOORS, vehicle);
    }

    static void CONTROL_VEHICLE_DOOR(PoolHandle vehicle, u32 door, s32 latch, float angle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CONTROL_CAR_DOOR, vehicle, door, latch, angle);
    }

    static void CREATE_VEHICLE(u32 nameHash, float x, float y, float z, PoolHandle* vehicle, bool registerAsNetworkObject)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CAR, nameHash, x, y, z, vehicle, registerAsNetworkObject);
    }

    static void CREATE_VEHICLES_ON_GENERATORS_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CARS_ON_GENERATORS_IN_AREA, x0, y0, z0, x1, y1, z1);
    }

    static void CREATE_RANDOM_VEHICLE_FOR_CAR_PARK(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CAR_FOR_CAR_PARK, x, y, z, radius);
    }

    static void DAMAGE_VEHICLE(PoolHandle vehicle, float x, float y, float z, float damageMultiplier, float deformationMultiplier, bool flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DAMAGE_CAR, vehicle, x, y, z, damageMultiplier, deformationMultiplier, flag);
    }

    static void DELETE_VEHICLE(PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_CAR, vehicle);
    }

    static void DETACH_VEHICLE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_CAR, vehicle);
    }

    static bool DOES_VEHICLE_HAVE_STUCK_CAR_CHECK(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_CAR_HAVE_STUCK_CAR_CHECK, vehicle);
    }

    static void DONT_SUPPRESS_ANY_VEHICLE_MODELS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_SUPPRESS_ANY_CAR_MODELS);
    }

    static void DONT_SUPPRESS_VEHICLE_MODEL(s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_SUPPRESS_CAR_MODEL, modelHash);
    }

    static void EXPLODE_VEHICLE(PoolHandle vehicle, bool addExplosionPtfx, bool keepDamage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CAR, vehicle, addExplosionPtfx, keepDamage);
    }

    static void EXPLODE_VEHICLE_IN_CUTSCENE(PoolHandle vehicle, bool explode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CAR_IN_CUTSCENE, vehicle, explode);
    }

    static void EXPLODE_VEHICLE_IN_CUTSCENE_SHAKE_AND_BIT(PoolHandle vehicle, bool shake, bool effect, bool sound)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CAR_IN_CUTSCENE_SHAKE_AND_BIT, vehicle, shake, effect, sound);
    }

    static void EXTINGUISH_VEHICLE_FIRE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTINGUISH_CAR_FIRE, vehicle);
    }

    static void FIX_VEHICLE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIX_CAR, vehicle);
    }

    static void FIX_VEHICLE_TYRE(PoolHandle vehicle, u32 tyre)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIX_CAR_TYRE, vehicle, tyre);
    }

    static void FORCE_VEHICLE_LIGHTS(PoolHandle vehicle, s32 lights)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_CAR_LIGHTS, vehicle, lights);
    }

    static void FORCE_GENERATE_PARKED_VEHICLES_TOO_CLOSE_TO_OTHERS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_GENERATE_PARKED_CARS_TOO_CLOSE_TO_OTHERS, set);
    }

    static void FORCE_RANDOM_VEHICLE_MODEL(u32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_RANDOM_CAR_MODEL, modelHash);
    }

    static void FREEZE_VEHICLE_POSITION(PoolHandle vehicle, bool frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CAR_POSITION, vehicle, frozen);
    }

    static void FREEZE_VEHICLE_POSITION_AND_DONT_LOAD_COLLISION(PoolHandle vehicle, bool frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CAR_POSITION_AND_DONT_LOAD_COLLISION, vehicle, frozen);
    }

    static void GET_VEHICLE_ANIM_CURRENT_TIME(PoolHandle vehicle, const char* animName, const char* animDictName, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_ANIM_CURRENT_TIME, vehicle, animName, animDictName, time);
    }

    static void GET_VEHICLE_ANIM_TOTAL_TIME(PoolHandle vehicle, const char* animName, const char* animDictName, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_ANIM_TOTAL_TIME, vehicle, animName, animDictName, time);
    }

    static void GET_VEHICLE_BLOCKING_VEHICLE(PoolHandle vehicle1, PoolHandle* vehicle2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_BLOCKING_CAR, vehicle1, vehicle2);
    }

    static void GET_VEHICLE_COLOURS(PoolHandle vehicle, u32* colourIndex1, u32* colourIndex2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_COLOURS, vehicle, colourIndex1, colourIndex2);
    }

    static void GET_VEHICLE_COORDINATES(PoolHandle vehicle, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_COORDINATES, vehicle, x, y, z);
    }

    static void GET_VEHICLE_DEFORMATION_AT_POS(PoolHandle vehicle, float x, float y, float z, rage::Vector3* deformation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_DEFORMATION_AT_POS, vehicle, x, y, z, deformation);
    }

    static void GET_VEHICLE_DOOR_LOCK_STATUS(PoolHandle vehicle, u32* state)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_DOOR_LOCK_STATUS, vehicle, state);
    }

    static void GET_VEHICLE_FORWARD_VECTOR(PoolHandle vehicle, rage::Vector3* fwd)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_FORWARD_VECTOR, vehicle, fwd);
    }

    static void GET_VEHICLE_FORWARD_X(PoolHandle vehicle, float* fwdX)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_FORWARD_X, vehicle, fwdX);
    }

    static void GET_VEHICLE_FORWARD_Y(PoolHandle vehicle, float* fwdY)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_FORWARD_Y, vehicle, fwdY);
    }

    static void GET_VEHICLE_HEADING(PoolHandle vehicle, float* heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_HEADING, vehicle, heading);
    }

    static void GET_VEHICLE_HEALTH(PoolHandle vehicle, u32* health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_HEALTH, vehicle, health);
    }

    static void GET_VEHICLE_LIVERY(PoolHandle vehicle, s32* livery)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_LIVERY, vehicle, livery);
    }

    static void GET_VEHICLE_MASS(PoolHandle vehicle, float* mass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_MASS, vehicle, mass);
    }

    static void GET_VEHICLE_MODEL(PoolHandle vehicle, u32* nameHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_MODEL, vehicle, nameHash);
    }

    static void GET_VEHICLE_MODEL_VALUE(PoolHandle vehicle, s32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_MODEL_VALUE, vehicle, modelHash);
    }

    static void GET_VEHICLE_PITCH(PoolHandle vehicle, float* pitch)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_PITCH, vehicle, pitch);
    }

    static void GET_VEHICLE_ROLL(PoolHandle vehicle, float* roll)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_ROLL, vehicle, roll);
    }

    static s32 GET_VEHICLE_SIREN_HEALTH(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_CAR_SIREN_HEALTH, vehicle);
    }

    static void GET_VEHICLE_SPEED(PoolHandle vehicle, float* speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_SPEED, vehicle, speed);
    }

    static void GET_VEHICLE_SPEED_VECTOR(PoolHandle vehicle, rage::Vector3* vector, bool localSpace)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_SPEED_VECTOR, vehicle, vector, localSpace);
    }

    static void GET_VEHICLE_UPRIGHT_VALUE(PoolHandle vehicle, float* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_UPRIGHT_VALUE, vehicle, value);
    }

    static PoolHandle GET_CLOSEST_VEHICLE(float x, float y, float z, float radius, s32 modelHash, s32 searchFlags)
    {
        return NativeInvoke::Invoke<PoolHandle>(NATIVE_GET_CLOSEST_CAR, x, y, z, radius, modelHash, searchFlags);
    }

    static s32 GET_CURRENT_PLAYBACK_NUMBER_FOR_VEHICLE(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_CURRENT_PLAYBACK_NUMBER_FOR_CAR, vehicle);
    }

    static void GET_DEAD_VEHICLE_COORDINATES(PoolHandle vehicle, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEAD_CAR_COORDINATES, vehicle, x, y, z);
    }

    static void GET_DRIVER_OF_VEHICLE(PoolHandle vehicle, PoolHandle* driverPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DRIVER_OF_CAR, vehicle, driverPed);
    }

    static void GET_EXTRA_VEHICLE_COLOURS(PoolHandle vehicle, u32* specColourIndex1, u32* specColourIndex2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_EXTRA_CAR_COLOURS, vehicle, specColourIndex1, specColourIndex2);
    }

    static void GET_INTERIOR_FROM_VEHICLE(PoolHandle vehicle, PoolHandle* interior)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_FROM_CAR, vehicle, interior);
    }

    static void GET_KEY_FOR_VEHICLE_IN_ROOM(PoolHandle vehicle, u32* roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_KEY_FOR_CAR_IN_ROOM, vehicle, roomKey);
    }

    static void GET_NUM_VEHICLE_COLOURS(PoolHandle vehicle, u32* numColours)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUM_CAR_COLOURS, vehicle, numColours);
    }

    static void GET_NUM_VEHICLE_LIVERIES(PoolHandle car, s32* numLiveries)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUM_CAR_LIVERIES, car, numLiveries);
    }

    static void GET_OFFSETS_FOR_ATTACH_VEHICLE_TO_VEHICLE(PoolHandle vehicle1, PoolHandle vehicle2, rage::Vector3* positionOffset, rage::Vector3* rotationOffset)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSETS_FOR_ATTACH_CAR_TO_CAR, vehicle1, vehicle2, positionOffset, rotationOffset);
    }

    static void GET_OFFSET_FROM_VEHICLE_GIVEN_WORLD_COORDS(PoolHandle vehicle, float x, float y, float z, float* offsetX, float* offsetY, float* offsetZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_CAR_GIVEN_WORLD_COORDS, vehicle, x, y, z, offsetX, offsetY, offsetZ);
    }

    static void GET_OFFSET_FROM_VEHICLE_IN_WORLD_COORDS(PoolHandle vehicle, float x, float y, float z, float* offsetX, float* offsetY, float* offsetZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_CAR_IN_WORLD_COORDS, vehicle, x, y, z, offsetX, offsetY, offsetZ);
    }

    static void GET_RANDOM_VEHICLE_IN_SPHERE(float x, float y, float z, float radius, s32 modelHash, s32 searchFlags, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_IN_SPHERE, x, y, z, radius, modelHash, searchFlags, vehicle);
    }

    static void GET_RANDOM_VEHICLE_IN_SPHERE_NO_SAVE(float x, float y, float z, float radius, s32 modelHash, bool a6, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_IN_SPHERE_NO_SAVE, x, y, z, radius, modelHash, a6, vehicle);
    }

    static void GET_RANDOM_VEHICLE_MODEL_IN_MEMORY(bool onlyPickNormalCarsFlag, s32* modelHash, s32* vehicleClass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_MODEL_IN_MEMORY, onlyPickNormalCarsFlag, modelHash, vehicleClass);
    }

    static void GET_RANDOM_VEHICLE_OF_TYPE_IN_ANGLED_AREA_NO_SAVE(float x0, float y0, float x1, float y1, float range, s32 modelHash, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_OF_TYPE_IN_ANGLED_AREA_NO_SAVE, x0, y0, x1, y1, range, modelHash, vehicle);
    }

    static void GET_RANDOM_VEHICLE_OF_TYPE_IN_AREA_NO_SAVE(float x0, float y0, float x1, float y1, s32 modelHash, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_OF_TYPE_IN_AREA_NO_SAVE, x0, y0, x1, y1, modelHash, vehicle);
    }

    static bool HAS_VEHICLE_BEEN_DAMAGED_BY_VEHICLE(PoolHandle vehicle, PoolHandle otherVehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_BEEN_DAMAGED_BY_CAR, vehicle, otherVehicle);
    }

    static bool HAS_VEHICLE_BEEN_DROPPED_OFF(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_BEEN_DROPPED_OFF, vehicle);
    }

    static bool HAS_VEHICLE_BEEN_RESPRAYED(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_BEEN_RESPRAYED, vehicle);
    }

    static bool HAS_VEHICLE_STOPPED_BECAUSE_OF_LIGHT(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_STOPPED_BECAUSE_OF_LIGHT, vehicle);
    }

    static bool IS_VEHICLE_ATTACHED(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_ATTACHED, vehicle);
    }

    static bool IS_VEHICLE_A_MISSION_VEHICLE(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_A_MISSION_CAR, vehicle);
    }

    static bool IS_VEHICLE_DEAD(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_DEAD, vehicle);
    }

    static bool IS_VEHICLE_DOOR_DAMAGED(PoolHandle vehicle, u32 door)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_DOOR_DAMAGED, vehicle, door);
    }

    static bool IS_VEHICLE_DOOR_FULLY_OPEN(PoolHandle vehicle, u32 door)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_DOOR_FULLY_OPEN, vehicle, door);
    }

    static bool IS_VEHICLE_HEALTH_GREATER(PoolHandle vehicle, float health)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_HEALTH_GREATER, vehicle, health);
    }

    static bool IS_VEHICLE_IN_AIR_PROPER(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_IN_AIR_PROPER, vehicle);
    }

    static bool IS_VEHICLE_IN_AREA_2D(PoolHandle vehicle, float x1, float y1, float x2, float y2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_IN_AREA_2D, vehicle, x1, y1, x2, y2, highlight);
    }

    static bool IS_VEHICLE_IN_AREA_3D(PoolHandle vehicle, float x1, float y1, float z1, float x2, float y2, float z2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_IN_AREA_3D, vehicle, x1, y1, z1, x2, y2, z2, highlight);
    }

    static bool IS_VEHICLE_IN_GARAGE_AREA(const char* garageName, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_IN_GARAGE_AREA, garageName, vehicle);
    }

    static bool IS_VEHICLE_IN_WATER(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_IN_WATER, vehicle);
    }

    static bool IS_VEHICLE_MODEL(PoolHandle vehicle, s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_MODEL, vehicle, modelHash);
    }

    static bool IS_VEHICLE_ON_FIRE(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_ON_FIRE, vehicle);
    }

    static bool IS_VEHICLE_ON_SCREEN(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_ON_SCREEN, vehicle);
    }

    static bool IS_VEHICLE_PASSENGER_SEAT_FREE(PoolHandle vehicle, u32 seatIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_PASSENGER_SEAT_FREE, vehicle, seatIndex);
    }

    static bool IS_VEHICLE_PLAYING_ANIM(PoolHandle vehicle, const char* animName, const char* animDictName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_PLAYING_ANIM, vehicle, animName, animDictName);
    }

    static bool IS_VEHICLE_STOPPED(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STOPPED, vehicle);
    }

    static bool IS_VEHICLE_STOPPED_AT_TRAFFIC_LIGHTS(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STOPPED_AT_TRAFFIC_LIGHTS, vehicle);
    }

    static bool IS_VEHICLE_STOPPED_IN_AREA_2D(u32 a1, int vehicle, float a3, float a4, float a5, float a6, float a7, float a8, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STOPPED_IN_AREA_2D, a1, vehicle, a3, a4, a5, a6, a7, a8, highlight);
    }

    static bool IS_VEHICLE_STUCK(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STUCK, vehicle);
    }

    static bool IS_VEHICLE_STUCK_ON_ROOF(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_STUCK_ON_ROOF, vehicle);
    }

    static bool IS_VEHICLE_TOUCHING_VEHICLE(PoolHandle vehicle, PoolHandle otherVehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_TOUCHING_CAR, vehicle, otherVehicle);
    }

    static bool IS_VEHICLE_TYRE_BURST(PoolHandle vehicle, u32 tyre)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_TYRE_BURST, vehicle, tyre);
    }

    static bool IS_VEHICLE_UPRIGHT(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_UPRIGHT, vehicle);
    }

    static bool IS_VEHICLE_UPSIDEDOWN(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_UPSIDEDOWN, vehicle);
    }

    static bool IS_VEHICLE_WAITING_FOR_WORLD_COLLISION(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CAR_WAITING_FOR_WORLD_COLLISION, vehicle);
    }

    static bool IS_PLAYBACK_GOING_ON_FOR_VEHICLE(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYBACK_GOING_ON_FOR_CAR, vehicle);
    }

    static bool LOCATE_VEHICLE_2D(PoolHandle vehicle, float x0, float y0, float x2, float y2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CAR_2D, vehicle, x0, y0, x2, y2, highlight);
    }

    static bool LOCATE_VEHICLE_3D(PoolHandle vehicle, float x1, float y1, float z1, float x2, float y2, float z2, bool flag)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CAR_3D, vehicle, x1, y1, z1, x2, y2, z2, flag);
    }

    static bool LOCATE_DEAD_VEHICLE_3D(PoolHandle vehicle, float x1, float y1, float z1, float x2, float y2, float z2, bool flag)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_DEAD_CAR_3D, vehicle, x1, y1, z1, x2, y2, z2, flag);
    }

    static void LOCK_VEHICLE_DOORS(PoolHandle vehicle, u32 lock)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOCK_CAR_DOORS, vehicle, lock);
    }

    static void MARK_VEHICLE_AS_CONVOY_VEHICLE(PoolHandle vehicle, bool convoyVehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_CAR_AS_CONVOY_CAR, vehicle, convoyVehicle);
    }

    static void MARK_VEHICLE_AS_NO_LONGER_NEEDED(PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_CAR_AS_NO_LONGER_NEEDED, vehicle);
    }

    static void OPEN_VEHICLE_DOOR(PoolHandle vehicle, u32 door)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OPEN_CAR_DOOR, vehicle, door);
    }

    static void OVERRIDE_NUMBER_OF_PARKED_VEHICLES(s32 num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OVERRIDE_NUMBER_OF_PARKED_CARS, num);
    }

    static void PAUSE_PLAYBACK_RECORDED_VEHICLE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PAUSE_PLAYBACK_RECORDED_CAR, vehicle);
    }

    static bool PLAY_VEHICLE_ANIM(PoolHandle vehicle, const char* animName, const char* animDictName, float a4, bool a5, bool blendDelta)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAY_CAR_ANIM, vehicle, animName, animDictName, a4, a5, blendDelta);
    }

    static void REMOVE_VEHICLES_FROM_GENERATORS_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CARS_FROM_GENERATORS_IN_AREA, x0, y0, z0, x1, y1, z1);
    }

    static void REMOVE_VEHICLE_WINDOW(PoolHandle vehicle, s32 window)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CAR_WINDOW, vehicle, window);
    }

    static void REMOVE_STUCK_VEHICLE_CHECK(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_STUCK_CAR_CHECK, vehicle);
    }

    static void REMOVE_UPSIDEDOWN_VEHICLE_CHECK(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_UPSIDEDOWN_CAR_CHECK, vehicle);
    }

    static void RESET_VEHICLE_WHEELS(PoolHandle vehicle, bool reset)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_CAR_WHEELS, vehicle, reset);
    }

    static void SET_ALL_VEHICLES_CAN_BE_DAMAGED(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_CARS_CAN_BE_DAMAGED, set);
    }

    static void SET_CAN_BURST_VEHICLE_TYRES(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAN_BURST_CAR_TYRES, vehicle, set);
    }

    static void SET_CAN_RESPRAY_VEHICLE(PoolHandle vehicle, bool can)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAN_RESPRAY_CAR, vehicle, can);
    }

    static void SET_VEHICLE_ALWAYS_CREATE_SKIDS(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ALWAYS_CREATE_SKIDS, vehicle, set);
    }

    static void SET_VEHICLE_ANIM_CURRENT_TIME(PoolHandle vehicle, const char* animName, const char* animDictName, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ANIM_CURRENT_TIME, vehicle, animName, animDictName, time);
    }

    static void SET_VEHICLE_ANIM_SPEED(PoolHandle vehicle, const char* animName, const char* animDictName, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ANIM_SPEED, vehicle, animName, animDictName, speed);
    }

    static void SET_VEHICLE_AS_MISSION_VEHICLE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_AS_MISSION_CAR, vehicle);
    }

    static void SET_VEHICLE_CAN_BE_DAMAGED(PoolHandle vehicle, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_CAN_BE_DAMAGED, vehicle, value);
    }

    static void SET_VEHICLE_CAN_BE_VISIBLY_DAMAGED(PoolHandle vehicle, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_CAN_BE_VISIBLY_DAMAGED, vehicle, value);
    }

    static void SET_VEHICLE_COLLISION(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COLLISION, vehicle, set);
    }

    static void SET_VEHICLE_COLOUR_COMBINATION(PoolHandle vehicle, u32 combination)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COLOUR_COMBINATION, vehicle, combination);
    }

    static void SET_VEHICLE_COORDINATES(PoolHandle vehicle, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COORDINATES, vehicle, x, y, z);
    }

    static void SET_VEHICLE_NO_OFFSET(PoolHandle vehicle, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COORDINATES_NO_OFFSET, vehicle, x, y, z);
    }

    static void SET_VEHICLE_DENSITY_MULTIPLIER(float density)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_DENSITY_MULTIPLIER, density);
    }

    static void SET_VEHICLE_DISTANCE_AHEAD_MULTIPLIER(PoolHandle vehicle, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_DISTANCE_AHEAD_MULTIPLIER, vehicle, multiplier);
    }

    static void SET_VEHICLE_DOOR_LATCHED(PoolHandle vehicle, s32 door, bool a3, bool a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_DOOR_LATCHED, vehicle, door, a3, a4);
    }

    static void SET_VEHICLE_ENGINE_ON(PoolHandle vehicle, bool engineOn, bool a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ENGINE_ON, vehicle, engineOn, a4);
    }

    static void SET_VEHICLE_FORWARD_SPEED(PoolHandle vehicle, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_FORWARD_SPEED, vehicle, speed);
    }

    static void SET_VEHICLE_HEADING(PoolHandle vehicle, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_HEADING, vehicle, heading);
    }

    static void SET_VEHICLE_HEALTH(PoolHandle vehicle, u32 health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_HEALTH, vehicle, health);
    }

    static void SET_VEHICLE_IN_CUTSCENE(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_IN_CUTSCENE, vehicle, set);
    }

    static void SET_VEHICLE_LANE_SHIFT(PoolHandle vehicle, float shift)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_LANE_SHIFT, vehicle, shift);
    }

    static void SET_VEHICLE_LIGHT_MULTIPLIER(PoolHandle vehicle, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_LIGHT_MULTIPLIER, vehicle, multiplier);
    }

    static void SET_VEHICLE_LIVERY(PoolHandle vehicle, s32 livery)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_LIVERY, vehicle, livery);
    }

    static void SET_VEHICLE_NOT_DAMAGED_BY_RELATIONSHIP_GROUP(PoolHandle vehicle, bool set, s32 relGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_NOT_DAMAGED_BY_RELATIONSHIP_GROUP, vehicle, set, relGroup);
    }

    static void SET_VEHICLE_ONLY_DAMAGED_BY_PLAYER(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ONLY_DAMAGED_BY_PLAYER, vehicle, set);
    }

    static void SET_VEHICLE_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(PoolHandle vehicle, bool set, s32 relGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP, vehicle, set, relGroup);
    }

    static void SET_VEHICLE_ON_GROUND_PROPERLY(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ON_GROUND_PROPERLY, vehicle);
    }

    static void SET_VEHICLE_PROOFS(PoolHandle vehicle, bool bulletProof, bool fireProof, bool explosionProof, bool collisionProof, bool meleeProof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_PROOFS, vehicle, bulletProof, fireProof, explosionProof, collisionProof, meleeProof);
    }

    static void SET_VEHICLE_RANDOM_ROUTE_SEED(PoolHandle vehicle, s32 seed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_RANDOM_ROUTE_SEED, vehicle, seed);
    }

    static void SET_VEHICLE_STAY_IN_FAST_LANE(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STAY_IN_FAST_LANE, vehicle, set);
    }

    static void SET_VEHICLE_STAY_IN_SLOW_LANE(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STAY_IN_SLOW_LANE, vehicle, set);
    }

    static void SET_VEHICLE_STRONG(PoolHandle vehicle, bool strong)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STRONG, vehicle, strong);
    }

    static void SET_VEHICLE_TRACTION(PoolHandle vehicle, float traction)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_TRACTION, vehicle, traction);
    }

    static void SET_VEHICLE_VISIBLE(PoolHandle vehicle, bool visible)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_VISIBLE, vehicle, visible);
    }

    static void SET_VEHICLE_WATERTIGHT(PoolHandle vehicle, bool watertight)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_WATERTIGHT, vehicle, watertight);
    }

    static void SET_EXTRA_VEHICLE_COLOURS(PoolHandle vehicle, u32 specColourIndex1, u32 specColourIndex2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_EXTRA_CAR_COLOURS, vehicle, specColourIndex1, specColourIndex2);
    }

    static void SET_GANG_VEHICLE(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GANG_CAR, vehicle, set);
    }

    static void SET_LOAD_COLLISION_FOR_VEHICLE_FLAG(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOAD_COLLISION_FOR_CAR_FLAG, vehicle, set);
    }

    static void SET_PARKED_VEHICLE_DENSITY_MULTIPLIER(float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PARKED_CAR_DENSITY_MULTIPLIER, multiplier);
    }

    static void SET_POLICE_FOCUS_WILL_TRACK_VEHICLE(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_POLICE_FOCUS_WILL_TRACK_CAR, vehicle, set);
    }

    static void SET_RANDOM_VEHICLE_DENSITY_MULTIPLIER(float density)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RANDOM_CAR_DENSITY_MULTIPLIER, density);
    }

    static void SET_ROOM_FOR_VEHICLE_BY_KEY(PoolHandle vehicle, u32 roomkey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CAR_BY_KEY, vehicle, roomkey);
    }

    static void SET_ROOM_FOR_VEHICLE_BY_NAME(PoolHandle vehicle, const char* roomName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CAR_BY_NAME, vehicle, roomName);
    }

    static void SET_TARGET_VEHICLE_FOR_MISSION_GARAGE(const char* garageName, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TARGET_CAR_FOR_MISSION_GARAGE, garageName, vehicle);
    }

    static void SHUT_VEHICLE_DOOR(PoolHandle vehicle, u32 door)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHUT_CAR_DOOR, vehicle, door);
    }

    static void SKIP_IN_PLAYBACK_RECORDED_VEHICLE(PoolHandle vehicle, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_IN_PLAYBACK_RECORDED_CAR, vehicle, time);
    }

    static void SKIP_TO_END_AND_STOP_PLAYBACK_RECORDED_VEHICLE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_TO_END_AND_STOP_PLAYBACK_RECORDED_CAR, vehicle);
    }

    static void SMASH_VEHICLE_WINDOW(PoolHandle vehicle, s32 window)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SMASH_CAR_WINDOW, vehicle, window);
    }

    static void SOUND_VEHICLE_HORN(PoolHandle vehicle, u32 duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SOUND_CAR_HORN, vehicle, duration);
    }

    static void START_PLAYBACK_RECORDED_VEHICLE(PoolHandle vehicle, s32 carRecId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PLAYBACK_RECORDED_CAR, vehicle, carRecId);
    }

    static void START_PLAYBACK_RECORDED_VEHICLE_LOOPED(PoolHandle vehicle, s32 carRecId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PLAYBACK_RECORDED_CAR_LOOPED, vehicle, carRecId);
    }

    static void START_PLAYBACK_RECORDED_VEHICLE_USING_AI(PoolHandle vehicle, s32 carRecId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PLAYBACK_RECORDED_CAR_USING_AI, vehicle, carRecId);
    }

    static void STOP_VEHICLE_BREAKING(PoolHandle vehicle, bool stop)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_CAR_BREAKING, vehicle, stop);
    }

    static void STOP_PLAYBACK_RECORDED_VEHICLE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PLAYBACK_RECORDED_CAR, vehicle);
    }

    static void SUPPRESS_VEHICLE_MODEL(s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SUPPRESS_CAR_MODEL, modelHash);
    }

    static void TAKE_VEHICLE_OUT_OF_PARKED_VEHICLES_BUDGET(PoolHandle vehicle, bool out)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TAKE_CAR_OUT_OF_PARKED_CARS_BUDGET, vehicle, out);
    }

    static void TURN_VEHICLE_TO_FACE_COORD(PoolHandle vehicle, float x, float y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TURN_CAR_TO_FACE_COORD, vehicle, x, y);
    }

    static void UNPAUSE_PLAYBACK_RECORDED_VEHICLE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNPAUSE_PLAYBACK_RECORDED_CAR, vehicle);
    }

    // Weapon commands ========================================================================================================================

    static void ADD_AMMO_TO_PED(PoolHandle ped, u32 weapon, u32 amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_AMMO_TO_CHAR, ped, weapon, amount);
    }

    static void CLEAR_PED_LAST_WEAPON_DAMAGE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_LAST_WEAPON_DAMAGE, ped);
    }

    static void FORCE_PED_TO_DROP_WEAPON(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_CHAR_TO_DROP_WEAPON, ped);
    }

    static void GET_AMMO_IN_PED_WEAPON(PoolHandle ped, u32 weapon, u32* ammo)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_AMMO_IN_CHAR_WEAPON, ped, weapon, ammo);
    }

    static void GET_PED_WEAPON_IN_SLOT(PoolHandle ped, u32 slot, u32* weaponType, u32* ammo, s32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_WEAPON_IN_SLOT, ped, slot, weaponType, ammo, modelHash);
    }

    static bool GET_CURRENT_PED_WEAPON(PoolHandle ped, u32* weaponType)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CURRENT_CHAR_WEAPON, ped, weaponType);
    }

    static void GIVE_DELAYED_WEAPON_TO_PED(PoolHandle ped, u32 weapontype, s32 delaytime, bool setAsActiveWeapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_DELAYED_WEAPON_TO_CHAR, ped, weapontype, delaytime, setAsActiveWeapon);
    }

    static void GIVE_WEAPON_TO_PED(PoolHandle ped, u32 weapontype, u32 ammo, bool setAsActiveWeapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_WEAPON_TO_CHAR, ped, weapontype, ammo, setAsActiveWeapon);
    }

    static bool HAS_PED_BEEN_DAMAGED_BY_WEAPON(PoolHandle ped, u32 weapontype)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_BEEN_DAMAGED_BY_WEAPON, ped, weapontype);
    }

    static bool HAS_PED_GOT_WEAPON(PoolHandle ped, u32 weapontype)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_GOT_WEAPON, ped, weapontype);
    }

    static void HIDE_PED_WEAPON_FOR_SCRIPTED_CUTSCENE(PoolHandle ped, bool hide)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIDE_CHAR_WEAPON_FOR_SCRIPTED_CUTSCENE, ped, hide);
    }

    // damageSources: 0x1 = melee, 0x2 = projectile, 0x4 = gun
    static bool IS_PED_ARMED(PoolHandle ped, u32 damageSources)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ARMED, ped, damageSources);
    }

    static void REMOVE_ALL_PED_WEAPONS(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_CHAR_WEAPONS, ped);
    }

    static void REMOVE_WEAPON_FROM_PED(PoolHandle ped, u32 weaponType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_WEAPON_FROM_CHAR, ped, weaponType);
    }

    static void SET_PED_AMMO(PoolHandle ped, u32 weaponType, u32 ammo)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_AMMO, ped, weaponType, ammo);
    }

    static void SET_PED_CURRENT_WEAPON_VISIBLE(PoolHandle ped, bool visble)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CURRENT_WEAPON_VISIBLE, ped, visble);
    }

    static void SET_PED_DROPS_WEAPONS_WHEN_DEAD(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DROPS_WEAPONS_WHEN_DEAD, ped, set);
    }

    static void SET_CURRENT_PED_WEAPON(PoolHandle ped, u32 weaponType, bool handPedWeapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CURRENT_CHAR_WEAPON, ped, weaponType, handPedWeapon);
    }

    static void CLEAR_VEHICLE_LAST_WEAPON_DAMAGE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CAR_LAST_WEAPON_DAMAGE, vehicle);
    }

    static bool HAS_VEHICLE_BEEN_DAMAGED_BY_WEAPON(PoolHandle vehicle, u32 weapontype)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CAR_BEEN_DAMAGED_BY_WEAPON, vehicle, weapontype);
    }
}
#endif