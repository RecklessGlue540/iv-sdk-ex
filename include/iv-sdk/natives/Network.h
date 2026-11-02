#pragma once

namespace ScriptNatives
{
    static void ACTIVATE_DAMAGE_TRACKER_ON_NETWORK_ID(s32 a1, bool activateDamageTracking)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_DAMAGE_TRACKER_ON_NETWORK_ID, a1, activateDamageTracking);
    }

    static void ADD_NETWORK_RESTART(float x, float y, float z, float heading, s32 teams)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NETWORK_RESTART, x, y, z, heading, teams);
    }

    static void CAN_REGISTER_MISSION_ENTITIES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAN_REGISTER_MISSION_ENTITIES);
    }

    static bool CAN_REGISTER_MISSION_OBJECT()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_REGISTER_MISSION_OBJECT);
    }

    static bool CAN_REGISTER_MISSION_PED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_REGISTER_MISSION_PED);
    }

    static bool CAN_REGISTER_MISSION_VEHICLE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_REGISTER_MISSION_VEHICLE);
    }

    static void CLEAR_SCRIPT_ARRAY_FROM_SCRATCHPAD(s32 arrayIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_SCRIPT_ARRAY_FROM_SCRATCHPAD, arrayIndex);
    }

    static void DISPLAY_PLAYER_NAMES(bool display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_PLAYER_NAMES, display);
    }

    static bool DOES_GAME_CODE_WANT_TO_LEAVE_NETWORK_SESSION()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_GAME_CODE_WANT_TO_LEAVE_NETWORK_SESSION);
    }

    static bool DOES_OBJECT_EXIST_WITH_NETWORK_ID(s32 netObjId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_OBJECT_EXIST_WITH_NETWORK_ID, netObjId);
    }

    static bool DOES_PED_EXIST_WITH_NETWORK_ID(s32 netPedId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_PED_EXIST_WITH_NETWORK_ID, netPedId);
    }

    static bool DOES_PLAYER_HAVE_CONTROL_OF_NETWORK_ID(u32 playerId, s32 netId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_PLAYER_HAVE_CONTROL_OF_NETWORK_ID, playerId, netId);
    }

    static bool DOES_VEHICLE_EXIST_WITH_NETWORK_ID(s32 netVehId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_VEHICLE_EXIST_WITH_NETWORK_ID, netVehId);
    }

    static void FIND_NETWORK_KILLER_OF_PLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_NETWORK_KILLER_OF_PLAYER);
    }

    static void FIND_NETWORK_RESTART_POINT(rage::Vector3* position, float heading, u32 team)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_NETWORK_RESTART_POINT, position, heading, team);
    }

    /*
    static void GET_CAMERA_FROM_NETWORK_ID(s32 netId, s32* cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAMERA_FROM_NETWORK_ID, netId, cam);
    }
    */

    static bool GET_CELLPHONE_RANKED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CELLPHONE_RANKED);
    }

    static void GET_DESTROYER_OF_NETWORK_ID()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DESTROYER_OF_NETWORK_ID);
    }

    static u32 GET_EPISODE_INDEX_FROM_SUMMONS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_EPISODE_INDEX_FROM_SUMMONS);
    }

    static bool GET_FILTER_MENU_ON()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_FILTER_MENU_ON);
    }

    static bool GET_GFWL_HAS_SAFE_HOUSE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_GFWL_HAS_SAFE_HOUSE);
    }

    static bool GET_GFWL_IS_RETURNING_TO_SINGLE_PLAYER()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_GFWL_IS_RETURNING_TO_SINGLE_PLAYER);
    }

    static u32 GET_HOST_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_HOST_ID);
    }

    static bool GET_HOST_MATCH_ON()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_HOST_MATCH_ON);
    }

    static u32 GET_LOCAL_GAMERLEVEL_FROM_PROFILESETTINGS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_LOCAL_GAMERLEVEL_FROM_PROFILESETTINGS);
    }

    static void GET_NETWORK_ID_FROM_OBJECT(PoolHandle obj, s32* netId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NETWORK_ID_FROM_OBJECT, obj, netId);
    }

    static void GET_NETWORK_ID_FROM_PED(PoolHandle ped, s32* netId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NETWORK_ID_FROM_PED, ped, netId);
    }

    static void GET_NETWORK_ID_FROM_VEHICLE(PoolHandle vehicle, s32* netId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NETWORK_ID_FROM_VEHICLE, vehicle, netId);
    }

    static bool GET_NETWORK_JOIN_FAIL()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NETWORK_JOIN_FAIL);
    }

    static s32 GET_NETWORK_TIMER(s32* time)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_NETWORK_TIMER, time);
    }

    static void GET_OBJECT_FROM_NETWORK_ID(s32 netId, PoolHandle* obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_FROM_NETWORK_ID, netId, obj);
    }

    static u32 GET_ONLINE_LAN()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_ONLINE_LAN);
    }

    static void GET_PED_FROM_NETWORK_ID(s32 netId, PoolHandle* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_FROM_NETWORK_ID, netId, ped);
    }

    static void GET_PLAYER_RANK_LEVEL_DURING_MP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_RANK_LEVEL_DURING_MP);
    }

    static bool GET_RETURN_TO_FILTER_MENU()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_RETURN_TO_FILTER_MENU);
    }

    static void GET_SAFE_LOCAL_RESTART_COORDS(float x, float y, float z, float* outX, float* outY, float* outZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SAFE_LOCAL_RESTART_COORDS, x, y, z, outX, outY, outZ);
    }

    static u32 GET_TEAM_COLOUR(u32 teamIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TEAM_COLOUR, teamIndex);
    }

    static void GET_TEAM_RGB_COLOUR(s32 team, s32* R, s32* G, s32* B)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TEAM_RGB_COLOUR, team, R, G, B);
    }

    static void GET_VEHICLE_FROM_NETWORK_ID(s32 netId, PoolHandle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_FROM_NETWORK_ID, netId, vehicle);
    }

    static bool HAS_CONTROL_OF_NETWORK_ID(s32 netId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_CONTROL_OF_NETWORK_ID, netId);
    }

    static bool HAS_NETWORK_PLAYER_LEFT_GAME(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_NETWORK_PLAYER_LEFT_GAME, playerIndex);
    }

    static void HAS_NET_ID_BEEN_CLONED(u32 netId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HAS_NET_ID_BEEN_CLONED, netId);
    }

    static bool HAS_PLAYER_COLLECTED_PICKUP(u32 playerIndex, u32 pickupId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_PLAYER_COLLECTED_PICKUP, playerIndex, pickupId);
    }

    static u32 HOW_LONG_HAS_NETWORK_PLAYER_BEEN_DEAD_FOR(u32 playerIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_HOW_LONG_HAS_NETWORK_PLAYER_BEEN_DEAD_FOR, playerIndex);
    }

    static bool IS_CHAR_ON_PLAYER_MACHINE(PoolHandle ped, u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_CHAR_ON_PLAYER_MACHINE, ped, playerIndex);
    }

    static bool IS_DAMAGE_TRACKER_ACTIVE_ON_NETWORK_ID(u32 netId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_DAMAGE_TRACKER_ACTIVE_ON_NETWORK_ID, netId);
    }

    static bool IS_IN_MP_TUTORIAL()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_IN_MP_TUTORIAL);
    }

    static bool IS_IN_SPECTATOR_MODE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_IN_SPECTATOR_MODE);
    }

    static bool IS_LCPD_DATA_VALID()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_LCPD_DATA_VALID);
    }

    static bool IS_NETWORK_GAME_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_NETWORK_GAME_PENDING);
    }

    static bool IS_NETWORK_GAME_RUNNING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_NETWORK_GAME_RUNNING);
    }

    static bool IS_NETWORK_PLAYER_ACTIVE(s32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_NETWORK_PLAYER_ACTIVE, playerIndex);
    }

    static bool IS_NETWORK_SESSION()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_NETWORK_SESSION);
    }

    static bool IS_OBJECT_ON_PLAYER_MACHINE(PoolHandle object, u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_ON_PLAYER_MACHINE, object, playerIndex);
    }

    static bool IS_OBJECT_REASSIGNMENT_IN_PROGRESS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OBJECT_REASSIGNMENT_IN_PROGRESS);
    }

    static bool IS_OUR_PLAYER_HIGHER_PRIORITY_FOR_CAR_GENERATION(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_OUR_PLAYER_HIGHER_PRIORITY_FOR_CAR_GENERATION, playerIndex);
    }

    static bool IS_PARTY_MODE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PARTY_MODE);
    }

    static bool IS_SPHERE_VISIBLE_TO_ANOTHER_MACHINE(float x, float y, float z, float radius)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SPHERE_VISIBLE_TO_ANOTHER_MACHINE, x, y, z, radius);
    }

    static bool IS_THIS_MACHINE_THE_SERVER()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_MACHINE_THE_SERVER);
    }

    static bool IS_VEHICLE_ON_PLAYER_MACHINE(PoolHandle vehicle, u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_VEHICLE_ON_PLAYER_MACHINE, vehicle, playerIndex);
    }

    static void LAUNCH_LOCAL_PLAYER_IN_NETWORK_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LAUNCH_LOCAL_PLAYER_IN_NETWORK_GAME);
    }

    static bool LOCAL_PLAYER_IS_READY_TO_START_PLAYING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_LOCAL_PLAYER_IS_READY_TO_START_PLAYING);
    }

    static void NETWORK_ACCEPT_INVITE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_ACCEPT_INVITE);
    }

    static void NETWORK_ADVERTISE_SESSION(bool advertise)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_ADVERTISE_SESSION, advertise);
    }

    static bool NETWORK_ALL_PARTY_MEMBERS_PRESENT()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_ALL_PARTY_MEMBERS_PRESENT);
    }

    static bool NETWORK_AM_I_BLOCKED_BY_PLAYER(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_AM_I_BLOCKED_BY_PLAYER, playerIndex);
    }

    static bool NETWORK_AM_I_MUTED_BY_PLAYER(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_AM_I_MUTED_BY_PLAYER, playerIndex);
    }

    /*
    static void NETWORK_CHANGE_EXTENDED_GAME_CONFIG(s32 Unk924)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_CHANGE_EXTENDED_GAME_CONFIG, Unk924);
    }
    */

    static u32 NETWORK_CHANGE_GAME_MODE(s32 a1, s32 a2, s32 a3, s32 a4)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_CHANGE_GAME_MODE, a1, a2, a3, a4);
    }

    static bool NETWORK_CHANGE_GAME_MODE_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_CHANGE_GAME_MODE_PENDING);
    }

    static bool NETWORK_CHANGE_GAME_MODE_SUCCEEDED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_CHANGE_GAME_MODE_SUCCEEDED);
    }

    static bool NETWORK_CHECK_INVITE_ARRIVAL()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_CHECK_INVITE_ARRIVAL);
    }

    static void NETWORK_CLEAR_INVITE_ARRIVAL()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_CLEAR_INVITE_ARRIVAL);
    }

    static void NETWORK_CLEAR_SUMMONS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_CLEAR_SUMMONS);
    }

    static bool NETWORK_DID_INVITE_FRIEND(const char* friendName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_DID_INVITE_FRIEND, friendName);
    }

    static void NETWORK_END_SESSION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_END_SESSION);
    }

    static bool NETWORK_END_SESSION_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_END_SESSION_PENDING);
    }

    static void NETWORK_EXPAND_TO_32_PLAYERS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_EXPAND_TO_32_PLAYERS);
    }

    static void NETWORK_FIND_GAME(s32 gameMode, s32 a2, s32 a3, s32 a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_FIND_GAME, gameMode, a2, a3, a4);
    }

    static bool NETWORK_FIND_GAME_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_FIND_GAME_PENDING);
    }

    static void NETWORK_FINISH_EXTENDED_SEARCH()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_FINISH_EXTENDED_SEARCH);
    }

    static void NETWORK_GET_FIND_RESULT(s32 a1, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_GET_FIND_RESULT, a1, a2);
    }

    static u32 NETWORK_GET_FRIENDLY_FIRE_OPTION()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_FRIENDLY_FIRE_OPTION);
    }

    static u32 NETWORK_GET_FRIEND_COUNT()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_FRIEND_COUNT);
    }

    static const char* NETWORK_GET_FRIEND_NAME()
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_NETWORK_GET_FRIEND_NAME);
    }

    static u32 NETWORK_GET_GAME_MODE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_GAME_MODE);
    }

    static u32 NETWORK_GET_HEALTH_RETICULE_OPTION()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_HEALTH_RETICULE_OPTION);
    }

    static bool NETWORK_GET_LAN_SESSION()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_GET_LAN_SESSION);
    }

    static u32 NETWORK_GET_MAX_PRIVATE_SLOTS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_MAX_PRIVATE_SLOTS);
    }

    static u32 NETWORK_GET_MAX_SLOTS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_MAX_SLOTS);
    }

    static const char* NETWORK_GET_MET_PLAYER_NAME()
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_NETWORK_GET_MET_PLAYER_NAME);
    }

    static const char* NETWORK_GET_NEXT_TEXT_CHAT()
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_NETWORK_GET_NEXT_TEXT_CHAT);
    }

    static u32 NETWORK_GET_NUMBER_OF_GAMES()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_NUMBER_OF_GAMES);
    }

    static u32 NETWORK_GET_NUM_OPEN_PUBLIC_SLOTS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_NUM_OPEN_PUBLIC_SLOTS);
    }

    static u32 NETWORK_GET_NUM_PARTY_MEMBERS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_NUM_PARTY_MEMBERS);
    }

    static u32 NETWORK_GET_NUM_PLAYERS_MET()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_NUM_PLAYERS_MET);
    }

    static u32 NETWORK_GET_NUM_UNACCEPTED_INVITES()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_NUM_UNACCEPTED_INVITES);
    }

    static u32 NETWORK_GET_NUM_UNFILLED_RESERVATIONS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_NUM_UNFILLED_RESERVATIONS);
    }

    static u32 NETWORK_GET_PLAYER_ID_OF_NEXT_TEXT_CHAT()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_PLAYER_ID_OF_NEXT_TEXT_CHAT);
    }

    static u32 NETWORK_GET_RENDEZVOUS_HOST_PLAYER_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_RENDEZVOUS_HOST_PLAYER_ID);
    }

    static u32 NETWORK_GET_TEAM_OPTION()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_TEAM_OPTION);
    }

    static const char* NETWORK_GET_UNACCEPTED_INVITER_NAME()
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_NETWORK_GET_UNACCEPTED_INVITER_NAME);
    }

    static bool NETWORK_HAS_STRICT_NAT()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_HAS_STRICT_NAT);
    }

    static bool NETWORK_HAVE_ACCEPTED_INVITE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_HAVE_ACCEPTED_INVITE);
    }

    static bool NETWORK_HAVE_ONLINE_PRIVILEGES()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_HAVE_ONLINE_PRIVILEGES);
    }

    static bool NETWORK_HAVE_SUMMONS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_HAVE_SUMMONS);
    }

    static bool NETWORK_HOST_GAME_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_HOST_GAME_PENDING);
    }

    static bool NETWORK_HOST_GAME_SUCCEEDED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_HOST_GAME_SUCCEEDED);
    }

    static bool NETWORK_INVITE_FRIEND(const char* friendName)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_INVITE_FRIEND, friendName);
    }

    static bool NETWORK_IS_BEING_KICKED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_BEING_KICKED);
    }

    static bool NETWORK_IS_COMMON_EPISODE(s32 id)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_COMMON_EPISODE, id);
    }

    static bool NETWORK_IS_FIND_RESULT_UPDATED(s32 a1)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_FIND_RESULT_UPDATED, a1);
    }

    static bool NETWORK_IS_FIND_RESULT_VALID(s32 a1)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_FIND_RESULT_VALID, a1);
    }

    static bool NETWORK_IS_FRIEND_IN_SAME_TITLE(u32 friendId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_FRIEND_IN_SAME_TITLE, friendId);
    }

    static bool NETWORK_IS_FRIEND_ONLINE(u32 friendId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_FRIEND_ONLINE, friendId);
    }

    static bool NETWORK_IS_GAME_RANKED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_GAME_RANKED);
    }

    static bool NETWORK_IS_INVITEE_ONLINE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_INVITEE_ONLINE);
    }

    static bool NETWORK_IS_LINK_CONNECTED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_LINK_CONNECTED);
    }

    static bool NETWORK_IS_NETWORK_AVAILABLE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_NETWORK_AVAILABLE);
    }

    static bool NETWORK_IS_OPERATION_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_OPERATION_PENDING);
    }

    static bool NETWORK_IS_PLAYER_BLOCKED_BY_ME(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_PLAYER_BLOCKED_BY_ME, playerIndex);
    }

    static bool NETWORK_IS_PLAYER_MUTED_BY_ME(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_PLAYER_MUTED_BY_ME, playerIndex);
    }

    static bool NETWORK_IS_PLAYER_TALKING(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_PLAYER_TALKING, playerIndex);
    }

    static bool NETWORK_IS_PLAYER_TYPING(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_PLAYER_TYPING, playerIndex);
    }

    static bool NETWORK_IS_RENDEZVOUS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_RENDEZVOUS);
    }

    static bool NETWORK_IS_RENDEZVOUS_HOST()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_RENDEZVOUS_HOST);
    }

    static bool NETWORK_IS_ROCKSTART_SESSION_ID_VALID()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_ROCKSTART_SESSION_ID_VALID);
    }

    static bool NETWORK_IS_SESSION_ADVERTISE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_SESSION_ADVERTISE);
    }

    static bool NETWORK_IS_SESSION_INVITABLE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_SESSION_INVITABLE);
    }

    static bool NETWORK_IS_SESSION_STARTED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_SESSION_STARTED);
    }

    static bool NETWORK_IS_TVT()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_IS_TVT);
    }

    static void NETWORK_JOIN_GAME(s32 a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_JOIN_GAME, a1);
    }

    static bool NETWORK_JOIN_GAME_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_JOIN_GAME_PENDING);
    }

    static bool NETWORK_JOIN_GAME_SUCCEEDED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_JOIN_GAME_SUCCEEDED);
    }

    static bool NETWORK_JOIN_SUMMONS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_JOIN_SUMMONS);
    }

    static void NETWORK_KICK_PLAYER(u32 playerIndex, bool kick)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_KICK_PLAYER, playerIndex, kick);
    }

    static void NETWORK_LEAVE_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_LEAVE_GAME);
    }

    static bool NETWORK_LEAVE_GAME_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_LEAVE_GAME_PENDING);
    }

    static void NETWORK_LIMIT_TO_16_PLAYERS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_LIMIT_TO_16_PLAYERS);
    }

    static bool NETWORK_PLAYER_HAS_COMM_PRIVS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_PLAYER_HAS_COMM_PRIVS);
    }

    static bool NETWORK_PLAYER_HAS_DIED_RECENTLY(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_PLAYER_HAS_DIED_RECENTLY, playerIndex);
    }

    static bool NETWORK_PLAYER_HAS_HEADSET(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_PLAYER_HAS_HEADSET, playerIndex);
    }

    static bool NETWORK_PLAYER_HAS_KEYBOARD(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_PLAYER_HAS_KEYBOARD, playerIndex);
    }

    static void NETWORK_RESTORE_GAME_CONFIG()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_RESTORE_GAME_CONFIG);
    }

    static bool NETWORK_RESULT_MATCHES_SEARCH_CRITERIA(s32 a1)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_RESULT_MATCHES_SEARCH_CRITERIA, a1);
    }

    static bool NETWORK_RETURN_TO_RENDEZVOUS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_RETURN_TO_RENDEZVOUS);
    }

    static bool NETWORK_RETURN_TO_RENDEZVOUS_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_RETURN_TO_RENDEZVOUS_PENDING);
    }

    static bool NETWORK_RETURN_TO_RENDEZVOUS_SUCCEEDED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_RETURN_TO_RENDEZVOUS_SUCCEEDED);
    }

    static void NETWORK_SET_FRIENDLY_FIRE_OPTION(bool friendlyFire)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_FRIENDLY_FIRE_OPTION, friendlyFire);
    }

    static void NETWORK_SET_HEALTH_RETICULE_OPTION(bool option)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_HEALTH_RETICULE_OPTION, option);
    }

    static void NETWORK_SET_LAN_SESSION(bool isLanSession)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_LAN_SESSION, isLanSession);
    }

    static void NETWORK_SET_LOCAL_PLAYER_IS_TYPING(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_LOCAL_PLAYER_IS_TYPING, playerIndex);
    }

    static void NETWORK_SET_MATCH_PROGRESS(float progress)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_MATCH_PROGRESS, progress);
    }

    static bool NETWORK_SET_PLAYER_MUTED(s32 playerIndex, bool value)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_SET_PLAYER_MUTED, playerIndex, value);
    }

    static void NETWORK_SET_SCRIPT_LOBBY_STATE(s32 state)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_SCRIPT_LOBBY_STATE, state);
    }

    static void NETWORK_SET_SESSION_INVITABLE(bool invitable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_SESSION_INVITABLE, invitable);
    }

    static void NETWORK_SET_TALKER_FOCUS(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_TALKER_FOCUS, playerIndex);
    }

    static void NETWORK_SET_TALKER_PROXIMITY(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_TALKER_PROXIMITY, playerIndex);
    }

    static void NETWORK_SET_TEAM_ONLY_CHAT(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_TEAM_ONLY_CHAT, set);
    }

    static void NETWORK_SET_TEXT_CHAT_RECIPIENTS(s32 a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_TEXT_CHAT_RECIPIENTS, a1);
    }

    static void NETWORK_SHOW_FRIEND_PROFILE_UI(const char* a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SHOW_FRIEND_PROFILE_UI, a1);
    }

    static void NETWORK_SHOW_MET_PLAYER_FEEDBACK_UI(u32 metPlayerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SHOW_MET_PLAYER_FEEDBACK_UI, metPlayerIndex);
    }

    static void NETWORK_SHOW_MET_PLAYER_PROFILE_UI(u32 metPlayerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SHOW_MET_PLAYER_PROFILE_UI, metPlayerIndex);
    }

    static void NETWORK_SHOW_PLAYER_FEEDBACK_UI(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SHOW_PLAYER_FEEDBACK_UI, playerIndex);
    }

    static void NETWORK_SHOW_PLAYER_PROFILE_UI(u32 playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SHOW_PLAYER_PROFILE_UI, playerIndex);
    }

    static void NETWORK_START_EXTENDED_SEARCH(s32 a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_START_EXTENDED_SEARCH, a1);
    }

    static void NETWORK_START_SESSION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_START_SESSION);
    }

    static bool NETWORK_START_SESSION_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_START_SESSION_PENDING);
    }

    static bool NETWORK_START_SESSION_SUCCEEDED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_START_SESSION_SUCCEEDED);
    }

    static void NETWORK_STORE_GAME_CONFIG(s32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_STORE_GAME_CONFIG, value);
    }

    static bool NETWORK_STORE_SINGLE_PLAYER_GAME()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_STORE_SINGLE_PLAYER_GAME);
    }

    static bool NETWORK_STRING_VERIFY_PENDING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_STRING_VERIFY_PENDING);
    }

    static bool NETWORK_STRING_VERIFY_SUCCEEDED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_NETWORK_STRING_VERIFY_SUCCEEDED);
    }

    static void NETWORK_VERIFY_USER_STRING(const char* a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_VERIFY_USER_STRING, a1);
    }

    static void OBFUSCATE_INT(s32* obfuscatedVal, s32 val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OBFUSCATE_INT, obfuscatedVal, val);
    }

    static void OBFUSCATE_INT_ARRAY(s32* obfuscatedValArray, s32 valArray)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OBFUSCATE_INT_ARRAY, obfuscatedValArray, valArray);
    }

    static bool PLAYER_WANTS_TO_JOIN_NETWORK_GAME(u32 playerIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PLAYER_WANTS_TO_JOIN_NETWORK_GAME, playerIndex);
    }

    static void REGISTER_CLIENT_BROADCAST_VARIABLES(void* vars, u32 size, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_CLIENT_BROADCAST_VARIABLES, vars, size, a3);
    }

    static void REGISTER_HOST_BROADCAST_VARIABLES(void* vars, s32 size, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_HOST_BROADCAST_VARIABLES, vars, size, a3);
    }

    static void REGISTER_KILL_IN_MULTIPLAYER_GAME(u32 killerPlayerIndex, u32 killedPlayerIndex, u32 weapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_KILL_IN_MULTIPLAYER_GAME, killerPlayerIndex, killedPlayerIndex, weapon);
    }

    static void REMOVE_ALL_NETWORK_RESTART_POINTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_NETWORK_RESTART_POINTS);
    }

    static bool REQUEST_CONTROL_OF_NETWORK_ID(s32 netId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_REQUEST_CONTROL_OF_NETWORK_ID, netId);
    }

    static void RESERVE_NETWORK_MISSION_OBJECTS(u32 numObjsToReserve)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_OBJECTS, numObjsToReserve);
    }

    static void RESERVE_NETWORK_MISSION_OBJECTS_FOR_HOST(s32 numObjsToReserve)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_OBJECTS_FOR_HOST, numObjsToReserve);
    }

    static void RESERVE_NETWORK_MISSION_PEDS(u32 numPedsToReserve)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_PEDS, numPedsToReserve);
    }

    static void RESERVE_NETWORK_MISSION_PEDS_FOR_HOST(u32 numPedsToReserve)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_PEDS_FOR_HOST, numPedsToReserve);
    }

    static void RESERVE_NETWORK_MISSION_VEHICLES(u32 numVehiclesToReserve)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_VEHICLES, numVehiclesToReserve);
    }

    static void RESERVE_NETWORK_MISSION_VEHICLES_FOR_HOST(u32 numVehiclesToReserve)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_VEHICLES_FOR_HOST, numVehiclesToReserve);
    }

    static void RESTORE_SCRIPT_ARRAY_FROM_SCRATCHPAD(s32 a1, s32 a2, s32 a3, s32 a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESTORE_SCRIPT_ARRAY_FROM_SCRATCHPAD, a1, a2, a3, a4);
    }

    static void RESTORE_SCRIPT_VALUES_FOR_NETWORK_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESTORE_SCRIPT_VALUES_FOR_NETWORK_GAME);
    }

    static void RESURRECT_NETWORK_PLAYER(u32 playerIndex, float x, float y, float z, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESURRECT_NETWORK_PLAYER, playerIndex, x, y, z, heading);
    }

    static void SAVE_SCRIPT_ARRAY_IN_SCRATCHPAD(s32 a1, s32 a2, s32 a3, s32 a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAVE_SCRIPT_ARRAY_IN_SCRATCHPAD, a1, a2, a3, a4);
    }

    static void SEND_CLIENT_BROADCAST_VARIABLES_NOW(s32 a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEND_CLIENT_BROADCAST_VARIABLES_NOW);
    }

    static void SET_CAR_EXISTS_ON_ALL_MACHINES(PoolHandle vehicle, bool exists)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_EXISTS_ON_ALL_MACHINES, vehicle, exists);
    }

    static void SET_CAR_STOP_CLONING(PoolHandle vehicle, bool stopCloning)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STOP_CLONING, vehicle, stopCloning);
    }

    static void SET_CELLPHONE_RANKED(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CELLPHONE_RANKED, set);
    }

    static void SET_FILTER_MENU_ON(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FILTER_MENU_ON, set);
    }

    static void SET_GFWL_HAS_SAFE_HOUSE(bool doesIt)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GFWL_HAS_SAFE_HOUSE, doesIt);
    }

    static void SET_GFWL_IS_RETURNING_TO_SINGLE_PLAYER(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GFWL_IS_RETURNING_TO_SINGLE_PLAYER, set);
    }

    static void SET_HOST_MATCH_ON(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HOST_MATCH_ON, set);
    }

    static void SET_IGNORE_SERVER_UPDATE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_IGNORE_SERVER_UPDATE, set);
    }

    static void SET_IK_DISABLED_FOR_NETWORK_PLAYER(u32 playerIndex, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_IK_DISABLED_FOR_NETWORK_PLAYER, playerIndex, set);
    }

    static void SET_IN_MP_TUTORIAL(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_IN_MP_TUTORIAL, set);
    }

    static void SET_IN_SPECTATOR_MODE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_IN_SPECTATOR_MODE, set);
    }

    static void SET_MSG_FOR_LOADING_SCREEN(const char* msg)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MSG_FOR_LOADING_SCREEN, msg);
    }

    static void SET_NETWORK_ID_CAN_MIGRATE(s32 netId, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_ID_CAN_MIGRATE, netId, set);
    }

    static void SET_NETWORK_ID_EXISTS_ON_ALL_MACHINES(s32 netID, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_ID_EXISTS_ON_ALL_MACHINES, netID, set);
    }

    static void SET_NETWORK_ID_STOP_CLONING(s32 netId, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_ID_STOP_CLONING, netId, set);
    }

    static void SET_NETWORK_ID_STOP_CLONING_FOR_ENEMIES(s32 netId, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_ID_STOP_CLONING_FOR_ENEMIES, netId, set);
    }

    static void SET_NETWORK_JOIN_FAIL(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_JOIN_FAIL, set);
    }

    static void SET_NETWORK_PLAYER_AS_VIP(u32 playerIndex, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_PLAYER_AS_VIP, playerIndex, set);
    }

    static void SET_NETWORK_VEHICLE_RESPOT_TIMER(s32 vehicleNetId, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_VEHICLE_RESPOT_TIMER, vehicleNetId, a2);
    }

    static void SET_OBJECT_EXISTS_ON_ALL_MACHINES(PoolHandle obj, bool exists)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_EXISTS_ON_ALL_MACHINES, obj, exists);
    }

    static void SET_OBJECT_STOP_CLONING(PoolHandle obj, bool stop)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_STOP_CLONING, obj, stop);
    }

    static void SET_ONLINE_LAN(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ONLINE_LAN, set);
    }

    static void SET_PED_EXISTS_ON_ALL_MACHINES(PoolHandle ped, bool exists)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_EXISTS_ON_ALL_MACHINES, ped, exists);
    }

    static void SET_PED_STOP_CLONING(PoolHandle ped, bool stop)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_STOP_CLONING, ped, stop);
    }

    static void SET_PLAYER_AS_DAMAGED_PLAYER(u32 playerIndex, s32 damagedPlayerindex, u8 weapon)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_AS_DAMAGED_PLAYER, playerIndex, damagedPlayerindex, weapon);
    }

    static void SET_RETURN_TO_FILTER_MENU(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RETURN_TO_FILTER_MENU, set);
    }

    static void SET_RICH_PRESENCE(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE, a1, a2, a3, a4, a5);
    }

    static void SET_RICH_PRESENCE_TEMPLATEFILTER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEFILTER);
    }

    static void SET_RICH_PRESENCE_TEMPLATELOBBY(s32 a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATELOBBY, a1);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP1(s32 a1, s32 a2, s32 a3, s32 a4)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP1, a1, a2, a3, a4);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP2(s32 a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP2, a1);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP3(s32 a1, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP3, a1, a2);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP4(s32 a1, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP4, a1, a2);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP5(s32 a1, s32 a2, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP5, a1, a2, a3);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP6(s32 a1, s32 a2, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP6, a1, a2, a3);
    }

    static void SET_RICH_PRESENCE_TEMPLATEPARTY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEPARTY);
    }

    static void SET_RICH_PRESENCE_TEMPLATESP1(s32 a1, s32 a2, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATESP1, a1, a2, a3);
    }

    static void SET_RICH_PRESENCE_TEMPLATESP2(s32 a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATESP2, a1);
    }

    static void SET_SERVER_ID(s32 id)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SERVER_ID, id);
    }

    static void SET_START_FROM_FILTER_MENU(s32 a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_START_FROM_FILTER_MENU, a1);
    }

    static void SET_SYNC_WEATHER_AND_GAME_TIME(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SYNC_WEATHER_AND_GAME_TIME, set);
    }

    static void SET_TEAM_COLOUR(u32 teamIndex, u32 colour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEAM_COLOUR, teamIndex, colour);
    }

    static void SET_THIS_MACHINE_RUNNING_SERVER_SCRIPT(bool host)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_THIS_MACHINE_RUNNING_SERVER_SCRIPT, host);
    }

    static void SHUTDOWN_AND_LAUNCH_NETWORK_GAME(u32 episode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHUTDOWN_AND_LAUNCH_NETWORK_GAME, episode);
    }

    static void SHUTDOWN_AND_LAUNCH_SINGLE_PLAYER_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHUTDOWN_AND_LAUNCH_SINGLE_PLAYER_GAME);
    }

    static void STOP_SYNCING_SCRIPT_ANIMATIONS(bool stop)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_SYNCING_SCRIPT_ANIMATIONS, stop);
    }

    static s32 STORE_DAMAGE_TRACKER_FOR_NETWORK_PLAYER(u32 a1, u32 a2, u16 objMetId)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_STORE_DAMAGE_TRACKER_FOR_NETWORK_PLAYER, a1, a2, objMetId);
    }

    static void STORE_SCRIPT_VALUES_FOR_NETWORK_GAME(void* values)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STORE_SCRIPT_VALUES_FOR_NETWORK_GAME, values);
    }

    static void TELEPORT_NETWORK_PLAYER(u32 playerIndex, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TELEPORT_NETWORK_PLAYER, playerIndex, x, y, z);
    }

    static void TELL_NET_PLAYER_TO_START_PLAYING(u32 playerIndex, bool start)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TELL_NET_PLAYER_TO_START_PLAYING, playerIndex, start);
    }

    static void UNOBFUSCATE_INT(s32* unobfuscatedVal, s32 val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNOBFUSCATE_INT, unobfuscatedVal, val);
    }

    static void UNOBFUSCATE_INT_ARRAY(s32* unobfuscatedValArray, s32 valArray)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNOBFUSCATE_INT_ARRAY, unobfuscatedValArray, valArray);
    }

    static void USE_PLAYER_COLOUR_INSTEAD_OF_TEAM_COLOUR(bool use)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_USE_PLAYER_COLOUR_INSTEAD_OF_TEAM_COLOUR, use);
    }
}