#pragma once

namespace ScriptNatives
{
    static void ADD_SCORE(u32 playerIndex, s32 score)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_SCORE, playerIndex, score);
    }

    static void ALLOW_LOCKON_TO_FRIENDLY_PLAYERS(u32 playerIndex, bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_LOCKON_TO_FRIENDLY_PLAYERS, playerIndex, allow);
    }

    static void ALLOW_LOCKON_TO_RANDOM_PEDS(u32 playerIndex, bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_LOCKON_TO_RANDOM_PEDS, playerIndex, allow);
    }

    static void ALLOW_PLAYER_TO_CARRY_NON_MISSION_OBJECTS(u32 playerIndex, bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_PLAYER_TO_CARRY_NON_MISSION_OBJECTS, playerIndex, allow);
    }

    static void ALTER_WANTED_LEVEL(u32 playerIndex, u32 level)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALTER_WANTED_LEVEL, playerIndex, level);
    }

    static void ALTER_WANTED_LEVEL_NO_DROP(u32 playerIndex, u32 level)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALTER_WANTED_LEVEL_NO_DROP, playerIndex, level);
    }

    static void APPLY_WANTED_LEVEL_CHANGE_NOW(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_APPLY_WANTED_LEVEL_CHANGE_NOW, playerIndex);
    }

    static bool AWARD_ACHIEVEMENT(u32 achievementId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_AWARD_ACHIEVEMENT, achievementId);
    }

    static bool CAN_PLAYER_START_MISSION(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_PLAYER_START_MISSION, playerIndex);
    }

    static void CHANGE_PLAYER_MODEL(u32 playerIndex, s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PLAYER_MODEL, playerIndex, modelHash);
    }

    static void CHANGE_PLAYER_PHONE_MODEL(u32 playerIndex, s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PLAYER_PHONE_MODEL, playerIndex, modelHash);
    }

    static void CHANGE_PLAYER_PHONE_MODEL_OFFSETS(u32 playerIndex, float x, float y, float z, float rotationX, float rotationY, float rotationZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PLAYER_PHONE_MODEL_OFFSETS, playerIndex, x, y, z, rotationX, rotationY, rotationZ);
    }

    static void CLEAR_PLAYER_HAS_DAMAGED_AT_LEAST_ONE_PED(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_PLAYER_HAS_DAMAGED_AT_LEAST_ONE_PED, playerIndex);
    }

    static void CLEAR_PLAYER_HAS_DAMAGED_AT_LEAST_ONE_VEHICLE(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_PLAYER_HAS_DAMAGED_AT_LEAST_ONE_VEHICLE, playerIndex);
    }

    static void CLEAR_WANTED_LEVEL(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_WANTED_LEVEL, playerIndex);
    }

    static u32 CONVERT_INT_TO_PLAYERINDEX(u32 playerId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_CONVERT_INT_TO_PLAYERINDEX, playerId);
    }

    static void CREATE_PLAYER(u32 playerId, float x, float y, float z, u32* playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_PLAYER, playerId, x, y, z, playerIndex);
    }

    static void DELETE_PLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_PLAYER);
    }

    static void DISABLE_PLAYER_LOCKON(u32 playerIndex, bool disabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_PLAYER_LOCKON, playerIndex, disabled);
    }

    static void DISABLE_PLAYER_SPRINT(u32 playerIndex, bool disable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_PLAYER_SPRINT, playerIndex, disable);
    }

    static void DONT_DISPATCH_COPS_FOR_PLAYER(u32 playerIndex, bool dont)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_DISPATCH_COPS_FOR_PLAYER, playerIndex, dont);
    }

    /*
    static void DO_WEAPON_STUFF_AT_START_OF_2P_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_WEAPON_STUFF_AT_START_OF_2P_GAME);
    }
    */

    static void FAKE_DEATHARREST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FAKE_DEATHARREST);
    }

    static void FORCE_AIR_DRAG_MULT_FOR_PLAYERS_CAR(u32 playerIndex, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_AIR_DRAG_MULT_FOR_PLAYERS_CAR, playerIndex, multiplier);
    }

    static void FORCE_INTERIOR_LIGHTING_FOR_PLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_INTERIOR_LIGHTING_FOR_PLAYER);
    }

    static void FORCE_NET_PLAYER_INVISIBLE(u32 playerIndex, bool invisible)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_NET_PLAYER_INVISIBLE, playerIndex, invisible);
    }

    static u32 GET_LEFT_PLAYER_CASH_TO_REACH_LEVEL(u32 level)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_LEFT_PLAYER_CASH_TO_REACH_LEVEL, level);
    }

    static u32 GET_LOCAL_PLAYER_MP_CASH()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_LOCAL_PLAYER_MP_CASH);
    }

    static void GET_MAX_WANTED_LEVEL(u32* maxWantedLevel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MAX_WANTED_LEVEL, maxWantedLevel);
    }

    static u32 GET_NEEDED_PLAYER_CASH_FOR_LEVEL(u32 level)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NEEDED_PLAYER_CASH_FOR_LEVEL, level);
    }

    static u32 GET_NO_LAW_VEHICLES_DESTROYED_BY_LOCAL_PLAYER()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NO_LAW_VEHICLES_DESTROYED_BY_LOCAL_PLAYER);
    }

    static u32 GET_NO_OF_PLAYERS_IN_TEAM(u32 teamIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NO_OF_PLAYERS_IN_TEAM, teamIndex);
    }

    static u32 GET_NUMBER_OF_PLAYERS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_OF_PLAYERS);
    }

    static void GET_NUM_OF_MODELS_KILLED_BY_PLAYER(u32 playerIndex, s32 modelHash, s32* num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUM_OF_MODELS_KILLED_BY_PLAYER, playerIndex, modelHash, num);
    }

    static u32 GET_PLAYERSETTINGS_MODEL_CHOICE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYERSETTINGS_MODEL_CHOICE);
    }

    static void GET_PLAYERS_LAST_CAR_NO_SAVE(PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYERS_LAST_CAR_NO_SAVE, vehicle);
    }

    static void GET_PLAYER_CHAR(u32 playerIndex, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_CHAR, playerIndex, ped);
    }

    static u32 GET_PLAYER_COLOUR(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYER_COLOUR, playerIndex);
    }

    static void GET_PLAYER_GROUP(u32 playerIndex, u32* groupIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_GROUP, playerIndex, groupIndex);
    }

    static u32 GET_PLAYER_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYER_ID);
    }

    static void GET_PLAYER_MAX_ARMOUR(u32 playerIndex, u32* maxArmour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_MAX_ARMOUR, playerIndex, maxArmour);
    }

    static void GET_PLAYER_MAX_HEALTH(u32 playerIndex, s32* maxhealth)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_MAX_HEALTH, playerIndex, maxhealth);
    }

    static const char* GET_PLAYER_NAME(u32 playerIndex)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_PLAYER_NAME, playerIndex);
    }

    static void GET_PLAYER_RGB_COLOUR(s32 u32, s32* r, s32* g, s32* b)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_RGB_COLOUR, u32, r, g, b);
    }

    static u32 GET_PLAYER_TEAM(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYER_TEAM, playerIndex);
    }

    /*
    static void GET_REMOTE_CONTROLLED_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_REMOTE_CONTROLLED_CAR);
    }
    */

    static u32 GET_TIME_SINCE_LAST_ARREST()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_LAST_ARREST);
    }

    static u32 GET_TIME_SINCE_LAST_DEATH()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_LAST_DEATH);
    }

    static u32 GET_TIME_SINCE_PLAYER_DROVE_AGAINST_TRAFFIC(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_PLAYER_DROVE_AGAINST_TRAFFIC, playerIndex);
    }

    static u32 GET_TIME_SINCE_PLAYER_DROVE_ON_PAVEMENT(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_PLAYER_DROVE_ON_PAVEMENT, playerIndex);
    }

    static u32 GET_TIME_SINCE_PLAYER_HIT_BUILDING(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_PLAYER_HIT_BUILDING, playerIndex);
    }

    static u32 GET_TIME_SINCE_PLAYER_HIT_CAR(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_PLAYER_HIT_CAR, playerIndex);
    }

    static u32 GET_TIME_SINCE_PLAYER_HIT_OBJECT(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_PLAYER_HIT_OBJECT, playerIndex);
    }

    static u32 GET_TIME_SINCE_PLAYER_HIT_PED(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_PLAYER_HIT_PED, playerIndex);
    }

    static u32 GET_TIME_SINCE_PLAYER_RAN_LIGHT(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_PLAYER_RAN_LIGHT, playerIndex);
    }

    static void GET_TRAIN_PLAYER_WOULD_ENTER(u32 playerIndex, PoolHandle* train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TRAIN_PLAYER_WOULD_ENTER, playerIndex, train);
    }

    static void GET_VEHICLE_PLAYER_WOULD_ENTER(u32 playerIndex, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_PLAYER_WOULD_ENTER, playerIndex, vehicle);
    }

    static void GIVE_PLAYER_HELMET()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PLAYER_HELMET);
    }

    static void GIVE_PLAYER_RAGDOLL_CONTROL(u32 playerIndex, bool give)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PLAYER_RAGDOLL_CONTROL, playerIndex, give);
    }

    /*
    static void GIVE_REMOTE_CONTROLLED_MODEL_TO_PLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_REMOTE_CONTROLLED_MODEL_TO_PLAYER);
    }
    */

    static bool HAS_ACHIEVEMENT_BEEN_PASSED(u32 achievementId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_ACHIEVEMENT_BEEN_PASSED, achievementId);
    }

    static bool HAS_DEATHARREST_EXECUTED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_DEATHARREST_EXECUTED);
    }

    static bool HAS_GAMER_CHANGED_NETWORK_MODEL_SETTINGS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_GAMER_CHANGED_NETWORK_MODEL_SETTINGS);
    }

    static bool HAS_PLAYER_DAMAGED_AT_LEAST_ONE_PED(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_PLAYER_DAMAGED_AT_LEAST_ONE_PED, playerIndex);
    }

    static bool HAS_PLAYER_DAMAGED_AT_LEAST_ONE_VEHICLE(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_PLAYER_DAMAGED_AT_LEAST_ONE_VEHICLE, playerIndex);
    }

    static bool HAS_PLAYER_RANK_BEEN_UPGRADED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_PLAYER_RANK_BEEN_UPGRADED);
    }

    static void INCREASE_PLAYER_MAX_ARMOUR(u32 playerIndex, float maxArmour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREASE_PLAYER_MAX_ARMOUR, playerIndex, maxArmour);
    }

    static void INCREASE_PLAYER_MAX_HEALTH(u32 playerIndex, s32 maxHealth)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREASE_PLAYER_MAX_HEALTH, playerIndex, maxHealth);
    }

    /*
    static void IS_2PLAYER_GAME_GOING_ON()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_2PLAYER_GAME_GOING_ON);
    }
    */

    static bool IS_ATTACHED_PLAYER_HEADING_ACHIEVED(s32 unused)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_ATTACHED_PLAYER_HEADING_ACHIEVED, unused);
    }

    static bool IS_IN_LAN_MODE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_IN_LAN_MODE);
    }

    static bool IS_IN_PLAYER_SETTINGS_MENU()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_IN_PLAYER_SETTINGS_MENU);
    }

    static bool IS_PLAYER_CLIMBING(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_CLIMBING, playerIndex);
    }

    static bool IS_PLAYER_CONTROL_ON(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_CONTROL_ON, playerIndex);
    }

    static bool IS_PLAYER_DEAD(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_DEAD, playerIndex);
    }

    static bool IS_PLAYER_FREE_AIMING_AT_CHAR(u32 playerIndex, PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_FREE_AIMING_AT_CHAR, playerIndex, ped);
    }

    static bool IS_PLAYER_FREE_FOR_AMBIENT_TASK(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_FREE_FOR_AMBIENT_TASK, playerIndex);
    }

    static u32 IS_PLAYER_IN_INFO_ZONE(u32 playerId, u32 zoneId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_IS_PLAYER_IN_INFO_ZONE, playerId, zoneId);
    }

    static bool IS_PLAYER_IN_REMOTE_MODE(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_IN_REMOTE_MODE, playerIndex);
    }

    /*
    static void IS_PLAYER_IN_SHORTCUT_TAXI()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_PLAYER_IN_SHORTCUT_TAXI);
    }

    static void IS_PLAYER_LOGGING_IN_NP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_PLAYER_LOGGING_IN_NP);
    }
    */

    static bool IS_PLAYER_ONLINE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_ONLINE);
    }
    
    /*
    static bool IS_PLAYER_ONLINE_GAMESPY()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_ONLINE_GAMESPY);
    }

    static void IS_PLAYER_ONLINE_NP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_PLAYER_ONLINE_NP);
    }
    */

    static bool IS_PLAYER_PERFORMING_STOPPIE(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_PERFORMING_STOPPIE, playerIndex);
    }

    static bool IS_PLAYER_PERFORMING_WHEELIE(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_PERFORMING_WHEELIE, playerIndex);
    }

    static bool IS_PLAYER_PLAYING(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_PLAYING, playerIndex);
    }

    static bool IS_PLAYER_PRESSING_HORN(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_PRESSING_HORN, playerIndex);
    }

    static bool IS_PLAYER_READY_FOR_CUTSCENE(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_READY_FOR_CUTSCENE, playerIndex);
    }

    static bool IS_PLAYER_SCRIPT_CONTROL_ON(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_SCRIPT_CONTROL_ON, playerIndex);
    }

    static bool IS_PLAYER_SIGNED_IN_LOCALLY()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_SIGNED_IN_LOCALLY);
    }

    static bool IS_PLAYER_TARGETTING_ANYTHING(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_TARGETTING_ANYTHING, playerIndex);
    }

    static bool IS_PLAYER_TARGETTING_CHAR(u32 playerIndex, PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_TARGETTING_CHAR, playerIndex, ped);
    }

    static bool IS_PLAYER_TARGETTING_OBJECT(u32 playerIndex, PoolHandle obj)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PLAYER_TARGETTING_OBJECT, playerIndex, obj);
    }

    static bool IS_SCORE_GREATER(u32 playerIndex, u32 score)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SCORE_GREATER, playerIndex, score);
    }

    static bool IS_SYSTEM_UI_SHOWING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SYSTEM_UI_SHOWING);
    }

    static bool IS_WANTED_LEVEL_GREATER(u32 playerIndex, u32 level)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_WANTED_LEVEL_GREATER, playerIndex, level);
    }

    /*
    static void LIMIT_TWO_PLAYER_DISTANCE(float distance)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LIMIT_TWO_PLAYER_DISTANCE, distance);
    }
    */

    static void MAINTAIN_FLASHING_STAR_AFTER_OFFENCE(u32 playerIndex, bool maintain)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAINTAIN_FLASHING_STAR_AFTER_OFFENCE, playerIndex, maintain);
    }

    static void MAKE_PLAYER_FIRE_PROOF(u32 playerIndex, bool proof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_PLAYER_FIRE_PROOF, playerIndex, proof);
    }

    static void MAKE_PLAYER_GANG_DISAPPEAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_PLAYER_GANG_DISAPPEAR);
    }

    static void MAKE_PLAYER_GANG_REAPPEAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_PLAYER_GANG_REAPPEAR);
    }

    static void MAKE_PLAYER_SAFE_FOR_CUTSCENE(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_PLAYER_SAFE_FOR_CUTSCENE, playerIndex);
    }

    static void MAKE_ROOM_IN_PLAYER_GANG_FOR_MISSION_PEDS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_ROOM_IN_PLAYER_GANG_FOR_MISSION_PEDS);
    }

    static bool PLAYER_HAS_CHAR(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAYER_HAS_CHAR, playerIndex);
    }

    static bool PLAYER_HAS_FLASHING_STARS_ABOUT_TO_DROP(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAYER_HAS_FLASHING_STARS_ABOUT_TO_DROP, playerIndex);
    }

    static u32 PLAYER_HAS_FLASHING_STAR_AFTER_OFFENCE(u32 playerId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_PLAYER_HAS_FLASHING_STAR_AFTER_OFFENCE, playerId);
    }

    static bool PLAYER_HAS_GREYED_OUT_STARS(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAYER_HAS_GREYED_OUT_STARS, playerIndex);
    }

    static bool PLAYER_IS_PISSED_OFF(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAYER_IS_PISSED_OFF, playerIndex);
    }

    /*
    static void RELEASE_TWO_PLAYER_DISTANCE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_TWO_PLAYER_DISTANCE);
    }
    */

    static void REMOVE_PLAYER_HELMET(u32 playerIndex, bool remove)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PLAYER_HELMET, playerIndex, remove);
    }

    /*
    static void REMOVE_RC_BUGGY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_RC_BUGGY);
    }
    */

    static void RESET_NUM_OF_MODELS_KILLED_BY_PLAYER(s32 modelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_NUM_OF_MODELS_KILLED_BY_PLAYER, modelHash);
    }

    static void SET_ALL_RANDOM_PEDS_FLEE(u32 playerIndex, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_RANDOM_PEDS_FLEE, playerIndex, set);
    }

    static void SET_DRAW_PLAYER_COMPONENT(s32 component, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DRAW_PLAYER_COMPONENT, component, set);
    }

    static void SET_EVERYONE_IGNORE_PLAYER(u32 playerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_EVERYONE_IGNORE_PLAYER, playerIndex, value);
    }

    static void SET_FREE_HEALTH_CARE(u32 playerIndex, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FREE_HEALTH_CARE, playerIndex, set);
    }

    static void SET_HEADING_FOR_ATTACHED_PLAYER(s32 unused, float heading, float headingStep)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HEADING_FOR_ATTACHED_PLAYER, unused, heading, headingStep);
    }

    static void SET_IGNORE_LOW_PRIORITY_SHOCKING_EVENTS(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_IGNORE_LOW_PRIORITY_SHOCKING_EVENTS, ped, value);
    }

    static void SET_LOCAL_PLAYER_PAIN_VOICE(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOCAL_PLAYER_PAIN_VOICE, name);
    }

    static void SET_LOCAL_PLAYER_VOICE(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOCAL_PLAYER_VOICE, name);
    }

    static void SET_MAX_WANTED_LEVEL(u32 lvl)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MAX_WANTED_LEVEL, lvl);
    }

    static void SET_PLAYERSETTINGS_MODEL_VARIATIONS_CHOICE(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYERSETTINGS_MODEL_VARIATIONS_CHOICE, playerIndex);
    }

    /*
    static void SET_PLAYERS_CAN_BE_IN_SEPARATE_CARS(bool canThey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYERS_CAN_BE_IN_SEPARATE_CARS, canThey);
    }
    */

    static void SET_PLAYER_CAN_BE_HASSLED_BY_GANGS(u32 playerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CAN_BE_HASSLED_BY_GANGS, playerIndex, value);
    }

    static void SET_PLAYER_CAN_DO_DRIVE_BY(u32 playerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CAN_DO_DRIVE_BY, playerIndex, value);
    }

    static void SET_PLAYER_CAN_USE_COVER(u32 playerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CAN_USE_COVER, playerIndex, value);
    }

    static void SET_PLAYER_COLOUR(u32 playerId, u32 color)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_COLOUR, playerId, color);
    }

    static void SET_PLAYER_CONTROL(u32 playerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL, playerIndex, value);
    }

    static void SET_PLAYER_CONTROL_ADVANCED(u32 playerIndex, bool a2, bool a3, bool a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL_ADVANCED, playerIndex, a2, a3, a4);
    }

    static void SET_PLAYER_CONTROL_FOR_AMBIENT_SCRIPT(u32 playerIndex, bool flag0, bool flag1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL_FOR_AMBIENT_SCRIPT, playerIndex, flag0, flag1);
    }

    static void SET_PLAYER_CONTROL_FOR_NETWORK(u32 playerIndex, bool a2, bool a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL_FOR_NETWORK, playerIndex, a2, a3);
    }

    static void SET_PLAYER_CONTROL_FOR_TEXT_CHAT(u32 playerIndex, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL_FOR_TEXT_CHAT, playerIndex, set);
    }

    static void SET_PLAYER_FAST_RELOAD(u32 playerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_FAST_RELOAD, playerIndex, value);
    }

    static void SET_PLAYER_GROUP_RECRUITMENT(u32 playerIndex, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_GROUP_RECRUITMENT, playerIndex, set);
    }

    static void SET_PLAYER_GROUP_TO_FOLLOW_ALWAYS(u32 playerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_GROUP_TO_FOLLOW_ALWAYS, playerIndex, value);
    }

    static void SET_PLAYER_GROUP_TO_FOLLOW_NEVER(u32 playerIndex, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_GROUP_TO_FOLLOW_NEVER, playerIndex, set);
    }

    static void SET_PLAYER_INVINCIBLE(u32 playerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_INVINCIBLE, playerIndex, value);
    }

    static void SET_PLAYER_KEEPS_WEAPONS_WHEN_RESPAWNED(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_KEEPS_WEAPONS_WHEN_RESPAWNED, set);
    }

    static void SET_PLAYER_MAY_ONLY_ENTER_THIS_VEHICLE(u32 playerIndex, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_MAY_ONLY_ENTER_THIS_VEHICLE, playerIndex, vehicle);
    }

    static void SET_PLAYER_MOOD_NORMAL(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_MOOD_NORMAL, playerIndex);
    }

    static void SET_PLAYER_MOOD_PISSED_OFF(u32 playerIndex, u32 unknown150)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_MOOD_PISSED_OFF, playerIndex, unknown150);
    }

    static void SET_PLAYER_NEVER_GETS_TIRED(u32 playerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_NEVER_GETS_TIRED, playerIndex, value);
    }

    static void SET_PLAYER_PAIN_ROOT_BANK_NAME(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_PAIN_ROOT_BANK_NAME, name);
    }

    static void SET_PLAYER_PLAYER_TARGETTING(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_PLAYER_TARGETTING, set);
    }

    static void SET_PLAYER_TEAM(s32 u32, s32 team)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_TEAM, u32, team);
    }

    static void SET_POLICE_IGNORE_PLAYER(u32 playerIndex, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_POLICE_IGNORE_PLAYER, playerIndex, value);
    }

    static void SET_POLICE_RADAR_BLIPS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_POLICE_RADAR_BLIPS, set);
    }

    static void SET_SCRIPT_LIMIT_TO_GANG_SIZE(s32 size)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPT_LIMIT_TO_GANG_SIZE, size);
    }

    static void SET_USE_LEG_IK(u32 playerIndex, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_USE_LEG_IK, playerIndex, set);
    }

    static void SET_WANTED_MULTIPLIER(float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WANTED_MULTIPLIER, multiplier);
    }

    static void SHOW_SIGNIN_UI()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHOW_SIGNIN_UI);
    }

    static void START_FIRING_AMNESTY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_FIRING_AMNESTY);
    }

    static void STORE_SCORE(u32 playerIndex, u32* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STORE_SCORE, playerIndex, value);
    }

    static void STORE_WANTED_LEVEL(u32 playerIndex, u32* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STORE_WANTED_LEVEL, playerIndex, value);
    }

    /*
    static void TAKE_REMOTE_CONTROL_OF_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TAKE_REMOTE_CONTROL_OF_CAR);
    }

    static void USE_DETONATOR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_USE_DETONATOR);
    }
    */

    // Returns the handle of the CObject the player will pickup.
    static PoolHandle WHAT_WILL_PLAYER_PICKUP()
    {
        return NativeInvoke::Invoke<PoolHandle>(NATIVE_WHAT_WILL_PLAYER_PICKUP);
    }
}