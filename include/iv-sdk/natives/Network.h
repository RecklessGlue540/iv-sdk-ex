#pragma once

namespace ScriptNatives
{
    static void ACTIVATE_DAMAGE_TRACKER_ON_NETWORK_ID(ScriptAny Unk897, ScriptAny Unk898)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_DAMAGE_TRACKER_ON_NETWORK_ID, Unk897, Unk898);
    }

    static void ADD_NETWORK_RESTART()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NETWORK_RESTART);
    }

    static void CAN_REGISTER_MISSION_ENTITIES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CAN_REGISTER_MISSION_ENTITIES);
    }

    static b8 CAN_REGISTER_MISSION_OBJECT()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_REGISTER_MISSION_OBJECT);
    }

    static b8 CAN_REGISTER_MISSION_PED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_REGISTER_MISSION_PED);
    }

    static b8 CAN_REGISTER_MISSION_VEHICLE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_REGISTER_MISSION_VEHICLE);
    }

    static void CLEAR_SCRIPT_ARRAY_FROM_SCRATCHPAD(int Unk909)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_SCRIPT_ARRAY_FROM_SCRATCHPAD, Unk909);
    }

    static void DISPLAY_PLAYER_NAMES(ScriptAny Unk910)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_PLAYER_NAMES, Unk910);
    }

    static b8 DOES_GAME_CODE_WANT_TO_LEAVE_NETWORK_SESSION()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_GAME_CODE_WANT_TO_LEAVE_NETWORK_SESSION);
    }

    static b8 DOES_OBJECT_EXIST_WITH_NETWORK_ID(int netid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_OBJECT_EXIST_WITH_NETWORK_ID, netid);
    }

    static b8 DOES_PED_EXIST_WITH_NETWORK_ID(int netid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_PED_EXIST_WITH_NETWORK_ID, netid);
    }

    static b8 DOES_PLAYER_HAVE_CONTROL_OF_NETWORK_ID(int player, int id)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_PLAYER_HAVE_CONTROL_OF_NETWORK_ID, player, id);
    }

    static b8 DOES_VEHICLE_EXIST_WITH_NETWORK_ID(int nedid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_VEHICLE_EXIST_WITH_NETWORK_ID, nedid);
    }

    static void FIND_NETWORK_KILLER_OF_PLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_NETWORK_KILLER_OF_PLAYER);
    }

    static void FIND_NETWORK_RESTART_POINT(ScriptAny Unk911, ScriptAny Unk912, ScriptAny Unk913)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_NETWORK_RESTART_POINT, Unk911, Unk912, Unk913);
    }

    static void GET_CAMERA_FROM_NETWORK_ID(int ned_id, int* cam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAMERA_FROM_NETWORK_ID, ned_id, cam);
    }

    static b8 GET_CELLPHONE_RANKED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CELLPHONE_RANKED);
    }

    static void GET_DESTROYER_OF_NETWORK_ID()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DESTROYER_OF_NETWORK_ID);
    }

    static u32 GET_EPISODE_INDEX_FROM_SUMMONS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_EPISODE_INDEX_FROM_SUMMONS);
    }

    static b8 GET_FILTER_MENU_ON()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_FILTER_MENU_ON);
    }

    static b8 GET_GFWL_HAS_SAFE_HOUSE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_GFWL_HAS_SAFE_HOUSE);
    }

    static b8 GET_GFWL_IS_RETURNING_TO_SINGLE_PLAYER()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_GFWL_IS_RETURNING_TO_SINGLE_PLAYER);
    }

    static u32 GET_HOST_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_HOST_ID);
    }

    static b8 GET_HOST_MATCH_ON()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_HOST_MATCH_ON);
    }

    static u32 GET_LOCAL_GAMERLEVEL_FROM_PROFILESETTINGS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_LOCAL_GAMERLEVEL_FROM_PROFILESETTINGS);
    }

    static void GET_NETWORK_ID_FROM_OBJECT(Object obj, int* netid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NETWORK_ID_FROM_OBJECT, obj, netid);
    }

    static void GET_NETWORK_ID_FROM_PED(Ped ped, int* netid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NETWORK_ID_FROM_PED, ped, netid);
    }

    static void GET_NETWORK_ID_FROM_VEHICLE(Vehicle vehicle, int* netid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NETWORK_ID_FROM_VEHICLE, vehicle, netid);
    }

    static b8 GET_NETWORK_JOIN_FAIL()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_NETWORK_JOIN_FAIL);
    }

    static void GET_NETWORK_TIMER(int Unk917)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NETWORK_TIMER, Unk917);
    }

    static void GET_OBJECT_FROM_NETWORK_ID(int netid, Object* obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OBJECT_FROM_NETWORK_ID, netid, obj);
    }

    static u32 GET_ONLINE_LAN()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_ONLINE_LAN);
    }

    static void GET_PED_FROM_NETWORK_ID(int netid, Ped* ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PED_FROM_NETWORK_ID, netid, ped);
    }

    static void GET_PLAYER_RANK_LEVEL_DURING_MP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLAYER_RANK_LEVEL_DURING_MP);
    }

    static b8 GET_RETURN_TO_FILTER_MENU()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_RETURN_TO_FILTER_MENU);
    }

    static void GET_SAFE_LOCAL_RESTART_COORDS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SAFE_LOCAL_RESTART_COORDS);
    }

    static void GET_TEAM_COLOUR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TEAM_COLOUR);
    }

    static void GET_TEAM_RGB_COLOUR(int team, int* R, int* G, int* B)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TEAM_RGB_COLOUR, team, R, G, B);
    }

    static void GET_VEHICLE_FROM_NETWORK_ID(int netid, Vehicle* vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_FROM_NETWORK_ID, netid, vehicle);
    }

    static b8 HAS_CONTROL_OF_NETWORK_ID(int netid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CONTROL_OF_NETWORK_ID, netid);
    }

    static b8 HAS_NETWORK_PLAYER_LEFT_GAME(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_NETWORK_PLAYER_LEFT_GAME, playerIndex);
    }

    static void HAS_NET_ID_BEEN_CLONED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HAS_NET_ID_BEEN_CLONED);
    }

    static b8 HAS_PLAYER_COLLECTED_PICKUP(Player playerIndex, Pickup pikcup)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_PLAYER_COLLECTED_PICKUP, playerIndex, pikcup);
    }

    static void HOW_LONG_HAS_NETWORK_PLAYER_BEEN_DEAD_FOR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HOW_LONG_HAS_NETWORK_PLAYER_BEEN_DEAD_FOR);
    }

    static void IS_CHAR_ON_PLAYER_MACHINE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_CHAR_ON_PLAYER_MACHINE);
    }

    static b8 IS_DAMAGE_TRACKER_ACTIVE_ON_NETWORK_ID(ScriptAny Unk882)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_DAMAGE_TRACKER_ACTIVE_ON_NETWORK_ID, Unk882);
    }

    static void IS_IN_MP_TUTORIAL()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_IN_MP_TUTORIAL);
    }

    static b8 IS_IN_SPECTATOR_MODE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_IN_SPECTATOR_MODE);
    }

    static b8 IS_LCPD_DATA_VALID()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_LCPD_DATA_VALID);
    }

    static b8 IS_NETWORK_GAME_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_NETWORK_GAME_PENDING);
    }

    static b8 IS_NETWORK_GAME_RUNNING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_NETWORK_GAME_RUNNING);
    }

    static b8 IS_NETWORK_PLAYER_ACTIVE(int playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_NETWORK_PLAYER_ACTIVE, playerIndex);
    }

    static b8 IS_NETWORK_SESSION()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_NETWORK_SESSION);
    }

    static void IS_OBJECT_ON_PLAYER_MACHINE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_OBJECT_ON_PLAYER_MACHINE);
    }

    static b8 IS_OBJECT_REASSIGNMENT_IN_PROGRESS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OBJECT_REASSIGNMENT_IN_PROGRESS);
    }

    static b8 IS_OUR_PLAYER_HIGHER_PRIORITY_FOR_CAR_GENERATION(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_OUR_PLAYER_HIGHER_PRIORITY_FOR_CAR_GENERATION, playerIndex);
    }

    static b8 IS_PARTY_MODE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PARTY_MODE);
    }

    static void IS_SPHERE_VISIBLE_TO_ANOTHER_MACHINE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_SPHERE_VISIBLE_TO_ANOTHER_MACHINE);
    }

    static b8 IS_THIS_MACHINE_THE_SERVER()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_MACHINE_THE_SERVER);
    }

    static void IS_VEHICLE_ON_PLAYER_MACHINE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_VEHICLE_ON_PLAYER_MACHINE);
    }

    static void LAUNCH_LOCAL_PLAYER_IN_NETWORK_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LAUNCH_LOCAL_PLAYER_IN_NETWORK_GAME);
    }

    static b8 LOCAL_PLAYER_IS_READY_TO_START_PLAYING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCAL_PLAYER_IS_READY_TO_START_PLAYING);
    }

    static void NETWORK_ACCEPT_INVITE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_ACCEPT_INVITE);
    }

    static void NETWORK_ADVERTISE_SESSION(b8 advertise)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_ADVERTISE_SESSION, advertise);
    }

    static b8 NETWORK_ALL_PARTY_MEMBERS_PRESENT()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_ALL_PARTY_MEMBERS_PRESENT);
    }

    static b8 NETWORK_AM_I_BLOCKED_BY_PLAYER(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_AM_I_BLOCKED_BY_PLAYER, playerIndex);
    }

    static b8 NETWORK_AM_I_MUTED_BY_PLAYER(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_AM_I_MUTED_BY_PLAYER, playerIndex);
    }

    static void NETWORK_CHANGE_EXTENDED_GAME_CONFIG(ScriptAny Unk924)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_CHANGE_EXTENDED_GAME_CONFIG, Unk924);
    }

    static u32 NETWORK_CHANGE_GAME_MODE(int a1, int a2, int a3, int a4)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_CHANGE_GAME_MODE, a1, a2, a3, a4);
    }

    static b8 NETWORK_CHANGE_GAME_MODE_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_CHANGE_GAME_MODE_PENDING);
    }

    static b8 NETWORK_CHANGE_GAME_MODE_SUCCEEDED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_CHANGE_GAME_MODE_SUCCEEDED);
    }

    static b8 NETWORK_CHECK_INVITE_ARRIVAL()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_CHECK_INVITE_ARRIVAL);
    }

    static void NETWORK_CLEAR_INVITE_ARRIVAL()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_CLEAR_INVITE_ARRIVAL);
    }

    static void NETWORK_CLEAR_SUMMONS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_CLEAR_SUMMONS);
    }

    static b8 NETWORK_DID_INVITE_FRIEND(const char* FRIENDNAME)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_DID_INVITE_FRIEND, FRIENDNAME);
    }

    static void NETWORK_END_SESSION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_END_SESSION);
    }

    static b8 NETWORK_END_SESSION_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_END_SESSION_PENDING);
    }

    static void NETWORK_EXPAND_TO_32_PLAYERS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_EXPAND_TO_32_PLAYERS);
    }

    static void NETWORK_FIND_GAME(int GameMode, int ukn0, int ukn1, int ukn2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_FIND_GAME, GameMode, ukn0, ukn1, ukn2);
    }

    static b8 NETWORK_FIND_GAME_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_FIND_GAME_PENDING);
    }

    static void NETWORK_FINISH_EXTENDED_SEARCH()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_FINISH_EXTENDED_SEARCH);
    }

    static void NETWORK_GET_FIND_RESULT(ScriptAny Unk925, ScriptAny Unk926)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_GET_FIND_RESULT, Unk925, Unk926);
    }

    static void NETWORK_GET_FRIENDLY_FIRE_OPTION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_GET_FRIENDLY_FIRE_OPTION);
    }

    static u32 NETWORK_GET_FRIEND_COUNT()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_FRIEND_COUNT);
    }

    static void NETWORK_GET_FRIEND_NAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_GET_FRIEND_NAME);
    }

    static u32 NETWORK_GET_GAME_MODE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_GAME_MODE);
    }

    static void NETWORK_GET_HEALTH_RETICULE_OPTION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_GET_HEALTH_RETICULE_OPTION);
    }

    static b8 NETWORK_GET_LAN_SESSION()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_GET_LAN_SESSION);
    }

    static u32 NETWORK_GET_MAX_PRIVATE_SLOTS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_MAX_PRIVATE_SLOTS);
    }

    static u32 NETWORK_GET_MAX_SLOTS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_NETWORK_GET_MAX_SLOTS);
    }

    static void NETWORK_GET_MET_PLAYER_NAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_GET_MET_PLAYER_NAME);
    }

    static const ch* NETWORK_GET_NEXT_TEXT_CHAT()
    {
        return NativeInvoke::Invoke<const ch*>(NATIVE_NETWORK_GET_NEXT_TEXT_CHAT);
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

    static void NETWORK_GET_TEAM_OPTION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_GET_TEAM_OPTION);
    }

    static void NETWORK_GET_UNACCEPTED_INVITER_NAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_GET_UNACCEPTED_INVITER_NAME);
    }

    static b8 NETWORK_HAS_STRICT_NAT()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_HAS_STRICT_NAT);
    }

    static b8 NETWORK_HAVE_ACCEPTED_INVITE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_HAVE_ACCEPTED_INVITE);
    }

    static b8 NETWORK_HAVE_ONLINE_PRIVILEGES()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_HAVE_ONLINE_PRIVILEGES);
    }

    static b8 NETWORK_HAVE_SUMMONS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_HAVE_SUMMONS);
    }

    static b8 NETWORK_HOST_GAME_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_HOST_GAME_PENDING);
    }

    static b8 NETWORK_HOST_GAME_SUCCEEDED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_HOST_GAME_SUCCEEDED);
    }

    static b8 NETWORK_INVITE_FRIEND(char* friendname)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_INVITE_FRIEND, friendname);
    }

    static b8 NETWORK_IS_BEING_KICKED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_BEING_KICKED);
    }

    static b8 NETWORK_IS_COMMON_EPISODE(int id)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_COMMON_EPISODE, id);
    }

    static b8 NETWORK_IS_FIND_RESULT_UPDATED(int ukn0)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_FIND_RESULT_UPDATED, ukn0);
    }

    static b8 NETWORK_IS_FIND_RESULT_VALID(int Unk883)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_FIND_RESULT_VALID, Unk883);
    }

    static b8 NETWORK_IS_FRIEND_IN_SAME_TITLE(unsigned int friendid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_FRIEND_IN_SAME_TITLE, friendid);
    }

    static void NETWORK_IS_FRIEND_ONLINE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_IS_FRIEND_ONLINE);
    }

    static b8 NETWORK_IS_GAME_RANKED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_GAME_RANKED);
    }

    static b8 NETWORK_IS_INVITEE_ONLINE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_INVITEE_ONLINE);
    }

    static void NETWORK_IS_LINK_CONNECTED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_IS_LINK_CONNECTED);
    }

    static b8 NETWORK_IS_NETWORK_AVAILABLE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_NETWORK_AVAILABLE);
    }

    static b8 NETWORK_IS_OPERATION_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_OPERATION_PENDING);
    }

    static b8 NETWORK_IS_PLAYER_BLOCKED_BY_ME(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_PLAYER_BLOCKED_BY_ME, playerIndex);
    }

    static b8 NETWORK_IS_PLAYER_MUTED_BY_ME(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_PLAYER_MUTED_BY_ME, playerIndex);
    }

    static b8 NETWORK_IS_PLAYER_TALKING(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_PLAYER_TALKING, playerIndex);
    }

    static b8 NETWORK_IS_PLAYER_TYPING(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_PLAYER_TYPING, playerIndex);
    }

    static b8 NETWORK_IS_RENDEZVOUS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_RENDEZVOUS);
    }

    static b8 NETWORK_IS_RENDEZVOUS_HOST()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_RENDEZVOUS_HOST);
    }

    static b8 NETWORK_IS_ROCKSTART_SESSION_ID_VALID()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_ROCKSTART_SESSION_ID_VALID);
    }

    static b8 NETWORK_IS_SESSION_ADVERTISE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_SESSION_ADVERTISE);
    }

    static b8 NETWORK_IS_SESSION_INVITABLE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_SESSION_INVITABLE);
    }

    static b8 NETWORK_IS_SESSION_STARTED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_SESSION_STARTED);
    }

    static b8 NETWORK_IS_TVT()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_IS_TVT);
    }

    static void NETWORK_JOIN_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_JOIN_GAME);
    }

    static b8 NETWORK_JOIN_GAME_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_JOIN_GAME_PENDING);
    }

    static b8 NETWORK_JOIN_GAME_SUCCEEDED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_JOIN_GAME_SUCCEEDED);
    }

    static b8 NETWORK_JOIN_SUMMONS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_JOIN_SUMMONS);
    }

    static void NETWORK_KICK_PLAYER(Player playerIndex, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_KICK_PLAYER, playerIndex, value);
    }

    static void NETWORK_LEAVE_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_LEAVE_GAME);
    }

    static b8 NETWORK_LEAVE_GAME_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_LEAVE_GAME_PENDING);
    }

    static void NETWORK_LIMIT_TO_16_PLAYERS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_LIMIT_TO_16_PLAYERS);
    }

    static b8 NETWORK_PLAYER_HAS_COMM_PRIVS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_PLAYER_HAS_COMM_PRIVS);
    }

    static b8 NETWORK_PLAYER_HAS_DIED_RECENTLY(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_PLAYER_HAS_DIED_RECENTLY, playerIndex);
    }

    static b8 NETWORK_PLAYER_HAS_HEADSET(ScriptAny Unk884)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_PLAYER_HAS_HEADSET, Unk884);
    }

    static b8 NETWORK_PLAYER_HAS_KEYBOARD(Player playerIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_PLAYER_HAS_KEYBOARD, playerIndex);
    }

    static void NETWORK_RESTORE_GAME_CONFIG()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_RESTORE_GAME_CONFIG);
    }

    static b8 NETWORK_RESULT_MATCHES_SEARCH_CRITERIA(int result)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_RESULT_MATCHES_SEARCH_CRITERIA, result);
    }

    static b8 NETWORK_RETURN_TO_RENDEZVOUS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_RETURN_TO_RENDEZVOUS);
    }

    static b8 NETWORK_RETURN_TO_RENDEZVOUS_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_RETURN_TO_RENDEZVOUS_PENDING);
    }

    static b8 NETWORK_RETURN_TO_RENDEZVOUS_SUCCEEDED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_RETURN_TO_RENDEZVOUS_SUCCEEDED);
    }

    static void NETWORK_SET_FRIENDLY_FIRE_OPTION(ScriptAny Unk927)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_FRIENDLY_FIRE_OPTION, Unk927);
    }

    static void NETWORK_SET_HEALTH_RETICULE_OPTION(b8 Unk928)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_HEALTH_RETICULE_OPTION, Unk928);
    }

    static void NETWORK_SET_LAN_SESSION(ScriptAny Unk929)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_LAN_SESSION, Unk929);
    }

    static void NETWORK_SET_LOCAL_PLAYER_IS_TYPING(Player playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_LOCAL_PLAYER_IS_TYPING, playerIndex);
    }

    static void NETWORK_SET_MATCH_PROGRESS(float Unk930)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_MATCH_PROGRESS, Unk930);
    }

    static b8 NETWORK_SET_PLAYER_MUTED(int playerIndex, b8 value)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_SET_PLAYER_MUTED, playerIndex, value);
    }

    static void NETWORK_SET_SCRIPT_LOBBY_STATE(ScriptAny Unk931)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_SCRIPT_LOBBY_STATE, Unk931);
    }

    static void NETWORK_SET_SESSION_INVITABLE(b8 invitable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_SESSION_INVITABLE, invitable);
    }

    static void NETWORK_SET_TALKER_FOCUS(ScriptAny Unk932)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_TALKER_FOCUS, Unk932);
    }

    static void NETWORK_SET_TALKER_PROXIMITY(ScriptAny Unk933)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_TALKER_PROXIMITY, Unk933);
    }

    static void NETWORK_SET_TEAM_ONLY_CHAT(b8 Unk934)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_TEAM_ONLY_CHAT, Unk934);
    }

    static void NETWORK_SET_TEXT_CHAT_RECIPIENTS(ScriptAny Unk935)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SET_TEXT_CHAT_RECIPIENTS, Unk935);
    }

    static void NETWORK_SHOW_FRIEND_PROFILE_UI(ScriptAny Unk936)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SHOW_FRIEND_PROFILE_UI, Unk936);
    }

    static void NETWORK_SHOW_MET_PLAYER_FEEDBACK_UI(Player metPlayerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SHOW_MET_PLAYER_FEEDBACK_UI, metPlayerIndex);
    }

    static void NETWORK_SHOW_MET_PLAYER_PROFILE_UI(ScriptAny Unk937)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SHOW_MET_PLAYER_PROFILE_UI, Unk937);
    }

    static void NETWORK_SHOW_PLAYER_FEEDBACK_UI(Player payerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SHOW_PLAYER_FEEDBACK_UI, payerIndex);
    }

    static void NETWORK_SHOW_PLAYER_PROFILE_UI(Player playerIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_SHOW_PLAYER_PROFILE_UI, playerIndex);
    }

    static void NETWORK_START_EXTENDED_SEARCH(ScriptAny Unk938)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_START_EXTENDED_SEARCH, Unk938);
    }

    static void NETWORK_START_SESSION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_START_SESSION);
    }

    static b8 NETWORK_START_SESSION_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_START_SESSION_PENDING);
    }

    static b8 NETWORK_START_SESSION_SUCCEEDED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_START_SESSION_SUCCEEDED);
    }

    static void NETWORK_STORE_GAME_CONFIG(ScriptAny Unk939)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_STORE_GAME_CONFIG, Unk939);
    }

    static b8 NETWORK_STORE_SINGLE_PLAYER_GAME()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_STORE_SINGLE_PLAYER_GAME);
    }

    static b8 NETWORK_STRING_VERIFY_PENDING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_STRING_VERIFY_PENDING);
    }

    static b8 NETWORK_STRING_VERIFY_SUCCEEDED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_NETWORK_STRING_VERIFY_SUCCEEDED);
    }

    static void NETWORK_VERIFY_USER_STRING(ScriptAny Unk940)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NETWORK_VERIFY_USER_STRING, Unk940);
    }

    static void OBFUSCATE_INT(int Unk941, int Unk942)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OBFUSCATE_INT, Unk941, Unk942);
    }

    static void OBFUSCATE_INT_ARRAY(ScriptAny Unk943, ScriptAny Unk944)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OBFUSCATE_INT_ARRAY, Unk943, Unk944);
    }

    static b8 PLAYER_WANTS_TO_JOIN_NETWORK_GAME(int Unk885)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PLAYER_WANTS_TO_JOIN_NETWORK_GAME, Unk885);
    }

    static void REGISTER_CLIENT_BROADCAST_VARIABLES(void* Unk945, int Unk946, int Unk947)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_CLIENT_BROADCAST_VARIABLES, Unk945, Unk946, Unk947);
    }

    static void REGISTER_HOST_BROADCAST_VARIABLES(void* Unk948, int ukn0, int ukn1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_HOST_BROADCAST_VARIABLES, Unk948, ukn0, ukn1);
    }

    static void REGISTER_KILL_IN_MULTIPLAYER_GAME(Player playerIndex, int id, unsigned int ukn)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_KILL_IN_MULTIPLAYER_GAME, playerIndex, id, ukn);
    }

    static void REMOVE_ALL_NETWORK_RESTART_POINTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_ALL_NETWORK_RESTART_POINTS);
    }

    static b8 REQUEST_CONTROL_OF_NETWORK_ID(int netid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_REQUEST_CONTROL_OF_NETWORK_ID, netid);
    }

    static void RESERVE_NETWORK_MISSION_OBJECTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_OBJECTS);
    }

    static void RESERVE_NETWORK_MISSION_OBJECTS_FOR_HOST(int count)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_OBJECTS_FOR_HOST, count);
    }

    static void RESERVE_NETWORK_MISSION_PEDS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_PEDS);
    }

    static void RESERVE_NETWORK_MISSION_PEDS_FOR_HOST(int Unk952)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_PEDS_FOR_HOST, Unk952);
    }

    static void RESERVE_NETWORK_MISSION_VEHICLES(int Unk953)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_VEHICLES, Unk953);
    }

    static void RESERVE_NETWORK_MISSION_VEHICLES_FOR_HOST(int Unk954)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESERVE_NETWORK_MISSION_VEHICLES_FOR_HOST, Unk954);
    }

    static void RESTORE_SCRIPT_ARRAY_FROM_SCRATCHPAD(ScriptAny Unk955, ScriptAny Unk956, ScriptAny Unk957, ScriptAny Unk958)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESTORE_SCRIPT_ARRAY_FROM_SCRATCHPAD, Unk955, Unk956, Unk957, Unk958);
    }

    static void RESTORE_SCRIPT_VALUES_FOR_NETWORK_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESTORE_SCRIPT_VALUES_FOR_NETWORK_GAME);
    }

    static void RESURRECT_NETWORK_PLAYER(Player playerIndex, float x, float y, float z, int ukn0)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESURRECT_NETWORK_PLAYER, playerIndex, x, y, z, ukn0);
    }

    static void SAVE_SCRIPT_ARRAY_IN_SCRATCHPAD(ScriptAny Unk959, ScriptAny Unk960, ScriptAny Unk961, ScriptAny Unk962)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAVE_SCRIPT_ARRAY_IN_SCRATCHPAD, Unk959, Unk960, Unk961, Unk962);
    }

    static void SEND_CLIENT_BROADCAST_VARIABLES_NOW()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SEND_CLIENT_BROADCAST_VARIABLES_NOW);
    }

    static void SET_CAR_EXISTS_ON_ALL_MACHINES(Vehicle vehicle, b8 exists)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_EXISTS_ON_ALL_MACHINES, vehicle, exists);
    }

    static void SET_CAR_STOP_CLONING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STOP_CLONING);
    }

    static void SET_CELLPHONE_RANKED(b8 toggle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CELLPHONE_RANKED, toggle);
    }

    static void SET_FILTER_MENU_ON(b8 toggle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FILTER_MENU_ON, toggle);
    }

    static void SET_GFWL_HAS_SAFE_HOUSE(unsigned int ukn)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GFWL_HAS_SAFE_HOUSE, ukn);
    }

    static void SET_GFWL_IS_RETURNING_TO_SINGLE_PLAYER(ScriptAny Unk963)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GFWL_IS_RETURNING_TO_SINGLE_PLAYER, Unk963);
    }

    static void SET_HOST_MATCH_ON(b8 Unk964)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HOST_MATCH_ON, Unk964);
    }

    static void SET_IGNORE_SERVER_UPDATE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_IGNORE_SERVER_UPDATE);
    }

    static void SET_IK_DISABLED_FOR_NETWORK_PLAYER(Player playerIndex, b8 Unk965)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_IK_DISABLED_FOR_NETWORK_PLAYER, playerIndex, Unk965);
    }

    static void SET_IN_MP_TUTORIAL(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_IN_MP_TUTORIAL, set);
    }

    static void SET_IN_SPECTATOR_MODE(b8 spectate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_IN_SPECTATOR_MODE, spectate);
    }

    static void SET_MSG_FOR_LOADING_SCREEN(const char* label)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MSG_FOR_LOADING_SCREEN, label);
    }

    static void SET_NETWORK_ID_CAN_MIGRATE(int netid, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_ID_CAN_MIGRATE, netid, value);
    }

    static void SET_NETWORK_ID_EXISTS_ON_ALL_MACHINES(int netID, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_ID_EXISTS_ON_ALL_MACHINES, netID, set);
    }

    static void SET_NETWORK_ID_STOP_CLONING(int id, b8 Unk966)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_ID_STOP_CLONING, id, Unk966);
    }

    static void SET_NETWORK_ID_STOP_CLONING_FOR_ENEMIES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_ID_STOP_CLONING_FOR_ENEMIES);
    }

    static void SET_NETWORK_JOIN_FAIL(b8 ukn0)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_JOIN_FAIL, ukn0);
    }

    static void SET_NETWORK_PLAYER_AS_VIP(Player playerIndex, b8 Unk967)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_PLAYER_AS_VIP, playerIndex, Unk967);
    }

    static void SET_NETWORK_VEHICLE_RESPOT_TIMER(int id, int ukn4000)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NETWORK_VEHICLE_RESPOT_TIMER, id, ukn4000);
    }

    static void SET_OBJECT_EXISTS_ON_ALL_MACHINES(Object obj, b8 exists)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_EXISTS_ON_ALL_MACHINES, obj, exists);
    }

    static void SET_OBJECT_STOP_CLONING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OBJECT_STOP_CLONING);
    }

    static void SET_ONLINE_LAN(b8 Unk968)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ONLINE_LAN, Unk968);
    }

    static void SET_PED_EXISTS_ON_ALL_MACHINES(Ped ped, b8 exists)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_EXISTS_ON_ALL_MACHINES, ped, exists);
    }

    static void SET_PED_STOP_CLONING(Ped ped, b8 stop)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_STOP_CLONING, ped, stop);
    }

    static void SET_PLAYER_AS_DAMAGED_PLAYER(Player playerIndex, int Unk1057, b8 Unk1058)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_AS_DAMAGED_PLAYER, playerIndex, Unk1057, Unk1058);
    }

    static void SET_RETURN_TO_FILTER_MENU(b8 Unk970)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RETURN_TO_FILTER_MENU, Unk970);
    }

    static void SET_RICH_PRESENCE(ScriptAny Unk971, ScriptAny Unk972, ScriptAny Unk973, ScriptAny Unk974, ScriptAny Unk975)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE, Unk971, Unk972, Unk973, Unk974, Unk975);
    }

    static void SET_RICH_PRESENCE_TEMPLATEFILTER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEFILTER);
    }

    static void SET_RICH_PRESENCE_TEMPLATELOBBY(ScriptAny Unk976)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATELOBBY, Unk976);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP1(ScriptAny Unk977, ScriptAny Unk978, ScriptAny Unk979, ScriptAny Unk980)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP1, Unk977, Unk978, Unk979, Unk980);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP2(ScriptAny Unk981)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP2, Unk981);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP3(int Unk982, int Unk983)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP3, Unk982, Unk983);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP4(ScriptAny Unk984, ScriptAny Unk985)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP4, Unk984, Unk985);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP5(ScriptAny Unk986, ScriptAny Unk987, ScriptAny Unk988)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP5, Unk986, Unk987, Unk988);
    }

    static void SET_RICH_PRESENCE_TEMPLATEMP6(ScriptAny Unk989, ScriptAny Unk990, ScriptAny Unk991)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEMP6, Unk989, Unk990, Unk991);
    }

    static void SET_RICH_PRESENCE_TEMPLATEPARTY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATEPARTY);
    }

    static void SET_RICH_PRESENCE_TEMPLATESP1(ScriptAny Unk992, ScriptAny Unk993, ScriptAny Unk994)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATESP1, Unk992, Unk993, Unk994);
    }

    static void SET_RICH_PRESENCE_TEMPLATESP2(int Unk995)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RICH_PRESENCE_TEMPLATESP2, Unk995);
    }

    static void SET_SERVER_ID(int id)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SERVER_ID, id);
    }

    static void SET_START_FROM_FILTER_MENU(ScriptAny Unk996)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_START_FROM_FILTER_MENU, Unk996);
    }

    static void SET_SYNC_WEATHER_AND_GAME_TIME(b8 Unk997)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SYNC_WEATHER_AND_GAME_TIME, Unk997);
    }

    static void SET_TEAM_COLOUR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEAM_COLOUR);
    }

    static void SET_THIS_MACHINE_RUNNING_SERVER_SCRIPT(b8 host)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_THIS_MACHINE_RUNNING_SERVER_SCRIPT, host);
    }

    static void SHUTDOWN_AND_LAUNCH_NETWORK_GAME(unsigned int episode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHUTDOWN_AND_LAUNCH_NETWORK_GAME, episode);
    }

    static void SHUTDOWN_AND_LAUNCH_SINGLE_PLAYER_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHUTDOWN_AND_LAUNCH_SINGLE_PLAYER_GAME);
    }

    static void STOP_SYNCING_SCRIPT_ANIMATIONS(b8 Unk1061)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_SYNCING_SCRIPT_ANIMATIONS, Unk1061);
    }

    static void STORE_DAMAGE_TRACKER_FOR_NETWORK_PLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STORE_DAMAGE_TRACKER_FOR_NETWORK_PLAYER);
    }

    static void STORE_SCRIPT_VALUES_FOR_NETWORK_GAME(ScriptAny Unk998)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STORE_SCRIPT_VALUES_FOR_NETWORK_GAME, Unk998);
    }

    static void TELEPORT_NETWORK_PLAYER(int player, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TELEPORT_NETWORK_PLAYER, player, x, y, z);
    }

    static void TELL_NET_PLAYER_TO_START_PLAYING(Player playerIndex, b8 Unk999)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TELL_NET_PLAYER_TO_START_PLAYING, playerIndex, Unk999);
    }

    static void UNOBFUSCATE_INT(int count, int* val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNOBFUSCATE_INT, count, val);
    }

    static void UNOBFUSCATE_INT_ARRAY(ScriptAny Unk1000, ScriptAny Unk1001)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNOBFUSCATE_INT_ARRAY, Unk1000, Unk1001);
    }

    static void USE_PLAYER_COLOUR_INSTEAD_OF_TEAM_COLOUR(b8 Unk1005)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_USE_PLAYER_COLOUR_INSTEAD_OF_TEAM_COLOUR, Unk1005);
    }
}