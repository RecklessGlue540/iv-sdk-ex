#pragma once

#include "../../core/peds/PedVariationMgr.h"

namespace ScriptNatives
{
    static void ADD_ARMOUR_TO_CHAR(PoolHandle ped, u32 amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_ARMOUR_TO_CHAR, ped, amount);
    }

    static void ADD_CHAR_DECISION_MAKER_EVENT_RESPONSE(u32 decisionMakerIndex, u32 eventType, u32 eventResponseTaskType, float friendChance, float threatChance, float playerChance, float otherChance, bool inCarFlag, bool onFootFlag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_CHAR_DECISION_MAKER_EVENT_RESPONSE, decisionMakerIndex, eventType, eventResponseTaskType, friendChance, threatChance, playerChance, otherChance, inCarFlag, onFootFlag);
    }

    static void ADD_COMBAT_DECISION_MAKER_EVENT_RESPONSE(u32 decisionMakerIndex, u32 eventType, u32 eventResponseTaskType, float friendChance, float threatChance, float playerChance, float otherChance, bool inCarFlag, bool onFootFlag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_COMBAT_DECISION_MAKER_EVENT_RESPONSE, decisionMakerIndex, eventType, eventResponseTaskType, friendChance, threatChance, playerChance, otherChance, inCarFlag, onFootFlag);
    }

    static void ADD_GROUP_DECISION_MAKER_EVENT_RESPONSE(u32 decisionMakerIndex, u32 eventType, u32 eventResponseTaskType, float friendChance, float threatChance, float playerChance, float otherChance, bool inCarFlag, bool onFootFlag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_GROUP_DECISION_MAKER_EVENT_RESPONSE, decisionMakerIndex, eventType, eventResponseTaskType, friendChance, threatChance, playerChance, otherChance, inCarFlag, onFootFlag);
    }

    static void ADD_PED_TO_MISSION_DELETION_LIST(PoolHandle ped, bool a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_PED_TO_MISSION_DELETION_LIST, ped, a2);
    }

    static void ADD_SCENARIO_BLOCKING_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_SCENARIO_BLOCKING_AREA, x0, y0, z0, x1, y1, z1);
    }

    static void ALLOW_AUTO_CONVERSATION_LOOKATS(PoolHandle ped, bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_AUTO_CONVERSATION_LOOKATS, ped, allow);
    }

    static void ALLOW_GANG_RELATIONSHIPS_TO_BE_CHANGED_BY_NEXT_COMMAND(bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_GANG_RELATIONSHIPS_TO_BE_CHANGED_BY_NEXT_COMMAND, value);
    }

    static void ALLOW_REACTION_ANIMS(PoolHandle ped, bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_REACTION_ANIMS, ped, allow);
    }

    static void ALLOW_SCENARIO_PEDS_TO_BE_RETURNED_BY_NEXT_COMMAND(bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_SCENARIO_PEDS_TO_BE_RETURNED_BY_NEXT_COMMAND, value);
    }

    static void ALLOW_TARGET_WHEN_INJURED(PoolHandle ped, bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_TARGET_WHEN_INJURED, ped, allow);
    }

    static void ALWAYS_USE_HEAD_ON_HORN_ANIM_WHEN_DEAD_IN_CAR(PoolHandle ped, bool use)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALWAYS_USE_HEAD_ON_HORN_ANIM_WHEN_DEAD_IN_CAR, ped, use);
    }

    // type: force = 0, impulse = 1, external force = 2, external impulse = 3, torque = 4
    static void APPLY_FORCE_TO_PED(PoolHandle ped, u32 type, float forceX, float forceY, float forceZ, float offsetX, float offsetY, float offsetZ, ePedVarComp component, bool localForce, bool localOffset, bool scaleByMass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_APPLY_FORCE_TO_PED, ped, type, forceX, forceY, forceZ, offsetX, offsetY, offsetZ, component, localForce, localOffset, scaleByMass);
    }

    static bool ARE_ANY_CHARS_NEAR_CHAR(PoolHandle ped, float radius)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_ARE_ANY_CHARS_NEAR_CHAR, ped, radius);
    }

    static bool ARE_ENEMY_PEDS_IN_AREA(PoolHandle ped, float x, float y, float z, float radius)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_ARE_ENEMY_PEDS_IN_AREA, ped, x, y, z, radius);
    }

    static void ATTACH_PED_TO_CAR(PoolHandle ped, PoolHandle vehicle, u32 attachBoneIndex, float offsetX, float offsetY, float offsetZ, float defaultHeading, float headingLimit, bool detachWhenDead, bool detachWhenRagdoll)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_CAR, ped, vehicle, attachBoneIndex, offsetX, offsetY, offsetZ, defaultHeading, headingLimit, detachWhenDead, detachWhenRagdoll);
    }

    static void ATTACH_PED_TO_CAR_PHYSICALLY(PoolHandle ped, PoolHandle car, u32 pedBoneId, float offsetX, float offsetY, float offsetZ, float angle, bool a9, bool a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_CAR_PHYSICALLY, ped, car, pedBoneId, offsetX, offsetY, offsetZ, angle, a9, a10);
    }

    static void ATTACH_PED_TO_OBJECT(PoolHandle ped, PoolHandle obj, u32 pedBoneId, float offsetX, float offsetY, float offsetZ, float angle, bool a9, bool a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_OBJECT, ped, obj, pedBoneId, offsetX, offsetY, offsetZ, angle, a9, a10);
    }

    static void ATTACH_PED_TO_OBJECT_PHYSICALLY(PoolHandle ped, PoolHandle obj, u32 pedBoneId, float offsetX, float offsetY, float offsetZ, float angle, bool a9, bool a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_OBJECT_PHYSICALLY, ped, obj, pedBoneId, offsetX, offsetY, offsetZ, angle, a9, a10);
    }

    static void ATTACH_PED_TO_WORLD_PHYSICALLY(PoolHandle ped, u32 pedBoneId, float worldPosX, float worldPosY, float worldPosZ, float offsetX, float offsetY, float offsetZ, float a9, bool a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_WORLD_PHYSICALLY, ped, pedBoneId, worldPosX, worldPosY, worldPosZ, offsetX, offsetY, offsetZ, a9, a10);
    }

    static void BEGIN_CHAR_SEARCH_CRITERIA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BEGIN_CHAR_SEARCH_CRITERIA);
    }

    static void BLEND_FROM_NM_WITH_ANIM(PoolHandle ped, const char* animDictName, const char* animName, PoolHandle vehicleOptional, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLEND_FROM_NM_WITH_ANIM, ped, animDictName, animName, vehicleOptional, x, y, z);
    }

    static void BLEND_OUT_CHAR_MOVE_ANIMS(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLEND_OUT_CHAR_MOVE_ANIMS, ped);
    }

    static void BLOCK_CHAR_AMBIENT_ANIMS(PoolHandle ped, bool block)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_AMBIENT_ANIMS, ped, block);
    }

    static void BLOCK_CHAR_GESTURE_ANIMS(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_GESTURE_ANIMS, ped, value);
    }

    static void BLOCK_CHAR_HEAD_IK(PoolHandle ped, bool block)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_HEAD_IK, ped, block);
    }

    static void BLOCK_CHAR_VISEME_ANIMS(PoolHandle ped, bool block)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_VISEME_ANIMS, ped, block);
    }

    static void BLOCK_COWERING_IN_COVER(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_COWERING_IN_COVER, ped, set);
    }

    static void BLOCK_PED_WEAPON_SWITCHING(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_PED_WEAPON_SWITCHING, ped, value);
    }

    static void BLOCK_PEEKING_IN_COVER(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_PEEKING_IN_COVER, ped, set);
    }

    static bool CAN_CHAR_SEE_DEAD_CHAR(PoolHandle ped, PoolHandle deadPed)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_CHAR_SEE_DEAD_CHAR, ped, deadPed);
    }

    static bool CAN_CREATE_RANDOM_CHAR(bool male, bool female)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_CREATE_RANDOM_CHAR, male, female);
    }

    static bool CHECK_NM_FEEDBACK(PoolHandle ped, s32 msgId, bool sendFailMsg)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CHECK_NM_FEEDBACK, ped, msgId, sendFailMsg);
    }

    static void CLEAR_ALL_CHAR_PROPS(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ALL_CHAR_PROPS, ped);
    }

    static void CLEAR_ALL_CHAR_RELATIONSHIPS(PoolHandle ped, u32 relGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ALL_CHAR_RELATIONSHIPS, ped, relGroup);
    }

    static void CLEAR_CHAR_DECISION_MAKER_EVENT_RESPONSE(u32 decisionMakerIndex, u32 eventId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_DECISION_MAKER_EVENT_RESPONSE, decisionMakerIndex, eventId);
    }

    static void CLEAR_CHAR_LAST_DAMAGE_BONE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_LAST_DAMAGE_BONE, ped);
    }

    static void CLEAR_CHAR_LAST_DAMAGE_ENTITY(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_LAST_DAMAGE_ENTITY, ped);
    }

    static void CLEAR_CHAR_PROP(PoolHandle ped, u32 propType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_PROP, ped, propType);
    }

    static void CLEAR_CHAR_RELATIONSHIP(PoolHandle ped, u32 relType, u32 relGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_RELATIONSHIP, ped, relType, relGroup);
    }

    static void CLEAR_COMBAT_DECISION_MAKER_EVENT_RESPONSE(u32 decisionMakerIndex, u32 eventId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_COMBAT_DECISION_MAKER_EVENT_RESPONSE, decisionMakerIndex, eventId);
    }

    static void CLEAR_GROUP_DECISION_MAKER_EVENT_RESPONSE(u32 decisionMakerIndex, u32 eventId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_GROUP_DECISION_MAKER_EVENT_RESPONSE, decisionMakerIndex, eventId);
    }

    static void CLEAR_PED_NON_CREATION_AREA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_PED_NON_CREATION_AREA);
    }

    static void CLEAR_PED_NON_REMOVAL_AREA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_PED_NON_REMOVAL_AREA);
    }

    static void CLEAR_RELATIONSHIP(s32 a1, u32 relGroup, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_RELATIONSHIP, a1, relGroup, a3);
    }

    static void CLEAR_ROOM_FOR_CHAR(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_CHAR, ped);
    }

    static void CLEAR_ROOM_FOR_DUMMY_CHAR(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_DUMMY_CHAR, ped);
    }

    static void CLEAR_SCRIPTED_CONVERSION_CENTRE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_SCRIPTED_CONVERSION_CENTRE);
    }

    static void COPY_ANIMATIONS(PoolHandle ped, PoolHandle ped2, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_ANIMATIONS, ped, ped2, speed);
    }

    static void COPY_CHAR_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_CHAR_DECISION_MAKER, type, decisionMakerIndex);
    }

    static void COPY_COMBAT_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_COMBAT_DECISION_MAKER, type, decisionMakerIndex);
    }

    static void COPY_GROUP_CHAR_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_GROUP_CHAR_DECISION_MAKER, type, decisionMakerIndex);
    }

    static void COPY_GROUP_COMBAT_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_GROUP_COMBAT_DECISION_MAKER, type, decisionMakerIndex);
    }

    static void COPY_SHARED_CHAR_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_SHARED_CHAR_DECISION_MAKER, type, decisionMakerIndex);
    }

    static void COPY_SHARED_COMBAT_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_SHARED_COMBAT_DECISION_MAKER, type, decisionMakerIndex);
    }

    static void CREATE_CHAR(u32 type, s32 modelHash, float x, float y, float z, PoolHandle* ped, bool registerAsNetworkObject)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CHAR, type, modelHash, x, y, z, ped, registerAsNetworkObject);
    }

    static void CREATE_CHAR_AS_PASSENGER(PoolHandle vehicle, u32 charType, s32 modelHash, u32 passengerIndex, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CHAR_AS_PASSENGER, vehicle, charType, modelHash, passengerIndex, ped);
    }

    static void CREATE_CHAR_INSIDE_CAR(PoolHandle vehicle, u32 charType, s32 modelHash, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CHAR_INSIDE_CAR, vehicle, charType, modelHash, ped);
    }

    static void CREATE_DUMMY_CHAR(s32 unused, s32 modelHash, float x, float y, float z, const char* animName, const char* animDictName, s32 unused2, s32 unused3, PoolHandle* dummyPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_DUMMY_CHAR, unused, modelHash, x, y, z, animName, animDictName, unused2, unused3, dummyPed);
    }

    static void CREATE_GROUP(s32 unused, u32* pedGroupIndex, bool a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_GROUP, unused, pedGroupIndex, a3);
    }

    static void CREATE_NM_MESSAGE(bool a1, u32 msgId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_NM_MESSAGE, a1, msgId);
    }

    static void CREATE_RANDOM_CHAR(float x, float y, float z, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CHAR, x, y, z, ped);
    }

    static void CREATE_RANDOM_CHAR_AS_DRIVER(PoolHandle vehicle, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CHAR_AS_DRIVER, vehicle, ped);
    }

    static void CREATE_RANDOM_CHAR_AS_PASSENGER(PoolHandle vehicle, u32 seat, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CHAR_AS_PASSENGER, vehicle, seat, ped);
    }

    static void CREATE_RANDOM_FEMALE_CHAR(float x, float y, float z, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_FEMALE_CHAR, x, y, z, ped);
    }

    static void CREATE_RANDOM_MALE_CHAR(float x, float y, float z, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_MALE_CHAR, x, y, z, ped);
    }

    static void DAMAGE_CHAR(PoolHandle ped, u32 hitPoints, bool damageArmour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DAMAGE_CHAR, ped, hitPoints, damageArmour);
    }

    static void DAMAGE_PED_BODY_PART(PoolHandle ped, u32 part, u32 hitPoints)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DAMAGE_PED_BODY_PART, ped, part, hitPoints);
    }

    static void DELETE_CHAR(PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_CHAR, ped);
    }

    static void DELETE_DUMMY_CHAR(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_DUMMY_CHAR, ped);
    }

    static void DETACH_PED(PoolHandle ped, bool a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_PED, ped, a2);
    }

    static void DETACH_PED_FROM_WITHIN_CAR(PoolHandle ped, bool a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_PED_FROM_WITHIN_CAR, ped, a2);
    }

    static bool DOES_CHAR_EXIST(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_CHAR_EXIST, ped);
    }

    static bool DOES_DECISION_MAKER_EXIST(u32 decisionMakerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_DECISION_MAKER_EXIST, decisionMakerIndex);
    }

    static bool DOES_GROUP_EXIST(u32 pedGroupIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_GROUP_EXIST, pedGroupIndex);
    }

    static void DONT_REMOVE_CHAR(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_REMOVE_CHAR, ped);
    }

    static void DONT_SUPPRESS_ANY_PED_MODELS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_SUPPRESS_ANY_PED_MODELS);
    }

    static void DONT_SUPPRESS_PED_MODEL(s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_SUPPRESS_PED_MODEL, modelHash);
    }

    static void ENABLE_ALL_PED_HELMETS(bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_ALL_PED_HELMETS, enable);
    }

    static void ENABLE_PED_HELMET(PoolHandle ped, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_PED_HELMET, ped, enable);
    }

    static void END_CHAR_SEARCH_CRITERIA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_END_CHAR_SEARCH_CRITERIA);
    }

    static void EXPLODE_CHAR_HEAD(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CHAR_HEAD, ped);
    }

    static void FIRE_PED_WEAPON(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIRE_PED_WEAPON, ped, x, y, z);
    }

    static void FLUSH_SCENARIO_BLOCKING_AREAS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLUSH_SCENARIO_BLOCKING_AREAS);
    }

    static void FORCE_PED_PINNED_DOWN(PoolHandle ped, bool pinned, u32 timeMs)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_PED_PINNED_DOWN, ped, pinned, timeMs);
    }

    static void FORCE_PED_TO_FLEE_WHILST_DRIVING_VEHICLE(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_PED_TO_FLEE_WHILST_DRIVING_VEHICLE, ped, vehicle);
    }

    static void FORCE_PED_TO_LOAD_COVER(PoolHandle ped, bool load)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_PED_TO_LOAD_COVER, ped, load);
    }

    static void FORCE_RANDOM_PED_TYPE(u32 type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_RANDOM_PED_TYPE, type);
    }

    static void FORCE_SPAWN_SCENARIO_PEDS_IN_AREA(float x, float y, float z, float radius, s32 a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_SPAWN_SCENARIO_PEDS_IN_AREA, x, y, z, radius, a5);
    }

    static void FREEZE_CHAR_POSITION(PoolHandle ped, bool frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CHAR_POSITION, ped, frozen);
    }

    static void FREEZE_CHAR_POSITION_AND_DONT_LOAD_COLLISION(PoolHandle ped, bool frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CHAR_POSITION_AND_DONT_LOAD_COLLISION, ped, frozen);
    }

    static const char* GET_ANIM_GROUP_FROM_CHAR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_ANIM_GROUP_FROM_CHAR, ped);
    }

    static void GET_CAR_CHAR_IS_USING(PoolHandle ped, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_CHAR_IS_USING, ped, vehicle);
    }

    static void GET_CHAR_ANIM_CURRENT_TIME(PoolHandle ped, const char* animDictName, const char* animName, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_ANIM_CURRENT_TIME, ped, animDictName, animName, time);
    }

    static u32 GET_CHAR_ANIM_EVENT_TIME(PoolHandle ped, const char* animDictName, char* animName, s32 eventId, float* time)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_ANIM_EVENT_TIME, ped, animDictName, animName, eventId, time);
    }

    static bool GET_CHAR_ANIM_IS_EVENT(PoolHandle ped, const char* animDictName, const char* animName, bool a4)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_ANIM_IS_EVENT, ped, animDictName, animName, a4);
    }

    static void GET_CHAR_ANIM_TOTAL_TIME(PoolHandle ped, const char* animDictName, const char* animName, float* totalTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_ANIM_TOTAL_TIME, ped, animDictName, animName, totalTime);
    }

    /*
    static void GET_CHAR_AREA_VISIBLE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_AREA_VISIBLE, ped);
    }
    */

    static void GET_CHAR_ARMOUR(PoolHandle ped, u32* armour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_ARMOUR, ped, armour);
    }

    static void GET_CHAR_COORDINATES(PoolHandle ped, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_COORDINATES, ped, x, y, z);
    }

    static u32 GET_CHAR_DRAWABLE_VARIATION(PoolHandle ped, ePedVarComp component)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_DRAWABLE_VARIATION, ped, component);
    }

    static void GET_CHAR_EXTRACTED_DISPLACEMENT(PoolHandle ped, bool worldSpace, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_EXTRACTED_DISPLACEMENT, ped, worldSpace, x, y, z);
    }

    static void GET_CHAR_EXTRACTED_VELOCITY(PoolHandle ped, bool worldSpace, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_EXTRACTED_VELOCITY, ped, worldSpace, x, y, z);
    }

    static bool GET_CHAR_GRAVITY(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_GRAVITY, ped);
    }

    static void GET_CHAR_HEADING(PoolHandle ped, float* heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HEADING, ped, heading);
    }

    static void GET_CHAR_HEALTH(PoolHandle ped, u32* health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HEALTH, ped, health);
    }

    static void GET_CHAR_HEIGHT_ABOVE_GROUND(PoolHandle ped, float* height)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HEIGHT_ABOVE_GROUND, ped, height);
    }

    static void GET_CHAR_HIGHEST_PRIORITY_EVENT(PoolHandle ped, u32* event)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HIGHEST_PRIORITY_EVENT, ped, event);
    }

    static u32 GET_CHAR_LAST_DAMAGE_BONE(PoolHandle ped, u32* bone)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_LAST_DAMAGE_BONE, ped, bone);
    }

    static bool GET_CHAR_MELEE_ACTION_FLAG0(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_MELEE_ACTION_FLAG0, ped);
    }

    static bool GET_CHAR_MELEE_ACTION_FLAG1(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_MELEE_ACTION_FLAG1, ped);
    }

    static bool GET_CHAR_MELEE_ACTION_FLAG2(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_MELEE_ACTION_FLAG2, ped);
    }

    static void GET_CHAR_MODEL(PoolHandle ped, s32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_MODEL, ped, modelHash);
    }

    static u32 GET_CHAR_MONEY(PoolHandle ped)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_MONEY, ped);
    }

    static void GET_CHAR_MOVE_ANIM_SPEED_MULTIPLIER(PoolHandle ped, float* multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_MOVE_ANIM_SPEED_MULTIPLIER, ped, multiplier);
    }

    static void GET_CHAR_PROP_INDEX(PoolHandle ped, u32 propType, u32* index)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_PROP_INDEX, ped, propType, index);
    }

    static bool GET_CHAR_READY_TO_BE_EXECUTED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_READY_TO_BE_EXECUTED, ped);
    }

    static bool GET_CHAR_READY_TO_BE_STUNNED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_READY_TO_BE_STUNNED, ped);
    }

    static void GET_CHAR_SPEED(PoolHandle ped, float* speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_SPEED, ped, speed);
    }

    static bool GET_CHAR_SWIM_STATE(PoolHandle ped, s32* state)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_SWIM_STATE, ped, state);
    }

    static u32 GET_CHAR_TEXTURE_VARIATION(PoolHandle ped, ePedVarComp component)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_TEXTURE_VARIATION, ped, component);
    }

    static void GET_CHAR_VELOCITY(PoolHandle ped, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_VELOCITY, ped, x, y, z);
    }

    static bool GET_CHAR_WILL_COWER_INSTEAD_OF_FLEEING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CHAR_WILL_COWER_INSTEAD_OF_FLEEING, ped);
    }

    static bool GET_CLOSEST_CHAR(float x, float y, float z, float radius, bool scanRandomPeds, bool scanMissionPeds, PoolHandle* ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_CHAR, x, y, z, radius, scanRandomPeds, scanMissionPeds, ped);
    }

    static bool GET_CREATE_RANDOM_COPS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CREATE_RANDOM_COPS);
    }

    static void GET_CURRENT_BASIC_COP_MODEL(u32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_BASIC_COP_MODEL, modelHash);
    }

    static void GET_CURRENT_COP_MODEL(u32* modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_COP_MODEL, modelHash);
    }

    static u32 GET_DAMAGE_TO_PED_BODY_PART(PoolHandle ped, u32 bodyPart)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_DAMAGE_TO_PED_BODY_PART, ped, bodyPart);
    }

    static void GET_DEAD_CHAR_COORDINATES(PoolHandle ped, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEAD_CHAR_COORDINATES, ped, x, y, z);
    }

    static void GET_DEAD_CHAR_PICKUP_COORDS(PoolHandle ped, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEAD_CHAR_PICKUP_COORDS, ped, x, y, z);
    }

    static bool GET_GROUP_CHAR_DUCKS_WHEN_AIMED_AT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_GROUP_CHAR_DUCKS_WHEN_AIMED_AT, ped);
    }

    static void GET_GROUP_FORMATION(u32 pedGroupIndex, u32* formation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUP_FORMATION, pedGroupIndex, formation);
    }

    static void GET_GROUP_FORMATION_SPACING(u32 pedGroupIndex, float* spacing)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUP_FORMATION_SPACING, pedGroupIndex, spacing);
    }

    static void GET_GROUP_LEADER(u32 pedGroupIndex, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUP_LEADER, pedGroupIndex, ped);
    }

    static void GET_GROUP_MEMBER(u32 pedGroupIndex, u32 index, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUP_MEMBER, pedGroupIndex, index, ped);
    }

    static void GET_GROUP_SIZE(u32 pedGroupIndex, u32* startIndex, u32* size)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUP_SIZE, pedGroupIndex, startIndex, size);
    }

    static void GET_INTERIOR_FROM_CHAR(PoolHandle ped, PoolHandle* interior)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_FROM_CHAR, ped, interior);
    }

    static void GET_INTERIOR_FROM_DUMMY_CHAR(PoolHandle dummyPed, PoolHandle* interior)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_FROM_DUMMY_CHAR, dummyPed, interior);
    }

    static void GET_KEY_FOR_CHAR_IN_ROOM(PoolHandle ped, s32* roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_KEY_FOR_CHAR_IN_ROOM, ped, roomKey);
    }

    static u32 GET_KEY_FOR_DUMMY_CHAR_IN_ROOM(PoolHandle ped, s32* roomKey)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_KEY_FOR_DUMMY_CHAR_IN_ROOM, ped, roomKey);
    }

    static u32 GET_MODEL_PED_IS_HOLDING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_MODEL_PED_IS_HOLDING, ped);
    }

    static void GET_NTH_GROUP_MEMBER(u32 pedGroupIndex, u32 n, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NTH_GROUP_MEMBER, pedGroupIndex, n, ped);
    }

    static u32 GET_NUMBER_OF_CHAR_DRAWABLE_VARIATIONS(PoolHandle ped, ePedVarComp component)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_CHAR_DRAWABLE_VARIATIONS, ped, component);
    }

    static u32 GET_NUMBER_OF_CHAR_TEXTURE_VARIATIONS(PoolHandle ped, ePedVarComp component, u32 drawableNumber)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_CHAR_TEXTURE_VARIATIONS, ped, component, drawableNumber);
    }

    static void GET_NUMBER_OF_FOLLOWERS(PoolHandle ped, u32* followers)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUMBER_OF_FOLLOWERS, ped, followers);
    }

    static u32 GET_OBJECT_PED_IS_HOLDING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_OBJECT_PED_IS_HOLDING, ped);
    }

    static void GET_OFFSET_FROM_CHAR_IN_WORLD_COORDS(PoolHandle ped, float x, float y, float z, float* offsetX, float* offsetY, float* offsetZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_CHAR_IN_WORLD_COORDS, ped, x, y, z, offsetX, offsetY, offsetZ);
    }

    static void GET_PED_BONE_POSITION(PoolHandle ped, u32 bone, float x, float y, float z, rage::Vector3* position)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_BONE_POSITION, ped, bone, x, y, z, position);
    }

    static void GET_PED_GROUP_INDEX(PoolHandle ped, u32* index)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_GROUP_INDEX, ped, index);
    }

    static void GET_PED_TYPE(PoolHandle ped, u32* type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_TYPE, ped, type);
    }

    static void GET_RANDOM_CHAR_IN_AREA_OFFSET_NO_SAVE(float x, float y, float z, float sx, float sy, float sz, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CHAR_IN_AREA_OFFSET_NO_SAVE, x, y, z, sx, sy, sz, ped);
    }

    static void GIVE_PED_AMBIENT_OBJECT(PoolHandle ped, s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PED_AMBIENT_OBJECT, ped, modelHash);
    }

    static void GIVE_PED_FAKE_NETWORK_NAME(PoolHandle ped, const char* name, u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PED_FAKE_NETWORK_NAME, ped, name, r, g, b, a);
    }

    static void GIVE_PED_HELMET(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PED_HELMET, ped);
    }

    static void GIVE_PED_HELMET_WITH_OPTS(PoolHandle ped, bool a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PED_HELMET_WITH_OPTS, ped, a2);
    }

    static void GIVE_PED_PICKUP_OBJECT(PoolHandle ped, PoolHandle obj, bool a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PED_PICKUP_OBJECT, ped, obj, a3);
    }

    static bool HAS_CHAR_ANIM_FINISHED(PoolHandle ped, const char* animDictName, const char* animName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_ANIM_FINISHED, ped, animDictName, animName);
    }

    static bool HAS_CHAR_BEEN_ARRESTED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_BEEN_ARRESTED, ped);
    }

    static bool HAS_CHAR_BEEN_DAMAGED_BY_CAR(PoolHandle ped, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_BEEN_DAMAGED_BY_CAR, ped, vehicle);
    }

    static bool HAS_CHAR_BEEN_DAMAGED_BY_CHAR(PoolHandle ped, PoolHandle otherPed, bool a3)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_BEEN_DAMAGED_BY_CHAR, ped, otherPed, a3);
    }

    static bool HAS_CHAR_BEEN_PHOTOGRAPHED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_BEEN_PHOTOGRAPHED, ped);
    }

    static bool HAS_CHAR_SPOTTED_CHAR(PoolHandle ped, PoolHandle otherPed)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_SPOTTED_CHAR, ped, otherPed);
    }

    static bool HAS_CHAR_SPOTTED_CHAR_IN_FRONT(PoolHandle ped, PoolHandle otherPed)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CHAR_SPOTTED_CHAR_IN_FRONT, ped, otherPed);
    }

    static bool IS_ANY_CHAR_SHOOTING_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_ANY_CHAR_SHOOTING_IN_AREA, x0, y0, z0, x1, y1, z1, highlight);
    }

    static bool IS_CHAR_DEAD(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_DEAD, ped);
    }

    static bool IS_CHAR_DUCKING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_DUCKING, ped);
    }

    static bool IS_CHAR_FACING_CHAR(PoolHandle ped, PoolHandle otherPed, float angle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_FACING_CHAR, ped, otherPed, angle);
    }

    static bool IS_CHAR_FATALLY_INJURED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_FATALLY_INJURED, ped);
    }

    static bool IS_CHAR_GESTURING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_GESTURING, ped);
    }

    static bool IS_CHAR_GETTING_IN_TO_A_CAR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_GETTING_IN_TO_A_CAR, ped);
    }

    static bool IS_CHAR_HEALTH_GREATER(PoolHandle ped, u32 health)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_HEALTH_GREATER, ped, health);
    }

    static bool IS_CHAR_INJURED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_INJURED, ped);
    }

    static bool IS_CHAR_IN_AIR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_AIR, ped);
    }

    static bool IS_CHAR_IN_ANGLED_AREA_2D(PoolHandle ped, float x1, float y1, float x2, float y2, float a6, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANGLED_AREA_2D, ped, x1, y1, x2, y2, a6, highlight);
    }

    static bool IS_CHAR_IN_ANGLED_AREA_3D(PoolHandle ped, float x1, float y1, float z1, float x2, float y2, float z2, float a8, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANGLED_AREA_3D, ped, x1, y1, z1, x2, y2, z2, a8, highlight);
    }

    static bool IS_CHAR_IN_ANY_BOAT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_BOAT, ped);
    }

    static bool IS_CHAR_IN_ANY_CAR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_CAR, ped);
    }

    static bool IS_CHAR_IN_ANY_HELI(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_HELI, ped);
    }

    static bool IS_CHAR_IN_ANY_PLANE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_PLANE, ped);
    }

    static bool IS_CHAR_IN_ANY_POLICE_VEHICLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_POLICE_VEHICLE, ped);
    }

    static bool IS_CHAR_IN_ANY_TRAIN(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ANY_TRAIN, ped);
    }

    static bool IS_CHAR_IN_AREA_2D(PoolHandle ped, float x1, float y1, float x2, float y2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_AREA_2D, ped, x1, y1, x2, y2, highlight);
    }

    static bool IS_CHAR_IN_AREA_3D(PoolHandle ped, float x1, float y1, float z1, float x2, float y2, float z2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_AREA_3D, ped, x1, y1, z1, x2, y2, z2, highlight);
    }

    static bool IS_CHAR_IN_AREA_ON_FOOT_2D(PoolHandle ped, float x1, float y1, float x2, float y2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_AREA_ON_FOOT_2D, ped, x1, y1, x2, y2, highlight);
    }

    static bool IS_CHAR_IN_CAR(PoolHandle ped, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_CAR, ped, vehicle);
    }

    static bool IS_CHAR_IN_FLYING_VEHICLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_FLYING_VEHICLE, ped);
    }

    static bool IS_CHAR_IN_MELEE_COMBAT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_MELEE_COMBAT, ped);
    }

    static bool IS_CHAR_IN_MODEL(PoolHandle ped, s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_MODEL, ped, modelHash);
    }

    static bool IS_CHAR_IN_TAXI(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_TAXI, ped);
    }

    static bool IS_CHAR_IN_WATER(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_WATER, ped);
    }

    static bool IS_CHAR_IN_ZONE(PoolHandle ped, const char* zoneName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_IN_ZONE, ped, zoneName);
    }

    static bool IS_CHAR_MALE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_MALE, ped);
    }

    static bool IS_CHAR_MODEL(PoolHandle ped, s32 modelHash)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_MODEL, ped, modelHash);
    }

    static bool IS_CHAR_ON_ANY_BIKE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ON_ANY_BIKE, ped);
    }

    static bool IS_CHAR_ON_FOOT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ON_FOOT, ped);
    }

    static bool IS_CHAR_ON_SCREEN(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ON_SCREEN, ped);
    }

    static bool IS_CHAR_PLAYING_ANIM(PoolHandle ped, const char* animDictName, const char* animName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_PLAYING_ANIM, ped, animDictName, animName);
    }

    static bool IS_CHAR_RESPONDING_TO_ANY_EVENT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_RESPONDING_TO_ANY_EVENT, ped);
    }

    static bool IS_CHAR_RESPONDING_TO_EVENT(PoolHandle ped, u32 eventId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_RESPONDING_TO_EVENT, ped, eventId);
    }

    static bool IS_CHAR_SHOOTING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SHOOTING, ped);
    }

    static bool IS_CHAR_SHOOTING_IN_AREA(PoolHandle ped, float x1, float y1, float x2, float y2, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SHOOTING_IN_AREA, ped, x1, y1, x2, y2, highlight);
    }

    static bool IS_CHAR_SITTING_IN_ANY_CAR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SITTING_IN_ANY_CAR, ped);
    }

    static bool IS_CHAR_SITTING_IN_CAR(PoolHandle ped, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SITTING_IN_CAR, ped, vehicle);
    }

    static bool IS_CHAR_STOPPED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_STOPPED, ped);
    }

    static bool IS_CHAR_STUCK_UNDER_CAR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_STUCK_UNDER_CAR, ped);
    }

    static bool IS_CHAR_SWIMMING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_SWIMMING, ped);
    }

    static bool IS_CHAR_TOUCHING_CHAR(PoolHandle ped, PoolHandle otherPed)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_TOUCHING_CHAR, ped, otherPed);
    }

    static bool IS_CHAR_TOUCHING_OBJECT(PoolHandle ped, PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_TOUCHING_OBJECT, ped, obj);
    }

    static bool IS_CHAR_TOUCHING_OBJECT_ON_FOOT(PoolHandle ped, PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_TOUCHING_OBJECT_ON_FOOT, ped, obj);
    }

    static bool IS_CHAR_TOUCHING_VEHICLE(PoolHandle ped, PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_TOUCHING_VEHICLE, ped, vehicle);
    }

    static bool IS_CHAR_TRYING_TO_ENTER_A_LOCKED_CAR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_TRYING_TO_ENTER_A_LOCKED_CAR, ped);
    }

    static bool IS_CHAR_USING_ANY_SCENARIO(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_USING_ANY_SCENARIO, ped);
    }

    static bool IS_CHAR_USING_SCENARIO(PoolHandle ped, const char* scenarioName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_USING_SCENARIO, ped, scenarioName);
    }

    static bool IS_CHAR_VISIBLE(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_VISIBLE, ped);
    }

    static bool IS_CHAR_WAITING_FOR_WORLD_COLLISION(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_WAITING_FOR_WORLD_COLLISION, ped);
    }

    static bool IS_COP_PED_IN_AREA_3D_NO_SAVE(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_COP_PED_IN_AREA_3D_NO_SAVE, x0, y0, z0, x1, y1, z1);
    }

    static bool IS_GROUP_LEADER(PoolHandle ped, u32 pedGroupIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GROUP_LEADER, ped, pedGroupIndex);
    }

    static bool IS_GROUP_MEMBER(PoolHandle ped, u32 pedGroupIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GROUP_MEMBER, ped, pedGroupIndex);
    }

    static bool IS_PEDS_VEHICLE_HOT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PEDS_VEHICLE_HOT, ped);
    }

    static bool IS_PED_ATTACHED_TO_ANY_CAR(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_ATTACHED_TO_ANY_CAR, ped);
    }

    static bool IS_PED_ATTACHED_TO_OBJECT(PoolHandle ped, PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_ATTACHED_TO_OBJECT, ped, obj);
    }

    static bool IS_PED_A_MISSION_PED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_A_MISSION_PED, ped);
    }

    static bool IS_PED_BEING_JACKED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_BEING_JACKED, ped);
    }

    static bool IS_PED_CLIMBING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_CLIMBING, ped);
    }

    static bool IS_PED_DOING_DRIVEBY(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_DOING_DRIVEBY, ped);
    }

    static bool IS_PED_FLEEING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_FLEEING, ped);
    }

    static bool IS_PED_HOLDING_AN_OBJECT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_HOLDING_AN_OBJECT, ped);
    }

    static bool IS_PED_IN_COMBAT(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_IN_COMBAT, ped);
    }

    static bool IS_PED_IN_COVER(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_IN_COVER, ped);
    }

    static bool IS_PED_IN_GROUP(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_IN_GROUP, ped);
    }

    static bool IS_PED_JACKING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_JACKING, ped);
    }

    static bool IS_PED_LOOKING_AT_CAR(PoolHandle ped, PoolHandle car)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_LOOKING_AT_CAR, ped, car);
    }

    static bool IS_PED_LOOKING_AT_OBJECT(PoolHandle ped, PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_LOOKING_AT_OBJECT, ped, obj);
    }

    static bool IS_PED_LOOKING_AT_PED(PoolHandle ped, PoolHandle otherPed)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_LOOKING_AT_PED, ped, otherPed);
    }

    static bool IS_PED_PINNED_DOWN(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_PINNED_DOWN, ped);
    }

    static bool IS_PED_RAGDOLL(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_RAGDOLL, ped);
    }

    static bool IS_PED_RETREATING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PED_RETREATING, ped);
    }

    static bool IS_PLAYER_BEING_ARRESTED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_BEING_ARRESTED);
    }

    static bool IS_RELATIONSHIP_SET(u32 a1, u32 relGroupIndex, s32 a3)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_RELATIONSHIP_SET, a1, relGroupIndex, a3);
    }

    static void KNOCK_PED_OFF_BIKE(PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_KNOCK_PED_OFF_BIKE, vehicle);
    }

    static void LISTEN_TO_PLAYER_GROUP_COMMANDS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LISTEN_TO_PLAYER_GROUP_COMMANDS, ped, set);
    }

    static void LOAD_CHAR_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_CHAR_DECISION_MAKER, type, decisionMakerIndex);
    }

    static void LOAD_COMBAT_DECISION_MAKER(u32 type, u32* decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_COMBAT_DECISION_MAKER, type, decisionMakerIndex);
    }

    static bool LOCATE_CHAR_ANY_MEANS_2D(PoolHandle ped, float x0, float y0, float x1, float y1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_2D, ped, x0, y0, x1, y1, highlight);
    }

    static bool LOCATE_CHAR_ANY_MEANS_3D(PoolHandle ped, float x0, float y0, float z0, float x1, float y1, float z1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_3D, ped, x0, y0, z0, x1, y1, z1, highlight);
    }

    static bool LOCATE_CHAR_ANY_MEANS_CAR_2D(PoolHandle ped, PoolHandle car, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_CAR_2D, ped, car, x, y, highlight);
    }

    static bool LOCATE_CHAR_ANY_MEANS_CAR_3D(PoolHandle ped, PoolHandle car, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_CAR_3D, ped, car, x, y, z, highlight);
    }

    static bool LOCATE_CHAR_ANY_MEANS_CHAR_2D(PoolHandle ped, PoolHandle pednext, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_CHAR_2D, ped, pednext, x, y, highlight);
    }

    static bool LOCATE_CHAR_ANY_MEANS_CHAR_3D(PoolHandle ped, PoolHandle pednext, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_CHAR_3D, ped, pednext, x, y, z, highlight);
    }

    static bool LOCATE_CHAR_ANY_MEANS_OBJECT_2D(PoolHandle ped, PoolHandle obj, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_OBJECT_2D, ped, obj, x, y, highlight);
    }

    static bool LOCATE_CHAR_ANY_MEANS_OBJECT_3D(PoolHandle ped, PoolHandle obj, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ANY_MEANS_OBJECT_3D, ped, obj, x, y, z, highlight);
    }

    static bool LOCATE_CHAR_IN_CAR_2D(PoolHandle ped, float x0, float y0, float x1, float y1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_2D, ped, x0, y0, x1, y1, highlight);
    }

    static bool LOCATE_CHAR_IN_CAR_3D(PoolHandle ped, float x0, float y0, float z0, float x1, float y1, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_3D, ped, x0, y0, z0, x1, y1, z, highlight);
    }

    static bool LOCATE_CHAR_IN_CAR_CAR_2D(PoolHandle ped, PoolHandle car, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_CAR_2D, ped, car, x, y, highlight);
    }

    static bool LOCATE_CHAR_IN_CAR_CAR_3D(PoolHandle ped, PoolHandle car, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_CAR_3D, ped, car, x, y, z, highlight);
    }

    static bool LOCATE_CHAR_IN_CAR_CHAR_2D(PoolHandle ped, PoolHandle pednext, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_CHAR_2D, ped, pednext, x, y, highlight);
    }

    static bool LOCATE_CHAR_IN_CAR_CHAR_3D(PoolHandle ped, PoolHandle pednext, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_CHAR_3D, ped, pednext, x, y, z, highlight);
    }

    static bool LOCATE_CHAR_IN_CAR_OBJECT_2D(PoolHandle ped, PoolHandle obj, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_OBJECT_2D, ped, obj, x, y, highlight);
    }

    static bool LOCATE_CHAR_IN_CAR_OBJECT_3D(PoolHandle ped, PoolHandle obj, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_IN_CAR_OBJECT_3D, ped, obj, x, y, z, highlight);
    }

    static bool LOCATE_CHAR_ON_FOOT_2D(PoolHandle ped, float x0, float y0, float x1, float y1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_2D, ped, x0, y0, x1, y1, highlight);
    }

    static bool LOCATE_CHAR_ON_FOOT_3D(PoolHandle ped, float x0, float y0, float z0, float x1, float y1, float z1, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_3D, ped, x0, y0, z0, x1, y1, z1, highlight);
    }

    static bool LOCATE_CHAR_ON_FOOT_CAR_2D(PoolHandle ped, PoolHandle car, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_CAR_2D, ped, car, x, y, highlight);
    }

    static bool LOCATE_CHAR_ON_FOOT_CAR_3D(PoolHandle ped, PoolHandle car, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_CAR_3D, ped, car, x, y, z, highlight);
    }

    static bool LOCATE_CHAR_ON_FOOT_CHAR_2D(PoolHandle ped, PoolHandle pednext, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_CHAR_2D, ped, pednext, x, y, highlight);
    }

    static bool LOCATE_CHAR_ON_FOOT_CHAR_3D(PoolHandle ped, PoolHandle pednext, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_CHAR_3D, ped, pednext, x, y, z, highlight);
    }

    static bool LOCATE_CHAR_ON_FOOT_OBJECT_2D(PoolHandle ped, PoolHandle obj, float x, float y, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_OBJECT_2D, ped, obj, x, y, highlight);
    }

    static bool LOCATE_CHAR_ON_FOOT_OBJECT_3D(PoolHandle ped, PoolHandle obj, float x, float y, float z, bool highlight)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCATE_CHAR_ON_FOOT_OBJECT_3D, ped, obj, x, y, z, highlight);
    }

    static void MARK_CHAR_AS_NO_LONGER_NEEDED(PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_CHAR_AS_NO_LONGER_NEEDED, ped);
    }

    static void REGISTER_HATED_TARGETS_AROUND_PED(PoolHandle ped, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_HATED_TARGETS_AROUND_PED, ped, radius);
    }

    static void REGISTER_HATED_TARGETS_IN_AREA(PoolHandle ped, float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_HATED_TARGETS_IN_AREA, ped, x, y, z, radius);
    }

    static void REGISTER_TARGET(PoolHandle ped, PoolHandle target)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_TARGET, ped, target);
    }

    static void REMOVE_ALL_INACTIVE_GROUPS_FROM_CLEANUP_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_INACTIVE_GROUPS_FROM_CLEANUP_LIST);
    }

    static void REMOVE_CHAR_DEFENSIVE_AREA(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_DEFENSIVE_AREA, ped);
    }

    static void REMOVE_CHAR_ELEGANTLY(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_ELEGANTLY, ped);
    }

    static void REMOVE_CHAR_FROM_CAR_MAINTAIN_POSITION(PoolHandle ped, PoolHandle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_FROM_CAR_MAINTAIN_POSITION, ped, car);
    }

    static void REMOVE_CHAR_FROM_GROUP(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_FROM_GROUP, ped);
    }

    static void REMOVE_DECISION_MAKER(u32 decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_DECISION_MAKER, decisionMakerIndex);
    }

    static void REMOVE_FAKE_NETWORK_NAME_FROM_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_FAKE_NETWORK_NAME_FROM_PED, ped);
    }

    static void REMOVE_GROUP(u32 pedGroupIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_GROUP, pedGroupIndex);
    }

    static void REMOVE_PED_HELMET(PoolHandle ped, bool removed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PED_HELMET, ped, removed);
    }

    static void RESET_VISIBLE_PED_DAMAGE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_VISIBLE_PED_DAMAGE, ped);
    }

    static void REVIVE_INJURED_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REVIVE_INJURED_PED, ped);
    }

    static void SEARCH_CRITERIA_CONSIDER_PEDS_WITH_FLAG_FALSE(u32 flagId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEARCH_CRITERIA_CONSIDER_PEDS_WITH_FLAG_FALSE, flagId);
    }

    static void SEARCH_CRITERIA_CONSIDER_PEDS_WITH_FLAG_TRUE(u32 flagId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEARCH_CRITERIA_CONSIDER_PEDS_WITH_FLAG_TRUE, flagId);
    }

    static void SEARCH_CRITERIA_REJECT_PEDS_WITH_FLAG_FALSE(u32 flagId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEARCH_CRITERIA_REJECT_PEDS_WITH_FLAG_FALSE, flagId);
    }

    static void SEARCH_CRITERIA_REJECT_PEDS_WITH_FLAG_TRUE(u32 flagId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEARCH_CRITERIA_REJECT_PEDS_WITH_FLAG_TRUE, flagId);
    }

    static void SEND_NM_MESSAGE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEND_NM_MESSAGE, ped);
    }

    static void SET_ADVANCED_BOOL_IN_DECISION_MAKER(u32 decisionMakerIndex, s32 a2, s32 a3, s32 a4, bool a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ADVANCED_BOOL_IN_DECISION_MAKER, decisionMakerIndex, a2, a3, a4, a5);
    }

    static void SET_ALLOW_DUMMY_CONVERSIONS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALLOW_DUMMY_CONVERSIONS, set);
    }

    static void SET_ANIM_GROUP_FOR_CHAR(PoolHandle ped, const char* groupName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ANIM_GROUP_FOR_CHAR, ped, groupName);
    }

    static void SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLOCKING_OF_NON_TEMPORARY_EVENTS, ped, set);
    }

    static void SET_CAN_TARGET_CHAR_WITHOUT_LOS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAN_TARGET_CHAR_WITHOUT_LOS, ped, set);
    }

    static void SET_CHAR_ACCURACY(PoolHandle ped, u32 accuracy)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ACCURACY, ped, accuracy);
    }

    static void SET_CHAR_ALLOWED_TO_DUCK(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ALLOWED_TO_DUCK, ped, set);
    }

    static void SET_CHAR_ALL_ANIMS_SPEED(PoolHandle ped, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ALL_ANIMS_SPEED, ped, speed);
    }

    static void SET_CHAR_ANGLED_DEFENSIVE_AREA(PoolHandle ped, float x0, float y0, float z0, float x1, float y1, float z1, float angle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ANGLED_DEFENSIVE_AREA, ped, x0, y0, z0, x1, y1, z1, angle);
    }

    static void SET_CHAR_ANIM_CURRENT_TIME(PoolHandle ped, const char* animDictName, const char* animName, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ANIM_CURRENT_TIME, ped, animDictName, animName, time);
    }

    static bool SET_CHAR_ANIM_PLAYING_FLAG(PoolHandle ped, const char* animDictName, const char* animName, bool flag)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SET_CHAR_ANIM_PLAYING_FLAG, ped, animDictName, animName, flag);
    }

    static void SET_CHAR_ANIM_SPEED(PoolHandle ped, const char* animDictName, const char* animName, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ANIM_SPEED, ped, animDictName, animName, speed);
    }

    static void SET_CHAR_AS_ENEMY(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_AS_ENEMY, ped, value);
    }

    static void SET_CHAR_AS_MISSION_CHAR(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_AS_MISSION_CHAR, ped);
    }

    static void SET_CHAR_BLEEDING(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_BLEEDING, ped, set);
    }

    static void SET_CHAR_BULLETPROOF_VEST(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_BULLETPROOF_VEST, ped, set);
    }

    static void SET_CHAR_CANT_BE_DRAGGED_OUT(PoolHandle ped, bool enabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CANT_BE_DRAGGED_OUT, ped, enabled);
    }

    static void SET_CHAR_CAN_BE_KNOCKED_OFF_BIKE(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CAN_BE_KNOCKED_OFF_BIKE, ped, value);
    }

    static void SET_CHAR_CAN_BE_SHOT_IN_VEHICLE(PoolHandle ped, bool enabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CAN_BE_SHOT_IN_VEHICLE, ped, enabled);
    }

    static void SET_CHAR_CAN_SMASH_GLASS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CAN_SMASH_GLASS, ped, set);
    }

    static void SET_CHAR_CLIMB_ANIM_RATE(PoolHandle ped, float rate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CLIMB_ANIM_RATE, ped, rate);
    }

    static void SET_CHAR_COLLISION(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COLLISION, ped, set);
    }

    static void SET_CHAR_COMPONENT_VARIATION(PoolHandle ped, ePedVarComp component, s32 modelVariation, u32 textureVariation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COMPONENT_VARIATION, ped, component, modelVariation, textureVariation);
    }

    static void SET_CHAR_COORDINATES(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES, ped, x, y, z);
    }

    static void SET_CHAR_COORDINATES_DONT_WARP_GANG(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES_DONT_WARP_GANG, ped, x, y, z);
    }

    static void SET_CHAR_COORDINATES_DONT_WARP_GANG_NO_OFFSET(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES_DONT_WARP_GANG_NO_OFFSET, ped, x, y, z);
    }

    static void SET_CHAR_COORDINATES_NO_OFFSET(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES_NO_OFFSET, ped, x, y, z);
    }

    static void SET_CHAR_DECISION_MAKER(PoolHandle ped, u32 decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DECISION_MAKER, ped, decisionMakerIndex);
    }

    static void SET_CHAR_DECISION_MAKER_TO_DEFAULT(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DECISION_MAKER_TO_DEFAULT, ped);
    }

    static void SET_CHAR_DEFAULT_COMPONENT_VARIATION(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DEFAULT_COMPONENT_VARIATION, ped);
    }

    static void SET_CHAR_DEFENSIVE_AREA_ATTACHED_TO_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DEFENSIVE_AREA_ATTACHED_TO_CAR);
    }

    static void SET_CHAR_DEFENSIVE_AREA_ATTACHED_TO_PED(PoolHandle ped, PoolHandle otherPed, float x0, float y0, float z0, float x1, float y1, float z1, s32 a9, s32 a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DEFENSIVE_AREA_ATTACHED_TO_PED, ped, otherPed, x0, y0, z0, x1, y1, z1, a9, a10);
    }

    static void SET_CHAR_DESIRED_HEADING(PoolHandle ped, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DESIRED_HEADING, ped, heading);
    }

    static void SET_CHAR_DIES_INSTANTLY_IN_WATER(PoolHandle ped, bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DIES_INSTANTLY_IN_WATER, ped, allow);
    }

    static void SET_CHAR_DROWNS_IN_SINKING_VEHICLE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DROWNS_IN_SINKING_VEHICLE, ped, set);
    }

    static void SET_CHAR_DROWNS_IN_WATER(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DROWNS_IN_WATER, ped, set);
    }

    static void SET_CHAR_DRUGGED_UP(PoolHandle ped, bool drugged)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DRUGGED_UP, ped, drugged);
    }

    static void SET_CHAR_DUCKING(u32 charId, bool duck)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DUCKING, charId, duck);
    }

    static void SET_CHAR_DUCKING_TIMED(PoolHandle ped, s32 timed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DUCKING_TIMED, ped, timed);
    }

    static void SET_CHAR_FIRE_DAMAGE_MULTIPLIER(PoolHandle ped, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_FIRE_DAMAGE_MULTIPLIER, ped, multiplier);
    }

    static void SET_CHAR_FORCE_DIE_IN_CAR(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_FORCE_DIE_IN_CAR, ped, set);
    }

    static void SET_CHAR_GESTURE_GROUP(PoolHandle ped, const char* animGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_GESTURE_GROUP, ped, animGroup);
    }

    static void SET_CHAR_GET_OUT_UPSIDE_DOWN_CAR(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_GET_OUT_UPSIDE_DOWN_CAR, ped, set);
    }

    static void SET_CHAR_GRAVITY(PoolHandle ped, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_GRAVITY, ped, value);
    }

    static void SET_CHAR_HEADING(PoolHandle ped, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_HEADING, ped, heading);
    }

    static void SET_CHAR_HEALTH(PoolHandle ped, u32 health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_HEALTH, ped, health);
    }

    static void SET_CHAR_INVINCIBLE(PoolHandle ped, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_INVINCIBLE, ped, enable);
    }

    static void SET_CHAR_IN_CUTSCENE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_IN_CUTSCENE, ped, set);
    }

    static void SET_CHAR_IS_TARGET_PRIORITY(PoolHandle ped, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_IS_TARGET_PRIORITY, ped, enable);
    }

    static void SET_CHAR_KEEP_TASK(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_KEEP_TASK, ped, value);
    }

    static void SET_CHAR_MAX_HEALTH(PoolHandle ped, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MAX_HEALTH, ped, value);
    }

    static void SET_CHAR_MAX_TIME_IN_WATER(PoolHandle ped, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MAX_TIME_IN_WATER, ped, time);
    }

    static void SET_CHAR_MAX_TIME_UNDERWATER(PoolHandle ped, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MAX_TIME_UNDERWATER, ped, time);
    }

    static void SET_CHAR_MELEE_ACTION_FLAG0(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_ACTION_FLAG0, ped, set);
    }

    static void SET_CHAR_MELEE_ACTION_FLAG1(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_ACTION_FLAG1, ped, set);
    }

    static void SET_CHAR_MELEE_ACTION_FLAG2(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_ACTION_FLAG2, ped, set);
    }

    static void SET_CHAR_MELEE_MOVEMENT_CONSTAINT_BOX(PoolHandle ped, float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_MOVEMENT_CONSTAINT_BOX, ped, x0, y0, z0, x1, y1, z1);
    }

    static void SET_CHAR_MONEY(PoolHandle ped, u32 amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MONEY, ped, amount);
    }

    static void SET_CHAR_MOVE_ANIM_SPEED_MULTIPLIER(PoolHandle ped, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MOVE_ANIM_SPEED_MULTIPLIER, ped, multiplier);
    }

    /*
    static void SET_CHAR_NAME_DEBUG(PoolHandle ped, const char* debugName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NAME_DEBUG, ped, debugName);
    }
    */

    static void SET_CHAR_NEVER_LEAVES_GROUP(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NEVER_LEAVES_GROUP, ped, value);
    }

    static void SET_CHAR_NEVER_TARGETTED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NEVER_TARGETTED, ped, set);
    }

    static void SET_CHAR_NOT_DAMAGED_BY_RELATIONSHIP_GROUP(PoolHandle ped, u32 relGroupIndex, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NOT_DAMAGED_BY_RELATIONSHIP_GROUP, ped, relGroupIndex, enable);
    }

    static void SET_CHAR_ONLY_DAMAGED_BY_PLAYER(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ONLY_DAMAGED_BY_PLAYER, ped, set);
    }

    static void SET_CHAR_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(PoolHandle ped, bool set, u32 relGroupIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP, ped, set, relGroupIndex);
    }

    static void SET_CHAR_PROOFS(PoolHandle ped, bool bulletDamage, bool fallingDamage, bool explosionDamage, bool collisionDamage, bool meleeDamage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROOFS, ped, bulletDamage, fallingDamage, explosionDamage, collisionDamage, meleeDamage);
    }

    static void SET_CHAR_PROP_INDEX(PoolHandle ped, u32 propType, u32 index)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROP_INDEX, ped, propType, index);
    }

    static void SET_CHAR_PROP_INDEX_TEXTURE(PoolHandle ped, u32 propType, u32 index, u32 texture)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROP_INDEX_TEXTURE, ped, propType, index, texture);
    }

    static void SET_CHAR_PROVIDE_COVERING_FIRE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROVIDE_COVERING_FIRE, ped, set);
    }

    static void SET_CHAR_RANDOM_COMPONENT_VARIATION(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_RANDOM_COMPONENT_VARIATION, ped);
    }

    static void SET_CHAR_READY_TO_BE_EXECUTED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_READY_TO_BE_EXECUTED, ped, set);
    }

    static void SET_CHAR_READY_TO_BE_STUNNED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_READY_TO_BE_STUNNED, ped, set);
    }

    static void SET_CHAR_RELATIONSHIP(PoolHandle ped, u32 relationshipLevel, u32 relGroupIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_RELATIONSHIP, ped, relationshipLevel, relGroupIndex);
    }

    static void SET_CHAR_RELATIONSHIP_GROUP(PoolHandle ped, u32 relGroupIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_RELATIONSHIP_GROUP, ped, relGroupIndex);
    }

    static void SET_CHAR_ROTATION(PoolHandle ped, float xr, float yr, float zr)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ROTATION, ped, xr, yr, zr);
    }

    static void SET_CHAR_SHOOT_RATE(PoolHandle ped, u32 rate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SHOOT_RATE, ped, rate);
    }

    static void SET_CHAR_SIGNAL_AFTER_KILL(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SIGNAL_AFTER_KILL, ped, set);
    }

    static void SET_CHAR_SPHERE_DEFENSIVE_AREA(PoolHandle ped, float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SPHERE_DEFENSIVE_AREA, ped, x, y, z, radius);
    }

    static void SET_CHAR_STAY_IN_CAR_WHEN_JACKED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_STAY_IN_CAR_WHEN_JACKED, ped, set);
    }

    static void SET_CHAR_SUFFERS_CRITICAL_HITS(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SUFFERS_CRITICAL_HITS, ped, value);
    }

    static void SET_CHAR_USES_DEAFULT_ANIM_GROUP_WHEN_FLEEING(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_USES_DEAFULT_ANIM_GROUP_WHEN_FLEEING, ped, set);
    }

    static void SET_CHAR_USES_UPPERBODY_DAMAGE_ANIMS_ONLY(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_USES_UPPERBODY_DAMAGE_ANIMS_ONLY, ped, set);
    }

    static void SET_CHAR_VELOCITY(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_VELOCITY, ped, x, y, z);
    }

    static void SET_CHAR_VISIBLE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_VISIBLE, ped, set);
    }

    static void SET_CHAR_WANTED_BY_POLICE(PoolHandle ped, bool wanted)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WANTED_BY_POLICE, ped, wanted);
    }

    static void SET_CHAR_WATCH_MELEE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WATCH_MELEE, ped, set);
    }

    static void SET_CHAR_WILL_COWER_INSTEAD_OF_FLEEING(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_COWER_INSTEAD_OF_FLEEING, ped, set);
    }

    static void SET_CHAR_WILL_DO_DRIVEBYS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_DO_DRIVEBYS, ped, set);
    }

    static void SET_CHAR_WILL_FLY_THROUGH_WINDSCREEN(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_FLY_THROUGH_WINDSCREEN, ped, set);
    }

    static void SET_CHAR_WILL_LEAVE_CAR_IN_COMBAT(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_LEAVE_CAR_IN_COMBAT, ped, set);
    }

    static void SET_CHAR_WILL_MOVE_WHEN_INJURED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_MOVE_WHEN_INJURED, ped, set);
    }

    static void SET_CHAR_WILL_ONLY_FIRE_WITH_CLEAR_LOS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_ONLY_FIRE_WITH_CLEAR_LOS, ped, set);
    }

    static void SET_CHAR_WILL_REMAIN_ON_BOAT_AFTER_MISSION_ENDS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_REMAIN_ON_BOAT_AFTER_MISSION_ENDS, ped, set);
    }

    static void SET_CHAR_WILL_USE_CARS_IN_COMBAT(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_USE_CARS_IN_COMBAT, ped, set);
    }

    static void SET_CHAR_WILL_USE_COVER(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_USE_COVER, ped, set);
    }

    static void SET_COMBAT_DECISION_MAKER(PoolHandle ped, u32 decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_COMBAT_DECISION_MAKER, ped, decisionMakerIndex);
    }

    static void SET_CREATE_RANDOM_COPS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CREATE_RANDOM_COPS, set);
    }

    static void SET_DEAD_CHAR_COORDINATES(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEAD_CHAR_COORDINATES, ped, x, y, z);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_CAN_CHANGE_TARGET(u32 decisionMakerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_CAN_CHANGE_TARGET, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_CAUTION(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_CAUTION, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_FIRE_RATE(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_FIRE_RATE, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_LOW_HEALTH(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_LOW_HEALTH, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_MOVEMENT_STYLE(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_MOVEMENT_STYLE, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_NAVIGATION_STYLE(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_NAVIGATION_STYLE, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_RETREATING_BEHAVIOUR(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_RETREATING_BEHAVIOUR, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_SIGHT_RANGE(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_SIGHT_RANGE, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_STANDING_STYLE(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_STANDING_STYLE, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_TARGET_INJURED_REACTION(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_TARGET_INJURED_REACTION, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_TARGET_LOSS_RESPONSE(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_TARGET_LOSS_RESPONSE, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_TEAMWORK(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_TEAMWORK, decisionMakerIndex, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_WEAPON_ACCURACY(u32 decisionMakerIndex, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_WEAPON_ACCURACY, decisionMakerIndex, value);
    }

    static void SET_DEFAULT_TARGET_SCORING_FUNCTION(PoolHandle ped, const char* a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEFAULT_TARGET_SCORING_FUNCTION, ped, a2);
    }

    static void SET_DONT_ACTIVATE_RAGDOLL_FROM_PLAYER_IMPACT(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DONT_ACTIVATE_RAGDOLL_FROM_PLAYER_IMPACT, ped, set);
    }

    static void SET_GROUP_CHAR_DECISION_MAKER(u32 pedGroupIndex, u32 decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_CHAR_DECISION_MAKER, pedGroupIndex, decisionMakerIndex);
    }

    static void SET_GROUP_CHAR_DUCKS_WHEN_AIMED_AT(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_CHAR_DUCKS_WHEN_AIMED_AT, ped, value);
    }

    static void SET_GROUP_COMBAT_DECISION_MAKER(u32 pedGroupIndex, u32 decisionMakerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_COMBAT_DECISION_MAKER, pedGroupIndex, decisionMakerIndex);
    }

    static void SET_GROUP_FOLLOW_STATUS(u32 pedGroupIndex, u32 status)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_FOLLOW_STATUS, pedGroupIndex, status);
    }

    static void SET_GROUP_FORMATION(u32 pedGroupIndex, u32 formation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_FORMATION, pedGroupIndex, formation);
    }

    static void SET_GROUP_FORMATION_SPACING(u32 pedGroupIndex, float space)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_FORMATION_SPACING, pedGroupIndex, space);
    }

    static void SET_GROUP_LEADER(u32 pedGroupIndex, PoolHandle leader)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_LEADER, pedGroupIndex, leader);
    }

    static void SET_GROUP_MEMBER(u32 pedGroupIndex, PoolHandle member)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_MEMBER, pedGroupIndex, member);
    }

    static void SET_GROUP_SEPARATION_RANGE(u32 pedGroupIndex, float seperation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_SEPARATION_RANGE, pedGroupIndex, seperation);
    }

    static void SET_HEADING_LIMIT_FOR_ATTACHED_PED(PoolHandle ped, float heading0, float heading1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HEADING_LIMIT_FOR_ATTACHED_PED, ped, heading0, heading1);
    }

    static void SET_INFORM_RESPECTED_FRIENDS(PoolHandle ped, s32 a2, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INFORM_RESPECTED_FRIENDS, ped, a2, a3);
    }

    static void SET_LOAD_COLLISION_FOR_CHAR_FLAG(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOAD_COLLISION_FOR_CHAR_FLAG, ped, set);
    }

    static void SET_MONEY_CARRIED_BY_ALL_NEW_PEDS(u32 money)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MONEY_CARRIED_BY_ALL_NEW_PEDS, money);
    }

    static void SET_NM_ANIM_POSE(PoolHandle ped, const char* animDictName, const char* animName, float pose)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_ANIM_POSE, ped, animDictName, animName, pose);
    }

    static void SET_NM_MESSAGE_BOOL(u32 msgId, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_BOOL, msgId, value);
    }

    static void SET_NM_MESSAGE_FLOAT(u32 msgId, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_FLOAT, msgId, value);
    }

    static void SET_NM_MESSAGE_INSTANCE_INDEX(u32 msgId, PoolHandle ped, PoolHandle car, PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_INSTANCE_INDEX, msgId, ped, car, obj);
    }

    static void SET_NM_MESSAGE_INT(u32 msgId, s32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_INT, msgId, value);
    }

    static void SET_NM_MESSAGE_STRING(u32 msgId, const char* string)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_STRING, msgId, string);
    }

    static void SET_NM_MESSAGE_VEC3(u32 msgId, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_VEC3, msgId, x, y, z);
    }

    static void SET_PED_ALLOW_MISSION_ONLY_DRIVEBY_USE(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_ALLOW_MISSION_ONLY_DRIVEBY_USE, ped, set);
    }

    static void SET_PED_ALPHA(PoolHandle ped, u32 alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_ALPHA, ped, alpha);
    }

    static void SET_PED_COMPONENTS_TO_NETWORK_PLAYERSETTINGS_MODEL(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_COMPONENTS_TO_NETWORK_PLAYERSETTINGS_MODEL, ped);
    }

    static void SET_PED_DENSITY_MULTIPLIER(float density)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_DENSITY_MULTIPLIER, density);
    }

    static void SET_PED_DIES_WHEN_INJURED(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_DIES_WHEN_INJURED, ped, value);
    }

    static void SET_PED_DONT_DO_EVASIVE_DIVES(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_DONT_DO_EVASIVE_DIVES, ped, value);
    }

    static void SET_PED_DONT_USE_VEHICLE_SPECIFIC_ANIMS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_DONT_USE_VEHICLE_SPECIFIC_ANIMS, ped, set);
    }

    static void SET_PED_ENABLE_LEG_IK(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_ENABLE_LEG_IK, ped, set);
    }

    static void SET_PED_FALL_OFF_BIKES_WHEN_SHOT(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_FALL_OFF_BIKES_WHEN_SHOT, ped, set);
    }

    static void SET_PED_FORCE_FLY_THROUGH_WINDSCREEN(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_FORCE_FLY_THROUGH_WINDSCREEN, ped, set);
    }

    static void SET_PED_GENERATES_DEAD_BODY_EVENTS(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_GENERATES_DEAD_BODY_EVENTS, ped, set);
    }

    static void SET_PED_HEEDS_THE_EVERYONE_IGNORE_PLAYER_FLAG(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_HEEDS_THE_EVERYONE_IGNORE_PLAYER_FLAG, ped, set);
    }

    static void SET_PED_HELMET_TEXTURE_INDEX(PoolHandle ped, u32 index)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_HELMET_TEXTURE_INDEX, ped, index);
    }

    static void SET_PED_NON_CREATION_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_NON_CREATION_AREA, x0, y0, z0, x1, y1, z1);
    }

    static void SET_PED_NON_REMOVAL_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_NON_REMOVAL_AREA, x0, y0, z0, x1, y1, z1);
    }

    static void SET_PED_WITH_BRAIN_CAN_BE_CONVERTED_TO_DUMMY_PED(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_WITH_BRAIN_CAN_BE_CONVERTED_TO_DUMMY_PED, ped, set);
    }

    static void SET_PED_WONT_ATTACK_PLAYER_WITHOUT_WANTED_LEVEL(PoolHandle ped, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_WONT_ATTACK_PLAYER_WITHOUT_WANTED_LEVEL, ped, set);
    }

    static void SET_RELATIONSHIP(u32 relationshipLevel, u32 relGroupIndex1, u32 relGroupIndex2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RELATIONSHIP, relationshipLevel, relGroupIndex1, relGroupIndex2);
    }

    static void SET_ROOM_FOR_CHAR_BY_KEY(PoolHandle ped, u32 roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CHAR_BY_KEY, ped, roomKey);
    }

    static void SET_ROOM_FOR_CHAR_BY_NAME(PoolHandle ped, const char* roomName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CHAR_BY_NAME, ped, roomName);
    }

    static void SET_ROOM_FOR_DUMMY_CHAR_BY_KEY(PoolHandle dummy, u32 roomKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_DUMMY_CHAR_BY_KEY, dummy, roomKey);
    }

    static void SET_ROOM_FOR_DUMMY_CHAR_BY_NAME(PoolHandle ped, const char* roomName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_DUMMY_CHAR_BY_NAME, ped, roomName);
    }

    static void SET_ROTATION_FOR_ATTACHED_PED(PoolHandle ped, float xr, float yr, float zr)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROTATION_FOR_ATTACHED_PED, ped, xr, yr, zr);
    }

    static void SET_SCENARIO_PED_DENSITY_MULTIPLIER(float interiorDensity, float exteriorDensity)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCENARIO_PED_DENSITY_MULTIPLIER, interiorDensity, exteriorDensity);
    }

    static void SET_SCRIPTED_ANIM_SEAT_OFFSET(PoolHandle ped, float offset)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPTED_ANIM_SEAT_OFFSET, ped, offset);
    }

    static void SET_SCRIPTED_CONVERSION_CENTRE(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPTED_CONVERSION_CENTRE, x, y, z);
    }

    static void SET_SENSE_RANGE(PoolHandle ped, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SENSE_RANGE, ped, value);
    }

    static void SET_SPECIFIC_PASSENGER_INDEX_TO_USE_IN_GROUPS(PoolHandle ped, u32 index)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SPECIFIC_PASSENGER_INDEX_TO_USE_IN_GROUPS, ped, index);
    }

    static void SET_SWIM_SPEED(PoolHandle ped, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SWIM_SPEED, ped, speed);
    }

    static void STOP_PED_DOING_FALL_OFF_TESTS_WHEN_SHOT(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PED_DOING_FALL_OFF_TESTS_WHEN_SHOT, ped);
    }

    static void STOP_PED_WEAPON_FIRING_WHEN_DROPPED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PED_WEAPON_FIRING_WHEN_DROPPED, ped);
    }

    static void STORE_CAR_CHAR_IS_IN_NO_SAVE(PoolHandle ped, PoolHandle* car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STORE_CAR_CHAR_IS_IN_NO_SAVE, ped, car);
    }

    static void SUPPRESS_PED_MODEL(s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SUPPRESS_PED_MODEL, modelHash);
    }

    static void SWITCH_PED_TO_ANIMATED(PoolHandle ped, bool animated)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_PED_TO_ANIMATED, ped, animated);
    }

    static bool SWITCH_PED_TO_RAGDOLL(PoolHandle ped, s32 minTime, s32 maxTime, s32 startTask, bool abortIfInjured, bool abortIfDead, bool forceScriptControl)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SWITCH_PED_TO_RAGDOLL, ped, minTime, maxTime, startTask, abortIfInjured, abortIfDead, forceScriptControl);
    }

    static bool SWITCH_PED_TO_RAGDOLL_WITH_FALL(PoolHandle ped, s32 minTime, s32 maxTime, s32 fallType, float directionX, float directionY, float directionZ, float groundHeight, float grab1x, float grab1y, float grab1z, float grab2x, float grab2y, float grab2z)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SWITCH_PED_TO_RAGDOLL_WITH_FALL, ped, minTime, maxTime, fallType, directionX, directionY, directionZ, groundHeight, grab1x, grab1y, grab1z, grab2x, grab2y, grab2z);
    }

    static void TOGGLE_CHAR_DUCKING(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TOGGLE_CHAR_DUCKING, ped);
    }

    static void UNLOCK_RAGDOLL(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNLOCK_RAGDOLL, ped, value);
    }

    static void UNSET_CHAR_MELEE_MOVEMENT_CONSTAINT_BOX(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNSET_CHAR_MELEE_MOVEMENT_CONSTAINT_BOX, ped);
    }

    static void UPDATE_PED_PHYSICAL_ATTACHMENT_POSITION(PoolHandle ped, float x, float y, float z, float rotationX, float rotationY, float rotationZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UPDATE_PED_PHYSICAL_ATTACHMENT_POSITION, ped, x, y, z, rotationX, rotationY, rotationZ);
    }

    static void WARP_CHAR_FROM_CAR_TO_CAR(PoolHandle ped, PoolHandle vehicle, u32 seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_FROM_CAR_TO_CAR, ped, vehicle, seatIndex);
    }

    static void WARP_CHAR_FROM_CAR_TO_COORD(PoolHandle ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_FROM_CAR_TO_COORD, ped, x, y, z);
    }

    static void WARP_CHAR_INTO_CAR(PoolHandle ped, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_INTO_CAR, ped, vehicle);
    }

    static void WARP_CHAR_INTO_CAR_AS_PASSENGER(PoolHandle ped, PoolHandle vehicle, u32 seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_INTO_CAR_AS_PASSENGER, ped, vehicle, seatIndex);
    }
}