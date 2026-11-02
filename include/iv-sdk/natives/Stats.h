#pragma once

#include "../../core/game/StatIds.h"

namespace ScriptNatives
{
    static void AWARD_PLAYER_MISSION_RESPECT(float respect)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_AWARD_PLAYER_MISSION_RESPECT, respect);
    }

    static bool CAN_THE_STAT_HAVE_STRING(eStatId statId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_THE_STAT_HAVE_STRING, statId);
    }

    static void CONVERT_METRES_TO_FEET()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CONVERT_METRES_TO_FEET);
    }

    static float CONVERT_METRES_TO_FEET_INT(float metres)
    {
        return NativeInvoke::Invoke<float>(NATIVE_CONVERT_METRES_TO_FEET_INT, metres);
    }

    static void DECREMENT_FLOAT_STAT(eStatId statId, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DECREMENT_FLOAT_STAT, statId, value);
    }

    static void DECREMENT_INT_STAT(eStatId statId, u32 amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DECREMENT_INT_STAT, statId, amount);
    }

    static u32 FIND_MAX_NUMBER_OF_GROUP_MEMBERS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_FIND_MAX_NUMBER_OF_GROUP_MEMBERS);
    }

    static float GET_FLOAT_STAT(eStatId statId)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_FLOAT_STAT, statId);
    }

    static u32 GET_GAMER_NETWORK_SCORE(u32 playerIndex, s32 a2, s32 a3)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_GAMER_NETWORK_SCORE, playerIndex, a2, a3);
    }

    static s32 GET_INT_STAT(eStatId statId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_INT_STAT, statId);
    }

    static float GET_PROGRESS_PERCENTAGE()
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_PROGRESS_PERCENTAGE);
    }

    static s32 GET_STAT_FRONTEND_DISPLAY_TYPE(u32 a1)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_STAT_FRONTEND_DISPLAY_TYPE, a1);
    }

    static bool GET_STAT_FRONTEND_VISIBILITY(eStatId statId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_STAT_FRONTEND_VISIBILITY, statId);
    }

    static u32 GET_TOTAL_NUMBER_OF_STATS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TOTAL_NUMBER_OF_STATS);
    }

    static void INCREMENT_FLOAT_STAT(eStatId statId, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREMENT_FLOAT_STAT, statId, value);
    }

    static void INCREMENT_FLOAT_STAT_NO_MESSAGE(eStatId statId, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREMENT_FLOAT_STAT_NO_MESSAGE, statId, value);
    }

    static void INCREMENT_INT_STAT(eStatId statId, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREMENT_INT_STAT, statId, value);
    }

    static void INCREMENT_INT_STAT_NO_MESSAGE(eStatId statId, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREMENT_INT_STAT_NO_MESSAGE, statId, value);
    }

    static void PLAYSTATS_CHEAT(const char* a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_CHEAT, a1);
    }

    static void PLAYSTATS_FLOAT(const char* a1, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_FLOAT, a1, value);
    }

    static void PLAYSTATS_INT(const char* a1, s32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_INT, a1, value);
    }

    static void PLAYSTATS_INT_FLOAT(const char* a1, s32 valueI, float valueF)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_INT_FLOAT, a1, valueI, valueF);
    }

    static void PLAYSTATS_INT_INT(const char* a1, s32 value1, s32 value2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_INT_INT, a1, value1, value2);
    }

    static void PLAYSTATS_MISSION_CANCELLED(const char* a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_MISSION_CANCELLED, a1);
    }

    static void PLAYSTATS_MISSION_FAILED(const char* a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_MISSION_FAILED, a1);
    }

    static void PLAYSTATS_MISSION_PASSED(const char* a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_MISSION_PASSED, a1);
    }

    static void PLAYSTATS_MISSION_STARTED(const char* a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_MISSION_STARTED, a1);
    }

    static void REGISTER_BEST_POSITION(eStatId statId, s32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_BEST_POSITION, statId, value);
    }

    static void REGISTER_FLOAT_STAT(eStatId statId, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_FLOAT_STAT, statId, value);
    }

    static void REGISTER_INT_STAT(eStatId statId, s32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_INT_STAT, statId, value);
    }

    static void REGISTER_MISSION_PASSED(const char* a1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_MISSION_PASSED, a1);
    }

    static void REGISTER_MULTIPLAYER_GAME_WIN(u32 playerIndex, bool win)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_MULTIPLAYER_GAME_WIN, playerIndex, win);
    }

    static void REGISTER_NETWORK_BEST_GAME_SCORES(u32 playerIndex, s32 a2, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_NETWORK_BEST_GAME_SCORES, playerIndex, a2, a3);
    }

    static void REGISTER_ODDJOB_MISSION_PASSED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_ODDJOB_MISSION_PASSED);
    }

    static void REGISTER_STRING_FOR_FRONTEND_STAT(eStatId statId, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_STRING_FOR_FRONTEND_STAT, statId, str);
    }

    static void REGISTER_TRACK_NUMBER(s32 number)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_TRACK_NUMBER, number);
    }

    static void SET_FLOAT_STAT(eStatId statId, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FLOAT_STAT, statId, value);
    }

    static void SET_INT_STAT(eStatId statId, u32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INT_STAT, statId, value);
    }

    static void SET_MISSION_RESPECT_TOTAL(float respect)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MISSION_RESPECT_TOTAL, respect);
    }

    static void SET_PLAYER_IS_IN_STADIUM(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_IS_IN_STADIUM, set);
    }

    static void SET_STAT_FRONTEND_ALWAYS_VISIBLE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STAT_FRONTEND_ALWAYS_VISIBLE, set);
    }

    static void SET_STAT_FRONTEND_DISPLAY_TYPE(eStatId statId, s32 type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STAT_FRONTEND_DISPLAY_TYPE, statId, type);
    }

    static void SET_STAT_FRONTEND_NEVER_VISIBLE(eStatId statId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STAT_FRONTEND_NEVER_VISIBLE, statId);
    }

    static void SET_STAT_FRONTEND_VISIBILITY(eStatId statId, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STAT_FRONTEND_VISIBILITY, statId, set);
    }

    static void SET_STAT_FRONTEND_VISIBLE_AFTER_INCREMENTED(eStatId statId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STAT_FRONTEND_VISIBLE_AFTER_INCREMENTED, statId);
    }

    static void SET_TOTAL_NUMBER_OF_MISSIONS(float total)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TOTAL_NUMBER_OF_MISSIONS, total);
    }

    static void SHOW_UPDATE_STATS(bool show)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHOW_UPDATE_STATS, show);
    }

    static void UPDATE_NETWORK_RELATIVE_SCORE(PoolHandle playerIndex, s32 relativeScore, s32 gamerTeam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UPDATE_NETWORK_RELATIVE_SCORE, playerIndex, relativeScore, gamerTeam);
    }

    static void UPDATE_NETWORK_STATISTICS(PoolHandle playerIndex, s32 fieldId, s32 score, s32 gamerTeam)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UPDATE_NETWORK_STATISTICS, playerIndex, fieldId, score, gamerTeam);
    }
}