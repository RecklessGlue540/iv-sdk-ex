#pragma once

namespace ScriptNatives
{
    static void AWARD_PLAYER_MISSION_RESPECT(float respect)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_AWARD_PLAYER_MISSION_RESPECT, respect);
    }

    static b8 CAN_THE_STAT_HAVE_STRING(int stat)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_THE_STAT_HAVE_STRING, stat);
    }

    static void CONVERT_METRES_TO_FEET()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CONVERT_METRES_TO_FEET);
    }

    static void CONVERT_METRES_TO_FEET_INT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CONVERT_METRES_TO_FEET_INT);
    }

    static void DECREMENT_FLOAT_STAT(int stat, float val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DECREMENT_FLOAT_STAT, stat, val);
    }

    static void DECREMENT_INT_STAT(unsigned int stat, unsigned int amount)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DECREMENT_INT_STAT, stat, amount);
    }

    static u32 FIND_MAX_NUMBER_OF_GROUP_MEMBERS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_FIND_MAX_NUMBER_OF_GROUP_MEMBERS);
    }

    static void GET_FLOAT_STAT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FLOAT_STAT);
    }

    static void GET_GAMER_NETWORK_SCORE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GAMER_NETWORK_SCORE);
    }

    static void GET_INT_STAT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INT_STAT);
    }

    static void GET_PROGRESS_PERCENTAGE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PROGRESS_PERCENTAGE);
    }

    static void GET_STAT_FRONTEND_DISPLAY_TYPE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_STAT_FRONTEND_DISPLAY_TYPE);
    }

    static b8 GET_STAT_FRONTEND_VISIBILITY(int stat)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_STAT_FRONTEND_VISIBILITY, stat);
    }

    static u32 GET_TOTAL_NUMBER_OF_STATS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_TOTAL_NUMBER_OF_STATS);
    }

    static void INCREMENT_FLOAT_STAT(int stat, float val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREMENT_FLOAT_STAT, stat, val);
    }

    static void INCREMENT_FLOAT_STAT_NO_MESSAGE(unsigned int stat, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREMENT_FLOAT_STAT_NO_MESSAGE, stat, value);
    }

    static void INCREMENT_INT_STAT(unsigned int stat, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREMENT_INT_STAT, stat, value);
    }

    static void INCREMENT_INT_STAT_NO_MESSAGE(unsigned int stat, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_INCREMENT_INT_STAT_NO_MESSAGE, stat, value);
    }

    static void PLAYSTATS_CHEAT(int stat)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_CHEAT, stat);
    }

    static void PLAYSTATS_FLOAT(int Unk785, float Unk786)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_FLOAT, Unk785, Unk786);
    }

    static void PLAYSTATS_INT(ScriptAny Unk787, int Unk788)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_INT, Unk787, Unk788);
    }

    static void PLAYSTATS_INT_FLOAT(ScriptAny Unk789, int Unk790, float Unk791)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_INT_FLOAT, Unk789, Unk790, Unk791);
    }

    static void PLAYSTATS_INT_INT(ScriptAny Unk792, int Unk793, int Unk794)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_INT_INT, Unk792, Unk793, Unk794);
    }

    static void PLAYSTATS_MISSION_CANCELLED(int Unk795)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_MISSION_CANCELLED, Unk795);
    }

    static void PLAYSTATS_MISSION_FAILED(int Unk796)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_MISSION_FAILED, Unk796);
    }

    static void PLAYSTATS_MISSION_PASSED(const char* str0)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_MISSION_PASSED, str0);
    }

    static void PLAYSTATS_MISSION_STARTED(int Unk797)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAYSTATS_MISSION_STARTED, Unk797);
    }

    static void REGISTER_BEST_POSITION(int Unk505, int position)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_BEST_POSITION, Unk505, position);
    }

    static void REGISTER_FLOAT_STAT(int stat, float val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_FLOAT_STAT, stat, val);
    }

    static void REGISTER_INT_STAT(int stat, int val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_INT_STAT, stat, val);
    }

    static void REGISTER_MISSION_PASSED(const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_MISSION_PASSED, str);
    }

    static void REGISTER_MULTIPLAYER_GAME_WIN(Player playerIndex, b8 Unk949)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_MULTIPLAYER_GAME_WIN, playerIndex, Unk949);
    }

    static void REGISTER_NETWORK_BEST_GAME_SCORES(Player playerIndex, int Unk950, int Unk951)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_NETWORK_BEST_GAME_SCORES, playerIndex, Unk950, Unk951);
    }

    static void REGISTER_ODDJOB_MISSION_PASSED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_ODDJOB_MISSION_PASSED);
    }

    static void REGISTER_STRING_FOR_FRONTEND_STAT(int stat, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_STRING_FOR_FRONTEND_STAT, stat, str);
    }

    static void REGISTER_TRACK_NUMBER(int number)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_TRACK_NUMBER, number);
    }

    static void SET_FLOAT_STAT(unsigned int stat, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FLOAT_STAT, stat, value);
    }

    static void SET_INT_STAT(unsigned int stat, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_INT_STAT, stat, value);
    }

    static void SET_MISSION_RESPECT_TOTAL(float respect)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MISSION_RESPECT_TOTAL, respect);
    }

    static void SET_PLAYER_IS_IN_STADIUM(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_IS_IN_STADIUM, set);
    }

    static void SET_STAT_FRONTEND_ALWAYS_VISIBLE(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STAT_FRONTEND_ALWAYS_VISIBLE, set);
    }

    static void SET_STAT_FRONTEND_DISPLAY_TYPE(int stat, int type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STAT_FRONTEND_DISPLAY_TYPE, stat, type);
    }

    static void SET_STAT_FRONTEND_NEVER_VISIBLE(int stat)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STAT_FRONTEND_NEVER_VISIBLE, stat);
    }

    static void SET_STAT_FRONTEND_VISIBILITY(int stat, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STAT_FRONTEND_VISIBILITY, stat, set);
    }

    static void SET_STAT_FRONTEND_VISIBLE_AFTER_INCREMENTED(int stat)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STAT_FRONTEND_VISIBLE_AFTER_INCREMENTED, stat);
    }

    static void SET_TOTAL_NUMBER_OF_MISSIONS(float floatstatval)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TOTAL_NUMBER_OF_MISSIONS, floatstatval);
    }

    static void SHOW_UPDATE_STATS(b8 show)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHOW_UPDATE_STATS, show);
    }

    static void UPDATE_NETWORK_RELATIVE_SCORE(ScriptAny Unk1002, ScriptAny Unk1003, ScriptAny Unk1004)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UPDATE_NETWORK_RELATIVE_SCORE, Unk1002, Unk1003, Unk1004);
    }

    static void UPDATE_NETWORK_STATISTICS(Player playerIndex, int ukn0, int ukn1, int ukn2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UPDATE_NETWORK_STATISTICS, playerIndex, ukn0, ukn1, ukn2);
    }
}