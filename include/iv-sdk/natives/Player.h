#pragma once

namespace ScriptNatives
{
    static void ADD_SCORE(Player playerIndex, int score)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_SCORE, playerIndex, score);
    }

    static void ALLOW_LOCKON_TO_FRIENDLY_PLAYERS(int player, b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_LOCKON_TO_FRIENDLY_PLAYERS, player, allow);
    }

    static void ALLOW_LOCKON_TO_RANDOM_PEDS(int player, b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_LOCKON_TO_RANDOM_PEDS, player, allow);
    }

    static void ALLOW_PLAYER_TO_CARRY_NON_MISSION_OBJECTS(Player playerIndex, b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_PLAYER_TO_CARRY_NON_MISSION_OBJECTS, playerIndex, allow);
    }

    static void ALTER_WANTED_LEVEL(Player playerIndex, unsigned int level)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALTER_WANTED_LEVEL, playerIndex, level);
    }

    static void ALTER_WANTED_LEVEL_NO_DROP(Player playerIndex, unsigned int level)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALTER_WANTED_LEVEL_NO_DROP, playerIndex, level);
    }

    static void APPLY_WANTED_LEVEL_CHANGE_NOW(Player playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_APPLY_WANTED_LEVEL_CHANGE_NOW, playerIndex);
    }

    static void AWARD_ACHIEVEMENT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_AWARD_ACHIEVEMENT);
    }

    static b8 CAN_PLAYER_START_MISSION(int player)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_PLAYER_START_MISSION, player);
    }

    static void CHANGE_PLAYER_MODEL(Player playerIndex, unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PLAYER_MODEL, playerIndex, model);
    }

    static void CHANGE_PLAYER_PHONE_MODEL(int player, unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PLAYER_PHONE_MODEL, player, model);
    }

    static void CHANGE_PLAYER_PHONE_MODEL_OFFSETS(int player, float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PLAYER_PHONE_MODEL_OFFSETS, player, x0, y0, z0, x1, y1, z1);
    }

    static void CLEAR_PLAYER_HAS_DAMAGED_AT_LEAST_ONE_PED(Player playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_PLAYER_HAS_DAMAGED_AT_LEAST_ONE_PED, playerIndex);
    }

    static void CLEAR_PLAYER_HAS_DAMAGED_AT_LEAST_ONE_VEHICLE(int player)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_PLAYER_HAS_DAMAGED_AT_LEAST_ONE_VEHICLE, player);
    }

    static void CLEAR_WANTED_LEVEL(Player playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_WANTED_LEVEL, playerIndex);
    }

    static Player CONVERT_INT_TO_PLAYERINDEX(u32 playerId)
    {
        return NativeInvoke::Invoke<Player>(NATIVE_CONVERT_INT_TO_PLAYERINDEX, playerId);
    }

    static void CREATE_PLAYER(unsigned int playerId, float x, float y, float z, Player* pPlayerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_PLAYER, playerId, x, y, z, pPlayerIndex);
    }

    static void DELETE_PLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_PLAYER);
    }

    static void DISABLE_PLAYER_LOCKON(Player playerIndex, b8 disabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_PLAYER_LOCKON, playerIndex, disabled);
    }

    static void DISABLE_PLAYER_SPRINT(u32 playerId, bool disable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_PLAYER_SPRINT, playerId, disable);
    }

    static void DONT_DISPATCH_COPS_FOR_PLAYER(int player, b8 dont)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_DISPATCH_COPS_FOR_PLAYER, player, dont);
    }

    static void DO_WEAPON_STUFF_AT_START_OF_2P_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_WEAPON_STUFF_AT_START_OF_2P_GAME);
    }

    static void FAKE_DEATHARREST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FAKE_DEATHARREST);
    }

    static void FORCE_AIR_DRAG_MULT_FOR_PLAYERS_CAR(int player, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_AIR_DRAG_MULT_FOR_PLAYERS_CAR, player, multiplier);
    }

    static void FORCE_INTERIOR_LIGHTING_FOR_PLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_INTERIOR_LIGHTING_FOR_PLAYER);
    }

    static void FORCE_NET_PLAYER_INVISIBLE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_NET_PLAYER_INVISIBLE);
    }

    static void GET_LEFT_PLAYER_CASH_TO_REACH_LEVEL()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_LEFT_PLAYER_CASH_TO_REACH_LEVEL);
    }

    static u32 GET_LOCAL_PLAYER_MP_CASH()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_LOCAL_PLAYER_MP_CASH);
    }

    static void GET_MAX_WANTED_LEVEL(unsigned int* pMaxWantedLevel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MAX_WANTED_LEVEL, pMaxWantedLevel);
    }

    static void GET_NEEDED_PLAYER_CASH_FOR_LEVEL()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NEEDED_PLAYER_CASH_FOR_LEVEL);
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

    static void GET_NUM_OF_MODELS_KILLED_BY_PLAYER(int player, unsigned int model, int* num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUM_OF_MODELS_KILLED_BY_PLAYER, player, model, num);
    }

    static u32 GET_PLAYERSETTINGS_MODEL_CHOICE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYERSETTINGS_MODEL_CHOICE);
    }

    static void GET_PLAYERS_LAST_CAR_NO_SAVE(Vehicle* pVehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYERS_LAST_CAR_NO_SAVE, pVehicle);
    }

    static void GET_PLAYER_CHAR(Player playerIndex, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_CHAR, playerIndex, pPed);
    }

    static u32 GET_PLAYER_COLOUR(u32 playerId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYER_COLOUR, playerId);
    }

    static void GET_PLAYER_GROUP(Player playerIndex, Group* pGroup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_GROUP, playerIndex, pGroup);
    }

    static u32 GET_PLAYER_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYER_ID);
    }

    static void GET_PLAYER_MAX_ARMOUR(Player playerIndex, unsigned int* pMaxArmour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_MAX_ARMOUR, playerIndex, pMaxArmour);
    }

    static void GET_PLAYER_MAX_HEALTH(int player, int* maxhealth)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_MAX_HEALTH, player, maxhealth);
    }

    static const ch* GET_PLAYER_NAME(Player playerIndex)
    {
        return NativeInvoke::Invoke<const ch*>(NATIVE_GET_PLAYER_NAME, playerIndex);
    }

    static void GET_PLAYER_RGB_COLOUR(int Player, int* r, int* g, int* b)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_RGB_COLOUR, Player, r, g, b);
    }

    static u32 GET_PLAYER_TEAM(int player)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYER_TEAM, player);
    }

    static void GET_REMOTE_CONTROLLED_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_REMOTE_CONTROLLED_CAR);
    }

    static u32 GET_TIME_SINCE_LAST_ARREST()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_LAST_ARREST);
    }

    static u32 GET_TIME_SINCE_LAST_DEATH()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TIME_SINCE_LAST_DEATH);
    }

    static void GET_TIME_SINCE_PLAYER_DROVE_AGAINST_TRAFFIC()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TIME_SINCE_PLAYER_DROVE_AGAINST_TRAFFIC);
    }

    static void GET_TIME_SINCE_PLAYER_DROVE_ON_PAVEMENT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TIME_SINCE_PLAYER_DROVE_ON_PAVEMENT);
    }

    static void GET_TIME_SINCE_PLAYER_HIT_BUILDING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TIME_SINCE_PLAYER_HIT_BUILDING);
    }

    static void GET_TIME_SINCE_PLAYER_HIT_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TIME_SINCE_PLAYER_HIT_CAR);
    }

    static void GET_TIME_SINCE_PLAYER_HIT_OBJECT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TIME_SINCE_PLAYER_HIT_OBJECT);
    }

    static void GET_TIME_SINCE_PLAYER_HIT_PED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TIME_SINCE_PLAYER_HIT_PED);
    }

    static void GET_TIME_SINCE_PLAYER_RAN_LIGHT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TIME_SINCE_PLAYER_RAN_LIGHT);
    }

    static void GET_TRAIN_PLAYER_WOULD_ENTER(int player, int* train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TRAIN_PLAYER_WOULD_ENTER, player, train);
    }

    static void GET_VEHICLE_PLAYER_WOULD_ENTER(int player, Vehicle* veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_PLAYER_WOULD_ENTER, player, veh);
    }

    static void GIVE_PLAYER_HELMET()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PLAYER_HELMET);
    }

    static void GIVE_PLAYER_RAGDOLL_CONTROL(int player, b8 give)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_PLAYER_RAGDOLL_CONTROL, player, give);
    }

    static void GIVE_REMOTE_CONTROLLED_MODEL_TO_PLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GIVE_REMOTE_CONTROLLED_MODEL_TO_PLAYER);
    }

    static b8 HAS_ACHIEVEMENT_BEEN_PASSED(unsigned int achievement)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_ACHIEVEMENT_BEEN_PASSED, achievement);
    }

    static b8 HAS_DEATHARREST_EXECUTED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_DEATHARREST_EXECUTED);
    }

    static b8 HAS_GAMER_CHANGED_NETWORK_MODEL_SETTINGS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_GAMER_CHANGED_NETWORK_MODEL_SETTINGS);
    }

    static b8 HAS_PLAYER_DAMAGED_AT_LEAST_ONE_PED(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_PLAYER_DAMAGED_AT_LEAST_ONE_PED, playerIndex);
    }

    static b8 HAS_PLAYER_DAMAGED_AT_LEAST_ONE_VEHICLE(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_PLAYER_DAMAGED_AT_LEAST_ONE_VEHICLE, playerIndex);
    }

    static void HAS_PLAYER_RANK_BEEN_UPGRADED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HAS_PLAYER_RANK_BEEN_UPGRADED);
    }

    static void INCREASE_PLAYER_MAX_ARMOUR(int player, float armour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREASE_PLAYER_MAX_ARMOUR, player, armour);
    }

    static void INCREASE_PLAYER_MAX_HEALTH(int player, int maxhealth)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREASE_PLAYER_MAX_HEALTH, player, maxhealth);
    }

    static void IS_2PLAYER_GAME_GOING_ON()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_2PLAYER_GAME_GOING_ON);
    }

    static void IS_ATTACHED_PLAYER_HEADING_ACHIEVED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_ATTACHED_PLAYER_HEADING_ACHIEVED);
    }

    static b8 IS_IN_LAN_MODE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_IN_LAN_MODE);
    }

    static b8 IS_IN_PLAYER_SETTINGS_MENU()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_IN_PLAYER_SETTINGS_MENU);
    }

    static b8 IS_PLAYER_CLIMBING(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_CLIMBING, playerIndex);
    }

    static b8 IS_PLAYER_CONTROL_ON(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_CONTROL_ON, playerIndex);
    }

    static b8 IS_PLAYER_DEAD(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_DEAD, playerIndex);
    }

    static b8 IS_PLAYER_FREE_AIMING_AT_CHAR(Player playerIndex, Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_FREE_AIMING_AT_CHAR, playerIndex, ped);
    }

    static b8 IS_PLAYER_FREE_FOR_AMBIENT_TASK(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_FREE_FOR_AMBIENT_TASK, playerIndex);
    }

    static u32 IS_PLAYER_IN_INFO_ZONE(u32 playerId, u32 zoneId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_IS_PLAYER_IN_INFO_ZONE, playerId, zoneId);
    }

    static b8 IS_PLAYER_IN_REMOTE_MODE(int player)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_IN_REMOTE_MODE, player);
    }

    static void IS_PLAYER_IN_SHORTCUT_TAXI()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_PLAYER_IN_SHORTCUT_TAXI);
    }

    static void IS_PLAYER_LOGGING_IN_NP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_PLAYER_LOGGING_IN_NP);
    }

    static b8 IS_PLAYER_ONLINE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_ONLINE);
    }

    static void IS_PLAYER_ONLINE_GAMESPY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_PLAYER_ONLINE_GAMESPY);
    }

    static void IS_PLAYER_ONLINE_NP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_PLAYER_ONLINE_NP);
    }

    static b8 IS_PLAYER_PERFORMING_STOPPIE(int player)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_PERFORMING_STOPPIE, player);
    }

    static b8 IS_PLAYER_PERFORMING_WHEELIE(int player)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_PERFORMING_WHEELIE, player);
    }

    static b8 IS_PLAYER_PLAYING(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_PLAYING, playerIndex);
    }

    static b8 IS_PLAYER_PRESSING_HORN(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_PRESSING_HORN, playerIndex);
    }

    static b8 IS_PLAYER_READY_FOR_CUTSCENE(int player)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_READY_FOR_CUTSCENE, player);
    }

    static b8 IS_PLAYER_SCRIPT_CONTROL_ON(int player)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_SCRIPT_CONTROL_ON, player);
    }

    static b8 IS_PLAYER_SIGNED_IN_LOCALLY()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_SIGNED_IN_LOCALLY);
    }

    static b8 IS_PLAYER_TARGETTING_ANYTHING(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_TARGETTING_ANYTHING, playerIndex);
    }

    static b8 IS_PLAYER_TARGETTING_CHAR(Player playerIndex, Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_TARGETTING_CHAR, playerIndex, ped);
    }

    static b8 IS_PLAYER_TARGETTING_OBJECT(Player playerIndex, Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYER_TARGETTING_OBJECT, playerIndex, obj);
    }

    static b8 IS_SCORE_GREATER(Player playerIndex, unsigned int score)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SCORE_GREATER, playerIndex, score);
    }

    static b8 IS_SYSTEM_UI_SHOWING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SYSTEM_UI_SHOWING);
    }

    static b8 IS_WANTED_LEVEL_GREATER(Player playerIndex, unsigned int level)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_WANTED_LEVEL_GREATER, playerIndex, level);
    }

    static void LIMIT_TWO_PLAYER_DISTANCE(float distance)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LIMIT_TWO_PLAYER_DISTANCE, distance);
    }

    static void MAINTAIN_FLASHING_STAR_AFTER_OFFENCE(int player, b8 maintain)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAINTAIN_FLASHING_STAR_AFTER_OFFENCE, player, maintain);
    }

    static void MAKE_PLAYER_FIRE_PROOF(int player, b8 proof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_PLAYER_FIRE_PROOF, player, proof);
    }

    static void MAKE_PLAYER_GANG_DISAPPEAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_PLAYER_GANG_DISAPPEAR);
    }

    static void MAKE_PLAYER_GANG_REAPPEAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_PLAYER_GANG_REAPPEAR);
    }

    static void MAKE_PLAYER_SAFE_FOR_CUTSCENE(int player)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_PLAYER_SAFE_FOR_CUTSCENE, player);
    }

    static void MAKE_ROOM_IN_PLAYER_GANG_FOR_MISSION_PEDS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MAKE_ROOM_IN_PLAYER_GANG_FOR_MISSION_PEDS);
    }

    static b8 PLAYER_HAS_CHAR(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PLAYER_HAS_CHAR, playerIndex);
    }

    static b8 PLAYER_HAS_FLASHING_STARS_ABOUT_TO_DROP(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PLAYER_HAS_FLASHING_STARS_ABOUT_TO_DROP, playerIndex);
    }

    static u32 PLAYER_HAS_FLASHING_STAR_AFTER_OFFENCE(u32 playerId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_PLAYER_HAS_FLASHING_STAR_AFTER_OFFENCE, playerId);
    }

    static b8 PLAYER_HAS_GREYED_OUT_STARS(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PLAYER_HAS_GREYED_OUT_STARS, playerIndex);
    }

    static b8 PLAYER_IS_PISSED_OFF(int player)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PLAYER_IS_PISSED_OFF, player);
    }

    static void RELEASE_TWO_PLAYER_DISTANCE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_TWO_PLAYER_DISTANCE);
    }

    static void REMOVE_PLAYER_HELMET(Player playerIndex, b8 remove)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_PLAYER_HELMET, playerIndex, remove);
    }

    static void REMOVE_RC_BUGGY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_RC_BUGGY);
    }

    static void RESET_NUM_OF_MODELS_KILLED_BY_PLAYER(unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_NUM_OF_MODELS_KILLED_BY_PLAYER, model);
    }

    static void SET_ALL_RANDOM_PEDS_FLEE(int player, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_RANDOM_PEDS_FLEE, player, set);
    }

    static void SET_DRAW_PLAYER_COMPONENT(int component, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DRAW_PLAYER_COMPONENT, component, set);
    }

    static void SET_EVERYONE_IGNORE_PLAYER(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_EVERYONE_IGNORE_PLAYER, playerIndex, value);
    }

    static void SET_FREE_HEALTH_CARE(int player, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FREE_HEALTH_CARE, player, set);
    }

    static void SET_HEADING_FOR_ATTACHED_PLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HEADING_FOR_ATTACHED_PLAYER);
    }

    static void SET_IGNORE_LOW_PRIORITY_SHOCKING_EVENTS(Ped ped, b8 value)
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

    static void SET_MAX_WANTED_LEVEL(unsigned int lvl)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MAX_WANTED_LEVEL, lvl);
    }

    static void SET_PLAYERSETTINGS_MODEL_VARIATIONS_CHOICE(Player playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYERSETTINGS_MODEL_VARIATIONS_CHOICE, playerIndex);
    }

    static void SET_PLAYERS_CAN_BE_IN_SEPARATE_CARS(bool canThey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYERS_CAN_BE_IN_SEPARATE_CARS, canThey);
    }

    static void SET_PLAYER_CAN_BE_HASSLED_BY_GANGS(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CAN_BE_HASSLED_BY_GANGS, playerIndex, value);
    }

    static void SET_PLAYER_CAN_DO_DRIVE_BY(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CAN_DO_DRIVE_BY, playerIndex, value);
    }

    static void SET_PLAYER_CAN_USE_COVER(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CAN_USE_COVER, playerIndex, value);
    }

    static void SET_PLAYER_COLOUR(u32 playerId, u32 color)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_COLOUR, playerId, color);
    }

    static void SET_PLAYER_CONTROL(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL, playerIndex, value);
    }

    static void SET_PLAYER_CONTROL_ADVANCED(Player playerIndex, b8 unknown1, b8 unknown2, b8 unknown3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL_ADVANCED, playerIndex, unknown1, unknown2, unknown3);
    }

    static void SET_PLAYER_CONTROL_FOR_AMBIENT_SCRIPT(int player, b8 flag0, b8 flag1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL_FOR_AMBIENT_SCRIPT, player, flag0, flag1);
    }

    static void SET_PLAYER_CONTROL_FOR_NETWORK(Player playerIndex, b8 unknownTrue, b8 unknownFalse)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL_FOR_NETWORK, playerIndex, unknownTrue, unknownFalse);
    }

    static void SET_PLAYER_CONTROL_FOR_TEXT_CHAT(int player, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL_FOR_TEXT_CHAT, player, set);
    }

    static void SET_PLAYER_FAST_RELOAD(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_FAST_RELOAD, playerIndex, value);
    }

    static void SET_PLAYER_GROUP_RECRUITMENT(int player, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_GROUP_RECRUITMENT, player, set);
    }

    static void SET_PLAYER_GROUP_TO_FOLLOW_ALWAYS(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_GROUP_TO_FOLLOW_ALWAYS, playerIndex, value);
    }

    static void SET_PLAYER_GROUP_TO_FOLLOW_NEVER(int player, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_GROUP_TO_FOLLOW_NEVER, player, set);
    }

    static void SET_PLAYER_INVINCIBLE(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_INVINCIBLE, playerIndex, value);
    }

    static void SET_PLAYER_KEEPS_WEAPONS_WHEN_RESPAWNED(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_KEEPS_WEAPONS_WHEN_RESPAWNED, set);
    }

    static void SET_PLAYER_MAY_ONLY_ENTER_THIS_VEHICLE(int player, Vehicle veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_MAY_ONLY_ENTER_THIS_VEHICLE, player, veh);
    }

    static void SET_PLAYER_MOOD_NORMAL(Player playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_MOOD_NORMAL, playerIndex);
    }

    static void SET_PLAYER_MOOD_PISSED_OFF(Player playerIndex, unsigned int unknown150)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_MOOD_PISSED_OFF, playerIndex, unknown150);
    }

    static void SET_PLAYER_NEVER_GETS_TIRED(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_NEVER_GETS_TIRED, playerIndex, value);
    }

    static void SET_PLAYER_PAIN_ROOT_BANK_NAME(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_PAIN_ROOT_BANK_NAME, name);
    }

    static void SET_PLAYER_PLAYER_TARGETTING(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_PLAYER_TARGETTING, set);
    }

    static void SET_PLAYER_TEAM(int Player, int team)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_TEAM, Player, team);
    }

    static void SET_POLICE_IGNORE_PLAYER(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_POLICE_IGNORE_PLAYER, playerIndex, value);
    }

    static void SET_POLICE_RADAR_BLIPS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_POLICE_RADAR_BLIPS, set);
    }

    static void SET_SCRIPT_LIMIT_TO_GANG_SIZE(int size)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPT_LIMIT_TO_GANG_SIZE, size);
    }

    static void SET_USE_LEG_IK(int player, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_USE_LEG_IK, player, set);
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

    static void STORE_SCORE(Player playerIndex, unsigned int* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STORE_SCORE, playerIndex, value);
    }

    static void STORE_WANTED_LEVEL(Player playerIndex, unsigned int* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STORE_WANTED_LEVEL, playerIndex, value);
    }

    static void TAKE_REMOTE_CONTROL_OF_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TAKE_REMOTE_CONTROL_OF_CAR);
    }

    static void USE_DETONATOR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_USE_DETONATOR);
    }

    static void WHAT_WILL_PLAYER_PICKUP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_WHAT_WILL_PLAYER_PICKUP);
    }
}