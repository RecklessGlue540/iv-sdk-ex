#pragma once

namespace ScriptNatives
{
    static void ADD_ARMOUR_TO_CHAR(Ped ped, unsigned int amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_ARMOUR_TO_CHAR, ped, amount);
    }

    static void ADD_CHAR_DECISION_MAKER_EVENT_RESPONSE(DecisionMaker dm, unsigned int eventid, unsigned int responseid, float param1, float param2, float param3, float param4, unsigned int unknown0_1, unsigned int unknown1_1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_CHAR_DECISION_MAKER_EVENT_RESPONSE, dm, eventid, responseid, param1, param2, param3, param4, unknown0_1, unknown1_1);
    }

    static void ADD_COMBAT_DECISION_MAKER_EVENT_RESPONSE(DecisionMaker dm, unsigned int eventid, unsigned int responseid, float param1, float param2, float param3, float param4, unsigned int unknown0_1, unsigned int unknown1_1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_COMBAT_DECISION_MAKER_EVENT_RESPONSE, dm, eventid, responseid, param1, param2, param3, param4, unknown0_1, unknown1_1);
    }

    static void ADD_GROUP_DECISION_MAKER_EVENT_RESPONSE(DecisionMaker dm, unsigned int eventid, unsigned int responseid, float param1, float param2, float param3, float param4, unsigned int unknown0_1, unsigned int unknown1_1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_GROUP_DECISION_MAKER_EVENT_RESPONSE, dm, eventid, responseid, param1, param2, param3, param4, unknown0_1, unknown1_1);
    }

    static void ADD_PED_TO_MISSION_DELETION_LIST(Ped ped, b8 Unk29)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_PED_TO_MISSION_DELETION_LIST, ped, Unk29);
    }

    static void ADD_SCENARIO_BLOCKING_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_SCENARIO_BLOCKING_AREA, x0, y0, z0, x1, y1, z1);
    }

    static void ALLOW_AUTO_CONVERSATION_LOOKATS(Ped ped, b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_AUTO_CONVERSATION_LOOKATS, ped, allow);
    }

    static void ALLOW_GANG_RELATIONSHIPS_TO_BE_CHANGED_BY_NEXT_COMMAND(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_GANG_RELATIONSHIPS_TO_BE_CHANGED_BY_NEXT_COMMAND, value);
    }

    static void ALLOW_REACTION_ANIMS(Ped ped, b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_REACTION_ANIMS, ped, allow);
    }

    static void ALLOW_SCENARIO_PEDS_TO_BE_RETURNED_BY_NEXT_COMMAND(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_SCENARIO_PEDS_TO_BE_RETURNED_BY_NEXT_COMMAND, value);
    }

    static void ALLOW_TARGET_WHEN_INJURED(Ped ped, b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_TARGET_WHEN_INJURED, ped, allow);
    }

    static void ALWAYS_USE_HEAD_ON_HORN_ANIM_WHEN_DEAD_IN_CAR(Ped ped, b8 use)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALWAYS_USE_HEAD_ON_HORN_ANIM_WHEN_DEAD_IN_CAR, ped, use);
    }

    static void APPLY_FORCE_TO_PED(Ped ped, unsigned int unknown0_3, float x, float y, float z, float spinX, float spinY, float spinZ, unsigned int unknown4_0, unsigned int unknown5_1, unsigned int unknown6_1, unsigned int unknown7_1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_APPLY_FORCE_TO_PED, ped, unknown0_3, x, y, z, spinX, spinY, spinZ, unknown4_0, unknown5_1, unknown6_1, unknown7_1);
    }

    static b8 ARE_ANY_CHARS_NEAR_CHAR(Ped ped, float radius)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_ARE_ANY_CHARS_NEAR_CHAR, ped, radius);
    }

    static b8 ARE_ENEMY_PEDS_IN_AREA(Ped ped, float x, float y, float z, float radius)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_ARE_ENEMY_PEDS_IN_AREA, ped, x, y, z, radius);
    }

    static void ATTACH_PED_TO_CAR(Ped ped, Vehicle vehicle, unsigned int unknown0_0, float offsetX, float offsetY, float offsetZ, float rotX, float rotY, float rotZ, b8 Unk65)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_CAR, ped, vehicle, unknown0_0, offsetX, offsetY, offsetZ, rotX, rotY, rotZ, Unk65);
    }

    static void ATTACH_PED_TO_CAR_PHYSICALLY(Ped ped, Vehicle car, int pedbone, float x, float y, float z, float angle, float Unk30, b8 Unk31, b8 Unk32)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_CAR_PHYSICALLY, ped, car, pedbone, x, y, z, angle, Unk30, Unk31, Unk32);
    }

    static void ATTACH_PED_TO_OBJECT(Ped ped, Object obj, int pedbone, float x, float y, float z, float angle, float Unk33, b8 Unk34, b8 Unk35)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_OBJECT, ped, obj, pedbone, x, y, z, angle, Unk33, Unk34, Unk35);
    }

    static void ATTACH_PED_TO_OBJECT_PHYSICALLY(Ped ped, Object obj, int pedbone, float x, float y, float z, float angle, float Unk36, b8 Unk37, b8 Unk38)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_OBJECT_PHYSICALLY, ped, obj, pedbone, x, y, z, angle, Unk36, Unk37, Unk38);
    }

    static void ATTACH_PED_TO_WORLD_PHYSICALLY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_PED_TO_WORLD_PHYSICALLY);
    }

    static void BEGIN_CHAR_SEARCH_CRITERIA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BEGIN_CHAR_SEARCH_CRITERIA);
    }

    static void BLEND_FROM_NM_WITH_ANIM(Ped ped, const char* AnimName0, const char* AnimName1, int Unk1, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLEND_FROM_NM_WITH_ANIM, ped, AnimName0, AnimName1, Unk1, x, y, z);
    }

    static void BLEND_OUT_CHAR_MOVE_ANIMS(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLEND_OUT_CHAR_MOVE_ANIMS, ped);
    }

    static void BLOCK_CHAR_AMBIENT_ANIMS(Ped ped, b8 block)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_AMBIENT_ANIMS, ped, block);
    }

    static void BLOCK_CHAR_GESTURE_ANIMS(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_GESTURE_ANIMS, ped, value);
    }

    static void BLOCK_CHAR_HEAD_IK(Ped ped, b8 block)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_HEAD_IK, ped, block);
    }

    static void BLOCK_CHAR_VISEME_ANIMS(Ped ped, b8 block)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_CHAR_VISEME_ANIMS, ped, block);
    }

    static void BLOCK_COWERING_IN_COVER(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_COWERING_IN_COVER, ped, set);
    }

    static void BLOCK_PED_WEAPON_SWITCHING(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_PED_WEAPON_SWITCHING, ped, value);
    }

    static void BLOCK_PEEKING_IN_COVER(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BLOCK_PEEKING_IN_COVER, ped, set);
    }

    static b8 CAN_CHAR_SEE_DEAD_CHAR(Ped ped, Ped pednext)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_CHAR_SEE_DEAD_CHAR, ped, pednext);
    }

    static b8 CAN_CREATE_RANDOM_CHAR(b8 flag0, b8 flag1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_CREATE_RANDOM_CHAR, flag0, flag1);
    }

    static b8 CHECK_NM_FEEDBACK(Ped ped, int id, b8 Unk13)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CHECK_NM_FEEDBACK, ped, id, Unk13);
    }

    static void CLEAR_ALL_CHAR_PROPS(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ALL_CHAR_PROPS, ped);
    }

    static void CLEAR_ALL_CHAR_RELATIONSHIPS(Ped ped, int relgroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ALL_CHAR_RELATIONSHIPS, ped, relgroup);
    }

    static void CLEAR_CHAR_DECISION_MAKER_EVENT_RESPONSE(DecisionMaker dm, unsigned int eventid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_DECISION_MAKER_EVENT_RESPONSE, dm, eventid);
    }

    static void CLEAR_CHAR_LAST_DAMAGE_BONE(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_LAST_DAMAGE_BONE, ped);
    }

    static void CLEAR_CHAR_LAST_DAMAGE_ENTITY(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_LAST_DAMAGE_ENTITY, ped);
    }

    static void CLEAR_CHAR_PROP(Ped ped, int unknown)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_PROP, ped, unknown);
    }

    static void CLEAR_CHAR_RELATIONSHIP(Ped ped, int reltype, int relgroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CHAR_RELATIONSHIP, ped, reltype, relgroup);
    }

    static void CLEAR_COMBAT_DECISION_MAKER_EVENT_RESPONSE(DecisionMaker dm, unsigned int eventid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_COMBAT_DECISION_MAKER_EVENT_RESPONSE, dm, eventid);
    }

    static void CLEAR_GROUP_DECISION_MAKER_EVENT_RESPONSE(DecisionMaker dm, unsigned int eventid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_GROUP_DECISION_MAKER_EVENT_RESPONSE, dm, eventid);
    }

    static void CLEAR_PED_NON_CREATION_AREA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_PED_NON_CREATION_AREA);
    }

    static void CLEAR_PED_NON_REMOVAL_AREA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_PED_NON_REMOVAL_AREA);
    }

    static void CLEAR_RELATIONSHIP(int p0, int p1, int p2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_RELATIONSHIP, p0, p1, p2);
    }

    static void CLEAR_ROOM_FOR_CHAR(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_CHAR, ped);
    }

    static void CLEAR_ROOM_FOR_DUMMY_CHAR(u32 ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_DUMMY_CHAR, ped);
    }

    static void CLEAR_SCRIPTED_CONVERSION_CENTRE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_SCRIPTED_CONVERSION_CENTRE);
    }

    static void COPY_ANIMATIONS(Ped ped, Ped pednext, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_ANIMATIONS, ped, pednext, speed);
    }

    static void COPY_CHAR_DECISION_MAKER(unsigned int type, DecisionMaker* pDM)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_CHAR_DECISION_MAKER, type, pDM);
    }

    static void COPY_COMBAT_DECISION_MAKER(unsigned int type, DecisionMaker* pDM)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_COMBAT_DECISION_MAKER, type, pDM);
    }

    static void COPY_GROUP_CHAR_DECISION_MAKER(unsigned int type, DecisionMaker* pDM)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_GROUP_CHAR_DECISION_MAKER, type, pDM);
    }

    static void COPY_GROUP_COMBAT_DECISION_MAKER(unsigned int type, DecisionMaker* pDM)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_GROUP_COMBAT_DECISION_MAKER, type, pDM);
    }

    static void COPY_SHARED_CHAR_DECISION_MAKER(unsigned int type, DecisionMaker* pDM)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_SHARED_CHAR_DECISION_MAKER, type, pDM);
    }

    static void COPY_SHARED_COMBAT_DECISION_MAKER(unsigned int type, DecisionMaker* pDM)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_COPY_SHARED_COMBAT_DECISION_MAKER, type, pDM);
    }

    static void CREATE_CHAR(int type, unsigned int model, float x, float y, float z, Ped* pPed, b8 unknownTrue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CHAR, type, model, x, y, z, pPed, unknownTrue);
    }

    static void CREATE_CHAR_AS_PASSENGER(Vehicle vehicle, unsigned int charType, unsigned int model, unsigned int passengerIndex, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CHAR_AS_PASSENGER, vehicle, charType, model, passengerIndex, pPed);
    }

    static void CREATE_CHAR_INSIDE_CAR(Vehicle vehicle, unsigned int charType, unsigned int model, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CHAR_INSIDE_CAR, vehicle, charType, model, pPed);
    }

    static void CREATE_DUMMY_CHAR(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_DUMMY_CHAR, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }

    static void CREATE_GROUP(b8 unknownFalse, Group* pGroup, b8 unknownTrue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_GROUP, unknownFalse, pGroup, unknownTrue);
    }

    static void CREATE_NM_MESSAGE(b8 Unk40, int id)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_NM_MESSAGE, Unk40, id);
    }

    static void CREATE_RANDOM_CHAR(float x, float y, float z, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CHAR, x, y, z, pPed);
    }

    static void CREATE_RANDOM_CHAR_AS_DRIVER(Vehicle vehicle, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CHAR_AS_DRIVER, vehicle, pPed);
    }

    static void CREATE_RANDOM_CHAR_AS_PASSENGER(Vehicle vehicle, unsigned int seat, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CHAR_AS_PASSENGER, vehicle, seat, pPed);
    }

    static void CREATE_RANDOM_FEMALE_CHAR(float x, float y, float z, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_FEMALE_CHAR, x, y, z, pPed);
    }

    static void CREATE_RANDOM_MALE_CHAR(float x, float y, float z, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_MALE_CHAR, x, y, z, pPed);
    }

    static void DAMAGE_CHAR(Ped ped, unsigned int hitPoints, b8 unknown)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DAMAGE_CHAR, ped, hitPoints, unknown);
    }

    static void DAMAGE_PED_BODY_PART(Ped ped, unsigned int part, unsigned int hitPoints)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DAMAGE_PED_BODY_PART, ped, part, hitPoints);
    }

    static void DELETE_CHAR(Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_CHAR, pPed);
    }

    static void DELETE_DUMMY_CHAR(u32 ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_DUMMY_CHAR, ped);
    }

    static void DETACH_PED(Ped ped, b8 unknown)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_PED, ped, unknown);
    }

    static void DETACH_PED_FROM_WITHIN_CAR(Ped ped, b8 unknown)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_PED_FROM_WITHIN_CAR, ped, unknown);
    }

    static b8 DOES_CHAR_EXIST(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_CHAR_EXIST, ped);
    }

    static b8 DOES_DECISION_MAKER_EXIST(DecisionMaker dm)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_DECISION_MAKER_EXIST, dm);
    }

    static b8 DOES_GROUP_EXIST(Group group)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_GROUP_EXIST, group);
    }

    static void DONT_REMOVE_CHAR(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_REMOVE_CHAR, ped);
    }

    static void DONT_SUPPRESS_ANY_PED_MODELS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_SUPPRESS_ANY_PED_MODELS);
    }

    static void DONT_SUPPRESS_PED_MODEL(unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_SUPPRESS_PED_MODEL, model);
    }

    static void ENABLE_ALL_PED_HELMETS(b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_ALL_PED_HELMETS, enable);
    }

    static void ENABLE_PED_HELMET(Ped ped, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_PED_HELMET, ped, enable);
    }

    static void END_CHAR_SEARCH_CRITERIA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_END_CHAR_SEARCH_CRITERIA);
    }

    static void EXPLODE_CHAR_HEAD(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CHAR_HEAD, ped);
    }

    static void FIRE_PED_WEAPON(Ped ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIRE_PED_WEAPON, ped, x, y, z);
    }

    static void FLUSH_SCENARIO_BLOCKING_AREAS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLUSH_SCENARIO_BLOCKING_AREAS);
    }

    static void FORCE_PED_PINNED_DOWN(Ped ped, b8 force, unsigned int timerMaybe)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_PED_PINNED_DOWN, ped, force, timerMaybe);
    }

    static void FORCE_PED_TO_FLEE_WHILST_DRIVING_VEHICLE(Ped ped, Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_PED_TO_FLEE_WHILST_DRIVING_VEHICLE, ped, vehicle);
    }

    static void FORCE_PED_TO_LOAD_COVER(Ped ped, b8 force)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_PED_TO_LOAD_COVER, ped, force);
    }

    static void FORCE_RANDOM_PED_TYPE(unsigned int type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_RANDOM_PED_TYPE, type);
    }

    static void FORCE_SPAWN_SCENARIO_PEDS_IN_AREA(float x, float y, float z, float radius, int Unk41)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_SPAWN_SCENARIO_PEDS_IN_AREA, x, y, z, radius, Unk41);
    }

    static void FREEZE_CHAR_POSITION(Ped ped, b8 frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CHAR_POSITION, ped, frozen);
    }

    static void FREEZE_CHAR_POSITION_AND_DONT_LOAD_COLLISION(Ped ped, b8 frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CHAR_POSITION_AND_DONT_LOAD_COLLISION, ped, frozen);
    }

    static const char* GET_ANIM_GROUP_FROM_CHAR(u32 ped)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_ANIM_GROUP_FROM_CHAR, ped);
    }

    static void GET_CAR_CHAR_IS_USING(Ped ped, Vehicle* pVehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_CHAR_IS_USING, ped, pVehicle);
    }

    static void GET_CHAR_ANIM_CURRENT_TIME(Ped ped, const char* animGroup, const char* animName, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_ANIM_CURRENT_TIME, ped, animGroup, animName, pValue);
    }

    static u32 GET_CHAR_ANIM_EVENT_TIME(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_ANIM_EVENT_TIME, a1, a2, a3, a4, a5);
    }

    static b8 GET_CHAR_ANIM_IS_EVENT(Ped ped, const char* AnimName0, const char* AnimName1, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CHAR_ANIM_IS_EVENT, ped, AnimName0, AnimName1, flag);
    }

    static void GET_CHAR_ANIM_TOTAL_TIME(Ped ped, const char* animGroup, const char* animName, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_ANIM_TOTAL_TIME, ped, animGroup, animName, pValue);
    }

    static void GET_CHAR_AREA_VISIBLE(u32 ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_AREA_VISIBLE, ped);
    }

    static void GET_CHAR_ARMOUR(Ped ped, unsigned int* pArmour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_ARMOUR, ped, pArmour);
    }

    static void GET_CHAR_COORDINATES(Ped ped, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_COORDINATES, ped, pX, pY, pZ);
    }

    static u32 GET_CHAR_DRAWABLE_VARIATION(Ped ped, int component)
    {
        return NativeInvoke::Invoke<ScriptAny>(NATIVE_GET_CHAR_DRAWABLE_VARIATION, ped, component);
    }

    static void GET_CHAR_EXTRACTED_DISPLACEMENT(Ped ped, b8 unknown, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_EXTRACTED_DISPLACEMENT, ped, unknown, pX, pY, pZ);
    }

    static void GET_CHAR_EXTRACTED_VELOCITY(Ped ped, b8 Unk5, float* x, float* y, float* z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_EXTRACTED_VELOCITY, ped, Unk5, x, y, z);
    }

    static u32 GET_CHAR_GRAVITY(u32 ped)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_GRAVITY, ped);
    }

    static void GET_CHAR_HEADING(Ped ped, f32* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HEADING, ped, pValue);
    }

    static void GET_CHAR_HEALTH(Ped ped, unsigned int* pHealth)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HEALTH, ped, pHealth);
    }

    static void GET_CHAR_HEIGHT_ABOVE_GROUND(Ped ped, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HEIGHT_ABOVE_GROUND, ped, pValue);
    }

    static void GET_CHAR_HIGHEST_PRIORITY_EVENT(Ped ped, int* event)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_HIGHEST_PRIORITY_EVENT, ped, event);
    }

    static u32 GET_CHAR_LAST_DAMAGE_BONE(u32 charId, u32* bone)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_LAST_DAMAGE_BONE, charId, bone);
    }

    static b8 GET_CHAR_MELEE_ACTION_FLAG0(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CHAR_MELEE_ACTION_FLAG0, ped);
    }

    static b8 GET_CHAR_MELEE_ACTION_FLAG1(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CHAR_MELEE_ACTION_FLAG1, ped);
    }

    static b8 GET_CHAR_MELEE_ACTION_FLAG2(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CHAR_MELEE_ACTION_FLAG2, ped);
    }

    static void GET_CHAR_MODEL(Ped ped, unsigned int* pModel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_MODEL, ped, pModel);
    }

    static void GET_CHAR_MODEL(Ped ped, int* pModel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_MODEL, ped, pModel);
    }

    static u32 GET_CHAR_MONEY(u32 charId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_MONEY, charId);
    }

    static void GET_CHAR_MOVE_ANIM_SPEED_MULTIPLIER(Ped ped, float* multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_MOVE_ANIM_SPEED_MULTIPLIER, ped, multiplier);
    }

    static void GET_CHAR_PROP_INDEX(Ped ped, int unknown, int* pIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_PROP_INDEX, ped, unknown, pIndex);
    }

    static b8 GET_CHAR_READY_TO_BE_EXECUTED(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CHAR_READY_TO_BE_EXECUTED, ped);
    }

    static b8 GET_CHAR_READY_TO_BE_STUNNED(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CHAR_READY_TO_BE_STUNNED, ped);
    }

    static void GET_CHAR_SPEED(Ped ped, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_SPEED, ped, pValue);
    }

    static b8 GET_CHAR_SWIM_STATE(Ped ped, int* state)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CHAR_SWIM_STATE, ped, state);
    }

    static u32 GET_CHAR_TEXTURE_VARIATION(Ped ped, unsigned int component)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CHAR_TEXTURE_VARIATION, ped, component);
    }

    static void GET_CHAR_VELOCITY(Ped ped, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_VELOCITY, ped, pX, pY, pZ);
    }

    static b8 GET_CHAR_WILL_COWER_INSTEAD_OF_FLEEING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CHAR_WILL_COWER_INSTEAD_OF_FLEEING, ped);
    }

    static b8 GET_CLOSEST_CHAR(float x, float y, float z, float radius, int unknown1, int unknown2, Ped* pPed)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CLOSEST_CHAR, x, y, z, radius, unknown1, unknown2, pPed);
    }

    static b8 GET_CREATE_RANDOM_COPS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CREATE_RANDOM_COPS);
    }

    static void GET_CURRENT_BASIC_COP_MODEL(unsigned int* pModel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_BASIC_COP_MODEL, pModel);
    }

    static void GET_CURRENT_COP_MODEL(unsigned int* pModel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_COP_MODEL, pModel);
    }

    static u32 GET_DAMAGE_TO_PED_BODY_PART(u32 charId, u32 bodyPart)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_DAMAGE_TO_PED_BODY_PART, charId, bodyPart);
    }

    static void GET_DEAD_CHAR_COORDINATES(Ped ped, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEAD_CHAR_COORDINATES, ped, pX, pY, pZ);
    }

    static void GET_DEAD_CHAR_PICKUP_COORDS(Ped ped, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEAD_CHAR_PICKUP_COORDS, ped, pX, pY, pZ);
    }

    static b8 GET_GROUP_CHAR_DUCKS_WHEN_AIMED_AT(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_GROUP_CHAR_DUCKS_WHEN_AIMED_AT, ped);
    }

    static void GET_GROUP_FORMATION(int group, int* formation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUP_FORMATION, group, formation);
    }

    static void GET_GROUP_FORMATION_SPACING(int group, float* spacing)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUP_FORMATION_SPACING, group, spacing);
    }

    static void GET_GROUP_LEADER(Group group, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUP_LEADER, group, pPed);
    }

    static void GET_GROUP_MEMBER(Group group, unsigned int index, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUP_MEMBER, group, index, pPed);
    }

    static void GET_GROUP_SIZE(Group group, unsigned int* pStartIndex, unsigned int* pCount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUP_SIZE, group, pStartIndex, pCount);
    }

    static void GET_INTERIOR_FROM_CHAR(Ped ped, Interior* pInterior)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_FROM_CHAR, ped, pInterior);
    }

    static void GET_INTERIOR_FROM_DUMMY_CHAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_FROM_DUMMY_CHAR);
    }

    static void GET_KEY_FOR_CHAR_IN_ROOM(Ped ped, unsigned int* pKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_KEY_FOR_CHAR_IN_ROOM, ped, pKey);
    }

    static u32 GET_KEY_FOR_DUMMY_CHAR_IN_ROOM(u32 ped, s32* room)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_KEY_FOR_DUMMY_CHAR_IN_ROOM, ped, room);
    }

    static u32 GET_MODEL_PED_IS_HOLDING(u32 charId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_MODEL_PED_IS_HOLDING, charId);
    }

    static void GET_NTH_GROUP_MEMBER(int group, int n, Ped* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NTH_GROUP_MEMBER, group, n, ped);
    }

    static u32 GET_NUMBER_OF_CHAR_DRAWABLE_VARIATIONS(Ped ped, unsigned int component)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_CHAR_DRAWABLE_VARIATIONS, ped, component);
    }

    static u32 GET_NUMBER_OF_CHAR_TEXTURE_VARIATIONS(Ped ped, unsigned int component, u32 unknown1)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_CHAR_TEXTURE_VARIATIONS, ped, component, unknown1);
    }

    static void GET_NUMBER_OF_FOLLOWERS(Ped ped, int* followers)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUMBER_OF_FOLLOWERS, ped, followers);
    }

    static u32 GET_OBJECT_PED_IS_HOLDING(u32 charId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_OBJECT_PED_IS_HOLDING, charId);
    }

    static void GET_OFFSET_FROM_CHAR_IN_WORLD_COORDS(Ped ped, float x, float y, float z, float* pOffX, float* pOffY, float* pOffZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_CHAR_IN_WORLD_COORDS, ped, x, y, z, pOffX, pOffY, pOffZ);
    }

    static void GET_PED_BONE_POSITION(Ped ped, unsigned int bone, float x, float y, float z, Vector3* pPosition)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_BONE_POSITION, ped, bone, x, y, z, pPosition);
    }

    static void GET_PED_GROUP_INDEX(Ped ped, unsigned int* pIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_GROUP_INDEX, ped, pIndex);
    }

    static void GET_PED_TYPE(Ped ped, unsigned int* pType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_TYPE, ped, pType);
    }

    static void GET_RANDOM_CHAR_IN_AREA_OFFSET_NO_SAVE(float x, float y, float z, float sx, float sy, float sz, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CHAR_IN_AREA_OFFSET_NO_SAVE, x, y, z, sx, sy, sz, pPed);
    }

    static void GIVE_PED_AMBIENT_OBJECT(Ped ped, unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PED_AMBIENT_OBJECT, ped, model);
    }

    static void GIVE_PED_FAKE_NETWORK_NAME(Ped ped, const char* name, int r, int g, int b, int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PED_FAKE_NETWORK_NAME, ped, name, r, g, b, a);
    }

    static void GIVE_PED_HELMET(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PED_HELMET, ped);
    }

    static void GIVE_PED_HELMET_WITH_OPTS(Ped ped, b8 Unk42)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PED_HELMET_WITH_OPTS, ped, Unk42);
    }

    static void GIVE_PED_PICKUP_OBJECT(Ped ped, Object obj, b8 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PED_PICKUP_OBJECT, ped, obj, flag);
    }

    static b8 HAS_CHAR_ANIM_FINISHED(Ped ped, const char* AnimName0, const char* AnimName1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CHAR_ANIM_FINISHED, ped, AnimName0, AnimName1);
    }

    static b8 HAS_CHAR_BEEN_ARRESTED(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CHAR_BEEN_ARRESTED, ped);
    }

    static b8 HAS_CHAR_BEEN_DAMAGED_BY_CAR(Ped ped, Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CHAR_BEEN_DAMAGED_BY_CAR, ped, vehicle);
    }

    static b8 HAS_CHAR_BEEN_DAMAGED_BY_CHAR(Ped ped, Ped otherChar, b8 unknownFalse)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CHAR_BEEN_DAMAGED_BY_CHAR, ped, otherChar, unknownFalse);
    }

    static b8 HAS_CHAR_BEEN_PHOTOGRAPHED(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CHAR_BEEN_PHOTOGRAPHED, ped);
    }

    static b8 HAS_CHAR_SPOTTED_CHAR(Ped ped, Ped otherChar)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CHAR_SPOTTED_CHAR, ped, otherChar);
    }

    static b8 HAS_CHAR_SPOTTED_CHAR_IN_FRONT(Ped ped, Ped otherChar)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CHAR_SPOTTED_CHAR_IN_FRONT, ped, otherChar);
    }

    static b8 IS_ANY_CHAR_SHOOTING_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_ANY_CHAR_SHOOTING_IN_AREA, x0, y0, z0, x1, y1, z1, flag);
    }

    static b8 IS_CHAR_DEAD(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_DEAD, ped);
    }

    static b8 IS_CHAR_DUCKING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_DUCKING, ped);
    }

    static b8 IS_CHAR_FACING_CHAR(Ped ped, Ped otherChar, float angle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_FACING_CHAR, ped, otherChar, angle);
    }

    static b8 IS_CHAR_FATALLY_INJURED(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_FATALLY_INJURED, ped);
    }

    static b8 IS_CHAR_GESTURING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_GESTURING, ped);
    }

    static b8 IS_CHAR_GETTING_IN_TO_A_CAR(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_GETTING_IN_TO_A_CAR, ped);
    }

    static b8 IS_CHAR_HEALTH_GREATER(Ped ped, unsigned int health)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_HEALTH_GREATER, ped, health);
    }

    static b8 IS_CHAR_INJURED(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_INJURED, ped);
    }

    static b8 IS_CHAR_IN_AIR(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_AIR, ped);
    }

    static b8 IS_CHAR_IN_ANGLED_AREA_2D(Ped ped, float x1, float y1, float x2, float y2, float unknown, b8 unknownFalse)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_ANGLED_AREA_2D, ped, x1, y1, x2, y2, unknown, unknownFalse);
    }

    static b8 IS_CHAR_IN_ANGLED_AREA_3D(Ped ped, float x1, float y1, float z1, float x2, float y2, float z2, float unknown, b8 unknownFalse)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_ANGLED_AREA_3D, ped, x1, y1, z1, x2, y2, z2, unknown, unknownFalse);
    }

    static b8 IS_CHAR_IN_ANY_BOAT(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_ANY_BOAT, ped);
    }

    static b8 IS_CHAR_IN_ANY_CAR(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_ANY_CAR, ped);
    }

    static b8 IS_CHAR_IN_ANY_HELI(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_ANY_HELI, ped);
    }

    static b8 IS_CHAR_IN_ANY_PLANE(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_ANY_PLANE, ped);
    }

    static b8 IS_CHAR_IN_ANY_POLICE_VEHICLE(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_ANY_POLICE_VEHICLE, ped);
    }

    static b8 IS_CHAR_IN_ANY_TRAIN(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_ANY_TRAIN, ped);
    }

    static b8 IS_CHAR_IN_AREA_2D(Ped ped, float x1, float y1, float x2, float y2, b8 unknownFalse)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_AREA_2D, ped, x1, y1, x2, y2, unknownFalse);
    }

    static b8 IS_CHAR_IN_AREA_3D(Ped ped, float x1, float y1, float z1, float x2, float y2, float z2, b8 unknownFalse)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_AREA_3D, ped, x1, y1, z1, x2, y2, z2, unknownFalse);
    }

    static b8 IS_CHAR_IN_AREA_ON_FOOT_2D(Ped ped, float x1, float y1, float x2, float y2, b8 unknownFalse)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_AREA_ON_FOOT_2D, ped, x1, y1, x2, y2, unknownFalse);
    }

    static b8 IS_CHAR_IN_CAR(Ped ped, Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_CAR, ped, vehicle);
    }

    static b8 IS_CHAR_IN_FLYING_VEHICLE(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_FLYING_VEHICLE, ped);
    }

    static b8 IS_CHAR_IN_MELEE_COMBAT(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_MELEE_COMBAT, ped);
    }

    static b8 IS_CHAR_IN_MODEL(Ped ped, unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_MODEL, ped, model);
    }

    static b8 IS_CHAR_IN_TAXI(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_TAXI, ped);
    }

    static b8 IS_CHAR_IN_WATER(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_WATER, ped);
    }

    static b8 IS_CHAR_IN_ZONE(Ped ped, const char* zonename)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_IN_ZONE, ped, zonename);
    }

    static b8 IS_CHAR_MALE(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_MALE, ped);
    }

    static b8 IS_CHAR_MODEL(Ped ped, unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_MODEL, ped, model);
    }

    static b8 IS_CHAR_ON_ANY_BIKE(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_ON_ANY_BIKE, ped);
    }

    static b8 IS_CHAR_ON_FOOT(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_ON_FOOT, ped);
    }

    static b8 IS_CHAR_ON_SCREEN(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_ON_SCREEN, ped);
    }

    static b8 IS_CHAR_PLAYING_ANIM(Ped ped, const char* animSet, const char* animName)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_PLAYING_ANIM, ped, animSet, animName);
    }

    static b8 IS_CHAR_RESPONDING_TO_ANY_EVENT(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_RESPONDING_TO_ANY_EVENT, ped);
    }

    static b8 IS_CHAR_RESPONDING_TO_EVENT(Ped ped, int eventid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_RESPONDING_TO_EVENT, ped, eventid);
    }

    static b8 IS_CHAR_SHOOTING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_SHOOTING, ped);
    }

    static b8 IS_CHAR_SHOOTING_IN_AREA(Ped ped, float x1, float y1, float x2, float y2, b8 unknownFalse)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_SHOOTING_IN_AREA, ped, x1, y1, x2, y2, unknownFalse);
    }

    static b8 IS_CHAR_SITTING_IN_ANY_CAR(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_SITTING_IN_ANY_CAR, ped);
    }

    static b8 IS_CHAR_SITTING_IN_CAR(Ped ped, Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_SITTING_IN_CAR, ped, vehicle);
    }

    static b8 IS_CHAR_STOPPED(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_STOPPED, ped);
    }

    static b8 IS_CHAR_STUCK_UNDER_CAR(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_STUCK_UNDER_CAR, ped);
    }

    static b8 IS_CHAR_SWIMMING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_SWIMMING, ped);
    }

    static b8 IS_CHAR_TOUCHING_CHAR(Ped ped, Ped otherChar)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_TOUCHING_CHAR, ped, otherChar);
    }

    static b8 IS_CHAR_TOUCHING_OBJECT(Ped ped, Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_TOUCHING_OBJECT, ped, obj);
    }

    static b8 IS_CHAR_TOUCHING_OBJECT_ON_FOOT(Ped ped, Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_TOUCHING_OBJECT_ON_FOOT, ped, obj);
    }

    static b8 IS_CHAR_TOUCHING_VEHICLE(Ped ped, Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_TOUCHING_VEHICLE, ped, vehicle);
    }

    static b8 IS_CHAR_TRYING_TO_ENTER_A_LOCKED_CAR(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_TRYING_TO_ENTER_A_LOCKED_CAR, ped);
    }

    static b8 IS_CHAR_USING_ANY_SCENARIO(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_USING_ANY_SCENARIO, ped);
    }

    static b8 IS_CHAR_USING_SCENARIO(Ped ped, const char* scenarioName)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_USING_SCENARIO, ped, scenarioName);
    }

    static b8 IS_CHAR_VISIBLE(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_VISIBLE, ped);
    }

    static b8 IS_CHAR_WAITING_FOR_WORLD_COLLISION(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CHAR_WAITING_FOR_WORLD_COLLISION, ped);
    }

    static b8 IS_COP_PED_IN_AREA_3D_NO_SAVE(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_COP_PED_IN_AREA_3D_NO_SAVE, x0, y0, z0, x1, y1, z1);
    }

    static b8 IS_GROUP_LEADER(Ped ped, Group group)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GROUP_LEADER, ped, group);
    }

    static b8 IS_GROUP_MEMBER(Ped ped, Group group)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GROUP_MEMBER, ped, group);
    }

    static b8 IS_PEDS_VEHICLE_HOT(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PEDS_VEHICLE_HOT, ped);
    }

    static b8 IS_PED_ATTACHED_TO_ANY_CAR(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_ATTACHED_TO_ANY_CAR, ped);
    }

    static b8 IS_PED_ATTACHED_TO_OBJECT(Ped ped, Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_ATTACHED_TO_OBJECT, ped, obj);
    }

    static b8 IS_PED_A_MISSION_PED(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_A_MISSION_PED, ped);
    }

    static b8 IS_PED_BEING_JACKED(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_BEING_JACKED, ped);
    }

    static b8 IS_PED_CLIMBING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_CLIMBING, ped);
    }

    static b8 IS_PED_DOING_DRIVEBY(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_DOING_DRIVEBY, ped);
    }

    static b8 IS_PED_FLEEING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_FLEEING, ped);
    }

    static b8 IS_PED_HOLDING_AN_OBJECT(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_HOLDING_AN_OBJECT, ped);
    }

    static b8 IS_PED_IN_COMBAT(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_IN_COMBAT, ped);
    }

    static b8 IS_PED_IN_COVER(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_IN_COVER, ped);
    }

    static b8 IS_PED_IN_GROUP(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_IN_GROUP, ped);
    }

    static b8 IS_PED_JACKING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_JACKING, ped);
    }

    static b8 IS_PED_LOOKING_AT_CAR(Ped ped, Vehicle car)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_LOOKING_AT_CAR, ped, car);
    }

    static b8 IS_PED_LOOKING_AT_OBJECT(Ped ped, Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_LOOKING_AT_OBJECT, ped, obj);
    }

    static b8 IS_PED_LOOKING_AT_PED(Ped ped, Ped otherChar)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_LOOKING_AT_PED, ped, otherChar);
    }

    static b8 IS_PED_PINNED_DOWN(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_PINNED_DOWN, ped);
    }

    static b8 IS_PED_RAGDOLL(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_RAGDOLL, ped);
    }

    static b8 IS_PED_RETREATING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PED_RETREATING, ped);
    }

    static b8 IS_PLAYER_BEING_ARRESTED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_BEING_ARRESTED);
    }

    static b8 IS_RELATIONSHIP_SET(int Unk493, int Unk494, int Unk495)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_RELATIONSHIP_SET, Unk493, Unk494, Unk495);
    }

    static void KNOCK_PED_OFF_BIKE(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_KNOCK_PED_OFF_BIKE, vehicle);
    }

    static void LISTEN_TO_PLAYER_GROUP_COMMANDS(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LISTEN_TO_PLAYER_GROUP_COMMANDS, ped, set);
    }

    static void LOAD_CHAR_DECISION_MAKER(unsigned int type, DecisionMaker* pDM)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_CHAR_DECISION_MAKER, type, pDM);
    }

    static void LOAD_COMBAT_DECISION_MAKER(unsigned int type, DecisionMaker* pDM)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_COMBAT_DECISION_MAKER, type, pDM);
    }

    static b8 LOCATE_CHAR_ANY_MEANS_2D(Ped ped, float x0, float y0, float x1, float y1, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ANY_MEANS_2D, ped, x0, y0, x1, y1, flag);
    }

    static b8 LOCATE_CHAR_ANY_MEANS_3D(Ped ped, float x0, float y0, float z0, float x1, float y1, float z1, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ANY_MEANS_3D, ped, x0, y0, z0, x1, y1, z1, flag);
    }

    static b8 LOCATE_CHAR_ANY_MEANS_CAR_2D(Ped ped, Vehicle car, float x, float y, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ANY_MEANS_CAR_2D, ped, car, x, y, flag);
    }

    static b8 LOCATE_CHAR_ANY_MEANS_CAR_3D(Ped ped, Vehicle car, float x, float y, float z, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ANY_MEANS_CAR_3D, ped, car, x, y, z, flag);
    }

    static b8 LOCATE_CHAR_ANY_MEANS_CHAR_2D(Ped ped, Ped pednext, float x, float y, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ANY_MEANS_CHAR_2D, ped, pednext, x, y, flag);
    }

    static b8 LOCATE_CHAR_ANY_MEANS_CHAR_3D(Ped ped, Ped pednext, float x, float y, float z, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ANY_MEANS_CHAR_3D, ped, pednext, x, y, z, flag);
    }

    static b8 LOCATE_CHAR_ANY_MEANS_OBJECT_2D(Ped ped, Object obj, float x, float y, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ANY_MEANS_OBJECT_2D, ped, obj, x, y, flag);
    }

    static b8 LOCATE_CHAR_ANY_MEANS_OBJECT_3D(Ped ped, Object obj, float x, float y, float z, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ANY_MEANS_OBJECT_3D, ped, obj, x, y, z, flag);
    }

    static b8 LOCATE_CHAR_IN_CAR_2D(Ped ped, float x0, float y0, float x1, float y1, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_IN_CAR_2D, ped, x0, y0, x1, y1, flag);
    }

    static b8 LOCATE_CHAR_IN_CAR_3D(Ped ped, float x0, float y0, float z0, float x1, float y1, float z, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_IN_CAR_3D, ped, x0, y0, z0, x1, y1, z, flag);
    }

    static b8 LOCATE_CHAR_IN_CAR_CAR_2D(Ped ped, Vehicle car, float x, float y, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_IN_CAR_CAR_2D, ped, car, x, y, flag);
    }

    static b8 LOCATE_CHAR_IN_CAR_CAR_3D(Ped ped, Vehicle car, float x, float y, float z, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_IN_CAR_CAR_3D, ped, car, x, y, z, flag);
    }

    static b8 LOCATE_CHAR_IN_CAR_CHAR_2D(Ped ped, Ped pednext, float x, float y, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_IN_CAR_CHAR_2D, ped, pednext, x, y, flag);
    }

    static b8 LOCATE_CHAR_IN_CAR_CHAR_3D(Ped ped, Vehicle pednext, float x, float y, float z, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_IN_CAR_CHAR_3D, ped, pednext, x, y, z, flag);
    }

    static b8 LOCATE_CHAR_IN_CAR_OBJECT_2D(Ped ped, Object obj, float x, float y, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_IN_CAR_OBJECT_2D, ped, obj, x, y, flag);
    }

    static b8 LOCATE_CHAR_IN_CAR_OBJECT_3D(Ped ped, Object obj, float x, float y, float z, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_IN_CAR_OBJECT_3D, ped, obj, x, y, z, flag);
    }

    static b8 LOCATE_CHAR_ON_FOOT_2D(Ped ped, float x0, float y0, float x1, float y1, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ON_FOOT_2D, ped, x0, y0, x1, y1, flag);
    }

    static b8 LOCATE_CHAR_ON_FOOT_3D(Ped ped, float x0, float y0, float z0, float x1, float y1, float z1, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ON_FOOT_3D, ped, x0, y0, z0, x1, y1, z1, flag);
    }

    static b8 LOCATE_CHAR_ON_FOOT_CAR_2D(Ped ped, Vehicle car, float x, float y, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ON_FOOT_CAR_2D, ped, car, x, y, flag);
    }

    static b8 LOCATE_CHAR_ON_FOOT_CAR_3D(Ped ped, Vehicle car, float x, float y, float z, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ON_FOOT_CAR_3D, ped, car, x, y, z, flag);
    }

    static b8 LOCATE_CHAR_ON_FOOT_CHAR_2D(Ped ped, Ped pednext, float x, float y, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ON_FOOT_CHAR_2D, ped, pednext, x, y, flag);
    }

    static b8 LOCATE_CHAR_ON_FOOT_CHAR_3D(Ped ped, Ped pednext, float x, float y, float z, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ON_FOOT_CHAR_3D, ped, pednext, x, y, z, flag);
    }

    static b8 LOCATE_CHAR_ON_FOOT_OBJECT_2D(Ped ped, Object obj, float x, float y, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ON_FOOT_OBJECT_2D, ped, obj, x, y, flag);
    }

    static b8 LOCATE_CHAR_ON_FOOT_OBJECT_3D(Ped ped, Object obj, float x, float y, float z, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CHAR_ON_FOOT_OBJECT_3D, ped, obj, x, y, z, flag);
    }

    static void MARK_CHAR_AS_NO_LONGER_NEEDED(Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_CHAR_AS_NO_LONGER_NEEDED, pPed);
    }

    static void REGISTER_HATED_TARGETS_AROUND_PED(Ped ped, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_HATED_TARGETS_AROUND_PED, ped, radius);
    }

    static void REGISTER_HATED_TARGETS_IN_AREA(Ped ped, float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_HATED_TARGETS_IN_AREA, ped, x, y, z, radius);
    }

    static void REGISTER_TARGET(Ped ped, Ped target)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_TARGET, ped, target);
    }

    static void REMOVE_ALL_INACTIVE_GROUPS_FROM_CLEANUP_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_INACTIVE_GROUPS_FROM_CLEANUP_LIST);
    }

    static void REMOVE_CHAR_DEFENSIVE_AREA(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_DEFENSIVE_AREA, ped);
    }

    static void REMOVE_CHAR_ELEGANTLY(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_ELEGANTLY, ped);
    }

    static void REMOVE_CHAR_FROM_CAR_MAINTAIN_POSITION(Ped ped, Vehicle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_FROM_CAR_MAINTAIN_POSITION, ped, car);
    }

    static void REMOVE_CHAR_FROM_GROUP(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CHAR_FROM_GROUP, ped);
    }

    static void REMOVE_DECISION_MAKER(DecisionMaker dm)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_DECISION_MAKER, dm);
    }

    static void REMOVE_FAKE_NETWORK_NAME_FROM_PED(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_FAKE_NETWORK_NAME_FROM_PED, ped);
    }

    static void REMOVE_GROUP(Group group)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_GROUP, group);
    }

    static void REMOVE_PED_HELMET(Ped ped, b8 removed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PED_HELMET, ped, removed);
    }

    static void RESET_VISIBLE_PED_DAMAGE(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_VISIBLE_PED_DAMAGE, ped);
    }

    static void REVIVE_INJURED_PED(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REVIVE_INJURED_PED, ped);
    }

    static void SEARCH_CRITERIA_CONSIDER_PEDS_WITH_FLAG_FALSE(int flagid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEARCH_CRITERIA_CONSIDER_PEDS_WITH_FLAG_FALSE, flagid);
    }

    static void SEARCH_CRITERIA_CONSIDER_PEDS_WITH_FLAG_TRUE(unsigned int flagId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEARCH_CRITERIA_CONSIDER_PEDS_WITH_FLAG_TRUE, flagId);
    }

    static void SEARCH_CRITERIA_REJECT_PEDS_WITH_FLAG_FALSE(int flagid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEARCH_CRITERIA_REJECT_PEDS_WITH_FLAG_FALSE, flagid);
    }

    static void SEARCH_CRITERIA_REJECT_PEDS_WITH_FLAG_TRUE(unsigned int flagId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEARCH_CRITERIA_REJECT_PEDS_WITH_FLAG_TRUE, flagId);
    }

    static void SEND_NM_MESSAGE(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEND_NM_MESSAGE, ped);
    }

    static void SET_ADVANCED_BOOL_IN_DECISION_MAKER(int dm, int Unk844, int Unk845, int Unk846, b8 Unk847)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ADVANCED_BOOL_IN_DECISION_MAKER, dm, Unk844, Unk845, Unk846, Unk847);
    }

    static void SET_ALLOW_DUMMY_CONVERSIONS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALLOW_DUMMY_CONVERSIONS, set);
    }

    static void SET_ANIM_GROUP_FOR_CHAR(Ped ped, const char* grname)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ANIM_GROUP_FOR_CHAR, ped, grname);
    }

    static void SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLOCKING_OF_NON_TEMPORARY_EVENTS, ped, value);
    }

    static void SET_CAN_TARGET_CHAR_WITHOUT_LOS(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAN_TARGET_CHAR_WITHOUT_LOS, ped, set);
    }

    static void SET_CHAR_ACCURACY(Ped ped, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ACCURACY, ped, value);
    }

    static void SET_CHAR_ALLOWED_TO_DUCK(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ALLOWED_TO_DUCK, ped, set);
    }

    static void SET_CHAR_ALL_ANIMS_SPEED(Ped ped, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ALL_ANIMS_SPEED, ped, speed);
    }

    static void SET_CHAR_ANGLED_DEFENSIVE_AREA(Ped ped, float x0, float y0, float z0, float x1, float y1, float z1, float angle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ANGLED_DEFENSIVE_AREA, ped, x0, y0, z0, x1, y1, z1, angle);
    }

    static void SET_CHAR_ANIM_CURRENT_TIME(Ped ped, const char* AnimName0, const char* AnimName1, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ANIM_CURRENT_TIME, ped, AnimName0, AnimName1, time);
    }

    static b8 SET_CHAR_ANIM_PLAYING_FLAG(Ped ped, const char* AnimName0, const char* AnimName1, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SET_CHAR_ANIM_PLAYING_FLAG, ped, AnimName0, AnimName1, flag);
    }

    static void SET_CHAR_ANIM_SPEED(Ped ped, const char* AnimName0, const char* AnimName1, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ANIM_SPEED, ped, AnimName0, AnimName1, speed);
    }

    static void SET_CHAR_AS_ENEMY(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_AS_ENEMY, ped, value);
    }

    static void SET_CHAR_AS_MISSION_CHAR(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_AS_MISSION_CHAR, ped);
    }

    static void SET_CHAR_BLEEDING(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_BLEEDING, ped, set);
    }

    static void SET_CHAR_BULLETPROOF_VEST(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_BULLETPROOF_VEST, ped, set);
    }

    static void SET_CHAR_CANT_BE_DRAGGED_OUT(Ped ped, b8 enabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CANT_BE_DRAGGED_OUT, ped, enabled);
    }

    static void SET_CHAR_CAN_BE_KNOCKED_OFF_BIKE(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CAN_BE_KNOCKED_OFF_BIKE, ped, value);
    }

    static void SET_CHAR_CAN_BE_SHOT_IN_VEHICLE(Ped ped, b8 enabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CAN_BE_SHOT_IN_VEHICLE, ped, enabled);
    }

    static void SET_CHAR_CAN_SMASH_GLASS(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CAN_SMASH_GLASS, ped, set);
    }

    static void SET_CHAR_CLIMB_ANIM_RATE(Ped ped, float rate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_CLIMB_ANIM_RATE, ped, rate);
    }

    static void SET_CHAR_COLLISION(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COLLISION, ped, set);
    }

    static void SET_CHAR_COMPONENT_VARIATION(Ped ped, unsigned int component, unsigned int modelVariation, unsigned int textureVariation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COMPONENT_VARIATION, ped, component, modelVariation, textureVariation);
    }

    static void SET_CHAR_COORDINATES(Ped ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES, ped, x, y, z);
    }

    static void SET_CHAR_COORDINATES_DONT_WARP_GANG(Ped ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES_DONT_WARP_GANG, ped, x, y, z);
    }

    static void SET_CHAR_COORDINATES_DONT_WARP_GANG_NO_OFFSET(Ped ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES_DONT_WARP_GANG_NO_OFFSET, ped, x, y, z);
    }

    static void SET_CHAR_COORDINATES_NO_OFFSET(Ped ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_COORDINATES_NO_OFFSET, ped, x, y, z);
    }

    static void SET_CHAR_DECISION_MAKER(Ped ped, DecisionMaker dm)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DECISION_MAKER, ped, dm);
    }

    static void SET_CHAR_DECISION_MAKER_TO_DEFAULT(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DECISION_MAKER_TO_DEFAULT, ped);
    }

    static void SET_CHAR_DEFAULT_COMPONENT_VARIATION(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DEFAULT_COMPONENT_VARIATION, ped);
    }

    static void SET_CHAR_DEFENSIVE_AREA_ATTACHED_TO_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DEFENSIVE_AREA_ATTACHED_TO_CAR);
    }

    static void SET_CHAR_DEFENSIVE_AREA_ATTACHED_TO_PED(Ped ped, Ped pednext, float x0, float y0, float z0, float x1, float y1, float z1, int Unk7, int Unk8)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DEFENSIVE_AREA_ATTACHED_TO_PED, ped, pednext, x0, y0, z0, x1, y1, z1, Unk7, Unk8);
    }

    static void SET_CHAR_DESIRED_HEADING(Ped ped, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DESIRED_HEADING, ped, heading);
    }

    static void SET_CHAR_DIES_INSTANTLY_IN_WATER(Ped ped, b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DIES_INSTANTLY_IN_WATER, ped, allow);
    }

    static void SET_CHAR_DROWNS_IN_SINKING_VEHICLE(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DROWNS_IN_SINKING_VEHICLE, ped, set);
    }

    static void SET_CHAR_DROWNS_IN_WATER(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DROWNS_IN_WATER, ped, set);
    }

    static void SET_CHAR_DRUGGED_UP(Ped ped, b8 drugged)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DRUGGED_UP, ped, drugged);
    }

    static void SET_CHAR_DUCKING(u32 charId, bool duck)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DUCKING, charId, duck);
    }

    static void SET_CHAR_DUCKING_TIMED(Ped ped, int timed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_DUCKING_TIMED, ped, timed);
    }

    static void SET_CHAR_FIRE_DAMAGE_MULTIPLIER(Ped ped, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_FIRE_DAMAGE_MULTIPLIER, ped, multiplier);
    }

    static void SET_CHAR_FORCE_DIE_IN_CAR(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_FORCE_DIE_IN_CAR, ped, set);
    }

    static void SET_CHAR_GESTURE_GROUP(Ped ped, const char* AnimGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_GESTURE_GROUP, ped, AnimGroup);
    }

    static void SET_CHAR_GET_OUT_UPSIDE_DOWN_CAR(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_GET_OUT_UPSIDE_DOWN_CAR, ped, set);
    }

    static void SET_CHAR_GRAVITY(Ped ped, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_GRAVITY, ped, value);
    }

    static void SET_CHAR_HEADING(Ped ped, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_HEADING, ped, heading);
    }

    static void SET_CHAR_HEALTH(Ped ped, unsigned int health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_HEALTH, ped, health);
    }

    static void SET_CHAR_INVINCIBLE(Ped ped, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_INVINCIBLE, ped, enable);
    }

    static void SET_CHAR_IN_CUTSCENE(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_IN_CUTSCENE, ped, set);
    }

    static void SET_CHAR_IS_TARGET_PRIORITY(Ped ped, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_IS_TARGET_PRIORITY, ped, enable);
    }

    static void SET_CHAR_KEEP_TASK(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_KEEP_TASK, ped, value);
    }

    static void SET_CHAR_MAX_HEALTH(Ped ped, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MAX_HEALTH, ped, value);
    }

    static void SET_CHAR_MAX_TIME_IN_WATER(Ped ped, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MAX_TIME_IN_WATER, ped, time);
    }

    static void SET_CHAR_MAX_TIME_UNDERWATER(Ped ped, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MAX_TIME_UNDERWATER, ped, time);
    }

    static void SET_CHAR_MELEE_ACTION_FLAG0(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_ACTION_FLAG0, ped, set);
    }

    static void SET_CHAR_MELEE_ACTION_FLAG1(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_ACTION_FLAG1, ped, set);
    }

    static void SET_CHAR_MELEE_ACTION_FLAG2(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_ACTION_FLAG2, ped, set);
    }

    static void SET_CHAR_MELEE_MOVEMENT_CONSTAINT_BOX(u32 ped, float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MELEE_MOVEMENT_CONSTAINT_BOX, ped, x0, y0, z0, x1, y1, z1);
    }

    static void SET_CHAR_MONEY(Ped ped, unsigned int amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MONEY, ped, amount);
    }

    static void SET_CHAR_MOVE_ANIM_SPEED_MULTIPLIER(Ped ped, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_MOVE_ANIM_SPEED_MULTIPLIER, ped, multiplier);
    }

    static void SET_CHAR_NAME_DEBUG(Ped ped, const char* debugName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NAME_DEBUG, ped, debugName);
    }

    static void SET_CHAR_NEVER_LEAVES_GROUP(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NEVER_LEAVES_GROUP, ped, value);
    }

    static void SET_CHAR_NEVER_TARGETTED(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NEVER_TARGETTED, ped, set);
    }

    static void SET_CHAR_NOT_DAMAGED_BY_RELATIONSHIP_GROUP(Ped ped, int relationshipGroup, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_NOT_DAMAGED_BY_RELATIONSHIP_GROUP, ped, relationshipGroup, enable);
    }

    static void SET_CHAR_ONLY_DAMAGED_BY_PLAYER(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ONLY_DAMAGED_BY_PLAYER, ped, set);
    }

    static void SET_CHAR_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(Ped ped, b8 set, int relgroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP, ped, set, relgroup);
    }

    static void SET_CHAR_PROOFS(Ped ped, b8 unknown0, b8 fallingDamage, b8 unknown1, b8 unknown2, b8 meleeDamage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROOFS, ped, unknown0, fallingDamage, unknown1, unknown2, meleeDamage);
    }

    static void SET_CHAR_PROP_INDEX(Ped ped, unsigned int propType, unsigned int index)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROP_INDEX, ped, propType, index);
    }

    static void SET_CHAR_PROP_INDEX_TEXTURE(Ped ped, unsigned int propType, unsigned int index, unsigned int texture)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROP_INDEX_TEXTURE, ped, propType, index, texture);
    }

    static void SET_CHAR_PROVIDE_COVERING_FIRE(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_PROVIDE_COVERING_FIRE, ped, set);
    }

    static void SET_CHAR_RANDOM_COMPONENT_VARIATION(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_RANDOM_COMPONENT_VARIATION, ped);
    }

    static void SET_CHAR_READY_TO_BE_EXECUTED(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_READY_TO_BE_EXECUTED, ped, set);
    }

    static void SET_CHAR_READY_TO_BE_STUNNED(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_READY_TO_BE_STUNNED, ped, set);
    }

    static void SET_CHAR_RELATIONSHIP(Ped ped, unsigned int relationshipLevel, int relationshipGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_RELATIONSHIP, ped, relationshipLevel, relationshipGroup);
    }

    static void SET_CHAR_RELATIONSHIP_GROUP(Ped ped, int relationshipGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_RELATIONSHIP_GROUP, ped, relationshipGroup);
    }

    static void SET_CHAR_ROTATION(Ped ped, float xr, float yr, float zr)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_ROTATION, ped, xr, yr, zr);
    }

    static void SET_CHAR_SHOOT_RATE(Ped ped, int rate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SHOOT_RATE, ped, rate);
    }

    static void SET_CHAR_SIGNAL_AFTER_KILL(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SIGNAL_AFTER_KILL, ped, set);
    }

    static void SET_CHAR_SPHERE_DEFENSIVE_AREA(Ped ped, float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SPHERE_DEFENSIVE_AREA, ped, x, y, z, radius);
    }

    static void SET_CHAR_STAY_IN_CAR_WHEN_JACKED(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_STAY_IN_CAR_WHEN_JACKED, ped, set);
    }

    static void SET_CHAR_SUFFERS_CRITICAL_HITS(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_SUFFERS_CRITICAL_HITS, ped, value);
    }

    static void SET_CHAR_USES_DEAFULT_ANIM_GROUP_WHEN_FLEEING(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_USES_DEAFULT_ANIM_GROUP_WHEN_FLEEING, ped, set);
    }

    static void SET_CHAR_USES_UPPERBODY_DAMAGE_ANIMS_ONLY(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_USES_UPPERBODY_DAMAGE_ANIMS_ONLY, ped, set);
    }

    static void SET_CHAR_VELOCITY(Ped ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_VELOCITY, ped, x, y, z);
    }

    static void SET_CHAR_VISIBLE(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_VISIBLE, ped, value);
    }

    static void SET_CHAR_WANTED_BY_POLICE(Ped ped, b8 wanted)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WANTED_BY_POLICE, ped, wanted);
    }

    static void SET_CHAR_WATCH_MELEE(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WATCH_MELEE, ped, set);
    }

    static void SET_CHAR_WILL_COWER_INSTEAD_OF_FLEEING(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_COWER_INSTEAD_OF_FLEEING, ped, set);
    }

    static void SET_CHAR_WILL_DO_DRIVEBYS(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_DO_DRIVEBYS, ped, value);
    }

    static void SET_CHAR_WILL_FLY_THROUGH_WINDSCREEN(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_FLY_THROUGH_WINDSCREEN, ped, value);
    }

    static void SET_CHAR_WILL_LEAVE_CAR_IN_COMBAT(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_LEAVE_CAR_IN_COMBAT, ped, set);
    }

    static void SET_CHAR_WILL_MOVE_WHEN_INJURED(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_MOVE_WHEN_INJURED, ped, value);
    }

    static void SET_CHAR_WILL_ONLY_FIRE_WITH_CLEAR_LOS(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_ONLY_FIRE_WITH_CLEAR_LOS, ped, set);
    }

    static void SET_CHAR_WILL_REMAIN_ON_BOAT_AFTER_MISSION_ENDS(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_REMAIN_ON_BOAT_AFTER_MISSION_ENDS, ped, set);
    }

    static void SET_CHAR_WILL_USE_CARS_IN_COMBAT(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_USE_CARS_IN_COMBAT, ped, value);
    }

    static void SET_CHAR_WILL_USE_COVER(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CHAR_WILL_USE_COVER, ped, value);
    }

    static void SET_COMBAT_DECISION_MAKER(Ped ped, DecisionMaker dm)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_COMBAT_DECISION_MAKER, ped, dm);
    }

    static void SET_CREATE_RANDOM_COPS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CREATE_RANDOM_COPS, set);
    }

    static void SET_DEAD_CHAR_COORDINATES(Ped ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEAD_CHAR_COORDINATES, ped, x, y, z);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_CAN_CHANGE_TARGET(DecisionMaker dm, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_CAN_CHANGE_TARGET, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_CAUTION(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_CAUTION, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_FIRE_RATE(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_FIRE_RATE, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_LOW_HEALTH(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_LOW_HEALTH, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_MOVEMENT_STYLE(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_MOVEMENT_STYLE, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_NAVIGATION_STYLE(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_NAVIGATION_STYLE, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_RETREATING_BEHAVIOUR(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_RETREATING_BEHAVIOUR, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_SIGHT_RANGE(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_SIGHT_RANGE, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_STANDING_STYLE(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_STANDING_STYLE, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_TARGET_INJURED_REACTION(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_TARGET_INJURED_REACTION, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_TARGET_LOSS_RESPONSE(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_TARGET_LOSS_RESPONSE, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_TEAMWORK(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_TEAMWORK, dm, value);
    }

    static void SET_DECISION_MAKER_ATTRIBUTE_WEAPON_ACCURACY(DecisionMaker dm, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DECISION_MAKER_ATTRIBUTE_WEAPON_ACCURACY, dm, value);
    }

    static void SET_DEFAULT_TARGET_SCORING_FUNCTION(Ped ped, ScriptAny Unk132)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEFAULT_TARGET_SCORING_FUNCTION, ped, Unk132);
    }

    static void SET_DONT_ACTIVATE_RAGDOLL_FROM_PLAYER_IMPACT(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DONT_ACTIVATE_RAGDOLL_FROM_PLAYER_IMPACT, ped, set);
    }

    static void SET_GROUP_CHAR_DECISION_MAKER(Group group, DecisionMaker dm)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_CHAR_DECISION_MAKER, group, dm);
    }

    static void SET_GROUP_CHAR_DUCKS_WHEN_AIMED_AT(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_CHAR_DUCKS_WHEN_AIMED_AT, ped, value);
    }

    static void SET_GROUP_COMBAT_DECISION_MAKER(Group group, DecisionMaker dm)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_COMBAT_DECISION_MAKER, group, dm);
    }

    static void SET_GROUP_FOLLOW_STATUS(Group group, unsigned int status)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_FOLLOW_STATUS, group, status);
    }

    static void SET_GROUP_FORMATION(Group group, unsigned int formation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_FORMATION, group, formation);
    }

    static void SET_GROUP_FORMATION_SPACING(Group group, float space)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_FORMATION_SPACING, group, space);
    }

    static void SET_GROUP_LEADER(Group group, Ped leader)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_LEADER, group, leader);
    }

    static void SET_GROUP_MEMBER(Group group, Ped member)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_MEMBER, group, member);
    }

    static void SET_GROUP_SEPARATION_RANGE(Group group, float seperation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GROUP_SEPARATION_RANGE, group, seperation);
    }

    static void SET_HEADING_LIMIT_FOR_ATTACHED_PED(Ped ped, float heading0, float heading1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HEADING_LIMIT_FOR_ATTACHED_PED, ped, heading0, heading1);
    }

    static void SET_INFORM_RESPECTED_FRIENDS(Ped ped, int Unk43, int Unk44)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INFORM_RESPECTED_FRIENDS, ped, Unk43, Unk44);
    }

    static void SET_LOAD_COLLISION_FOR_CHAR_FLAG(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOAD_COLLISION_FOR_CHAR_FLAG, ped, set);
    }

    static void SET_MONEY_CARRIED_BY_ALL_NEW_PEDS(int money)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MONEY_CARRIED_BY_ALL_NEW_PEDS, money);
    }

    static void SET_NM_ANIM_POSE(Ped ped, const char* AnimName0, const char* AnimName1, float pose)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_ANIM_POSE, ped, AnimName0, AnimName1, pose);
    }

    static void SET_NM_MESSAGE_BOOL(int id, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_BOOL, id, value);
    }

    static void SET_NM_MESSAGE_FLOAT(int id, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_FLOAT, id, value);
    }

    static void SET_NM_MESSAGE_INSTANCE_INDEX(int id, Ped ped, Vehicle car, Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_INSTANCE_INDEX, id, ped, car, obj);
    }

    static void SET_NM_MESSAGE_INT(int id, int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_INT, id, value);
    }

    static void SET_NM_MESSAGE_STRING(int id, const char* string)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_STRING, id, string);
    }

    static void SET_NM_MESSAGE_VEC3(int id, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NM_MESSAGE_VEC3, id, x, y, z);
    }

    static void SET_PED_ALLOW_MISSION_ONLY_DRIVEBY_USE(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_ALLOW_MISSION_ONLY_DRIVEBY_USE, ped, set);
    }

    static void SET_PED_ALPHA(Ped ped, int alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_ALPHA, ped, alpha);
    }

    static void SET_PED_COMPONENTS_TO_NETWORK_PLAYERSETTINGS_MODEL(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_COMPONENTS_TO_NETWORK_PLAYERSETTINGS_MODEL, ped);
    }

    static void SET_PED_DENSITY_MULTIPLIER(float density)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_DENSITY_MULTIPLIER, density);
    }

    static void SET_PED_DIES_WHEN_INJURED(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_DIES_WHEN_INJURED, ped, value);
    }

    static void SET_PED_DONT_DO_EVASIVE_DIVES(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_DONT_DO_EVASIVE_DIVES, ped, value);
    }

    static void SET_PED_DONT_USE_VEHICLE_SPECIFIC_ANIMS(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_DONT_USE_VEHICLE_SPECIFIC_ANIMS, ped, set);
    }

    static void SET_PED_ENABLE_LEG_IK(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_ENABLE_LEG_IK, ped, set);
    }

    static void SET_PED_FALL_OFF_BIKES_WHEN_SHOT(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_FALL_OFF_BIKES_WHEN_SHOT, ped, set);
    }

    static void SET_PED_FORCE_FLY_THROUGH_WINDSCREEN(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_FORCE_FLY_THROUGH_WINDSCREEN, ped, set);
    }

    static void SET_PED_GENERATES_DEAD_BODY_EVENTS(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_GENERATES_DEAD_BODY_EVENTS, ped, set);
    }

    static void SET_PED_HEEDS_THE_EVERYONE_IGNORE_PLAYER_FLAG(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_HEEDS_THE_EVERYONE_IGNORE_PLAYER_FLAG, ped, set);
    }

    static void SET_PED_HELMET_TEXTURE_INDEX(Ped ped, int index)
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

    static void SET_PED_WITH_BRAIN_CAN_BE_CONVERTED_TO_DUMMY_PED(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_WITH_BRAIN_CAN_BE_CONVERTED_TO_DUMMY_PED, ped, set);
    }

    static void SET_PED_WONT_ATTACK_PLAYER_WITHOUT_WANTED_LEVEL(Ped ped, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_WONT_ATTACK_PLAYER_WITHOUT_WANTED_LEVEL, ped, set);
    }

    static void SET_RELATIONSHIP(unsigned int relationshipLevel, int relationshipGroup1, int relationshipGroup2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RELATIONSHIP, relationshipLevel, relationshipGroup1, relationshipGroup2);
    }

    static void SET_ROOM_FOR_CHAR_BY_KEY(Ped ped, unsigned int key)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CHAR_BY_KEY, ped, key);
    }

    static void SET_ROOM_FOR_CHAR_BY_NAME(Ped ped, const char* roomname)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CHAR_BY_NAME, ped, roomname);
    }

    static void SET_ROOM_FOR_DUMMY_CHAR_BY_KEY(Ped dummy, int key)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_DUMMY_CHAR_BY_KEY, dummy, key);
    }

    static void SET_ROOM_FOR_DUMMY_CHAR_BY_NAME(Ped ped, const char* roomname)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_DUMMY_CHAR_BY_NAME, ped, roomname);
    }

    static void SET_ROTATION_FOR_ATTACHED_PED(Ped ped, float xr, float yr, float zr)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROTATION_FOR_ATTACHED_PED, ped, xr, yr, zr);
    }

    static void SET_SCENARIO_PED_DENSITY_MULTIPLIER(float density, float densitynext)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCENARIO_PED_DENSITY_MULTIPLIER, density, densitynext);
    }

    static void SET_SCRIPTED_ANIM_SEAT_OFFSET(Ped ped, float offset)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPTED_ANIM_SEAT_OFFSET, ped, offset);
    }

    static void SET_SCRIPTED_CONVERSION_CENTRE(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPTED_CONVERSION_CENTRE, x, y, z);
    }

    static void SET_SENSE_RANGE(Ped ped, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SENSE_RANGE, ped, value);
    }

    static void SET_SPECIFIC_PASSENGER_INDEX_TO_USE_IN_GROUPS(Ped ped, int index)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SPECIFIC_PASSENGER_INDEX_TO_USE_IN_GROUPS, ped, index);
    }

    static void SET_SWIM_SPEED(Ped ped, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SWIM_SPEED, ped, speed);
    }

    static void STOP_PED_DOING_FALL_OFF_TESTS_WHEN_SHOT(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PED_DOING_FALL_OFF_TESTS_WHEN_SHOT, ped);
    }

    static void STOP_PED_WEAPON_FIRING_WHEN_DROPPED(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PED_WEAPON_FIRING_WHEN_DROPPED, ped);
    }

    static void STORE_CAR_CHAR_IS_IN_NO_SAVE(Ped ped, Vehicle* car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STORE_CAR_CHAR_IS_IN_NO_SAVE, ped, car);
    }

    static void SUPPRESS_PED_MODEL(unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SUPPRESS_PED_MODEL, model);
    }

    static void SWITCH_PED_TO_ANIMATED(Ped ped, b8 unknownTrue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_PED_TO_ANIMATED, ped, unknownTrue);
    }

    static b8 SWITCH_PED_TO_RAGDOLL(Ped ped, int Unk14, int time, b8 flag0, b8 flag1, b8 flag2, b8 flag3)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SWITCH_PED_TO_RAGDOLL, ped, Unk14, time, flag0, flag1, flag2, flag3);
    }

    static b8 SWITCH_PED_TO_RAGDOLL_WITH_FALL(Ped ped, int Unk15, int Unk16, int Unk17, float Unk18, float Unk19, int Unk20, float Unk21, float Unk22, float Unk23, float Unk24, float Unk25, float Unk26, float Unk27)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SWITCH_PED_TO_RAGDOLL_WITH_FALL, ped, Unk15, Unk16, Unk17, Unk18, Unk19, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27);
    }

    static void TOGGLE_CHAR_DUCKING(u32 charId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TOGGLE_CHAR_DUCKING, charId);
    }

    static void UNLOCK_RAGDOLL(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNLOCK_RAGDOLL, ped, value);
    }

    static void UNSET_CHAR_MELEE_MOVEMENT_CONSTAINT_BOX(u32 ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNSET_CHAR_MELEE_MOVEMENT_CONSTAINT_BOX, ped);
    }

    static void UPDATE_PED_PHYSICAL_ATTACHMENT_POSITION(Ped ped, float x0, float y0, float z0, float x1, float y1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UPDATE_PED_PHYSICAL_ATTACHMENT_POSITION, ped, x0, y0, z0, x1, y1);
    }

    static void WARP_CHAR_FROM_CAR_TO_CAR(Ped ped, Vehicle vehicle, unsigned int seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_FROM_CAR_TO_CAR, ped, vehicle, seatIndex);
    }

    static void WARP_CHAR_FROM_CAR_TO_COORD(Ped ped, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_FROM_CAR_TO_COORD, ped, x, y, z);
    }

    static void WARP_CHAR_INTO_CAR(Ped ped, Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_INTO_CAR, ped, vehicle);
    }

    static void WARP_CHAR_INTO_CAR_AS_PASSENGER(Ped ped, Vehicle vehicle, unsigned int seatIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WARP_CHAR_INTO_CAR_AS_PASSENGER, ped, vehicle, seatIndex);
    }
}