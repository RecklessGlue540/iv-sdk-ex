#pragma once

namespace ScriptNatives
{
    static u32 ABORT_SCRIPTED_CONVERSATION(bool abort)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_ABORT_SCRIPTED_CONVERSATION, abort);
    }

    static void ADD_LINE_TO_CONVERSATION(ScriptAny Unk522, ScriptAny Unk523, ScriptAny Unk524, ScriptAny Unk525, ScriptAny Unk526)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_LINE_TO_CONVERSATION, Unk522, Unk523, Unk524, Unk525, Unk526);
    }

    static void ADD_LINE_TO_MOBILE_PHONE_CALL(int id, const char* name, const char* text)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_LINE_TO_MOBILE_PHONE_CALL, id, name, text);
    }

    static void ADD_LINE_TO_SCRIPTED_CONVERSATION(unsigned int conversation, int Unk527, int Unk528)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_LINE_TO_SCRIPTED_CONVERSATION, conversation, Unk527, Unk528);
    }

    static void ADD_NEW_CONVERSATION_SPEAKER(int id, int Unk529, int* Unk530)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NEW_CONVERSATION_SPEAKER, id, Unk529, Unk530);
    }

    static void ADD_NEW_FRONTEND_CONVERSATION_SPEAKER(int Unk531, int Unk532)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NEW_FRONTEND_CONVERSATION_SPEAKER, Unk531, Unk532);
    }

    static void AMBIENT_AUDIO_BANK_NO_LONGER_NEEDED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_AMBIENT_AUDIO_BANK_NO_LONGER_NEEDED);
    }

    static void CANCEL_CURRENTLY_PLAYING_AMBIENT_SPEECH(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CANCEL_CURRENTLY_PLAYING_AMBIENT_SPEECH, ped);
    }

    static b8 CAN_BE_DESCRIBED_AS_A_CAR(Vehicle veh)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_BE_DESCRIBED_AS_A_CAR, veh);
    }

    static void CLOSE_MIC_PED(int id, Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLOSE_MIC_PED, id, ped);
    }

    static void DISABLE_END_CREDITS_FADE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_END_CREDITS_FADE);
    }

    static void DISABLE_FRONTEND_RADIO()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_FRONTEND_RADIO);
    }

    static void DISABLE_GPS(b8 disable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_GPS, disable);
    }

    static void DISABLE_POLICE_SCANNER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_POLICE_SCANNER);
    }

    static void DONT_ABORT_CAR_CONVERSATIONS(b8 flag0, b8 flag1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_ABORT_CAR_CONVERSATIONS, flag0, flag1);
    }

    static void ENABLE_CHASE_AUDIO(b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_CHASE_AUDIO, enable);
    }

    static void ENABLE_END_CREDITS_FADE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_END_CREDITS_FADE);
    }

    static void ENABLE_FRONTEND_RADIO()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_FRONTEND_RADIO);
    }

    static void ENABLE_GPS_IN_VEHICLE(Vehicle veh, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_GPS_IN_VEHICLE, veh, enable);
    }

    static void ENABLE_POLICE_SCANNER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_POLICE_SCANNER);
    }

    static b8 ENABLE_SCRIPT_CONTROLLED_MICROPHONE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_ENABLE_SCRIPT_CONTROLLED_MICROPHONE);
    }

    static void FIX_AMBIENCE_ORIENTATION(b8 fix)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIX_AMBIENCE_ORIENTATION, fix);
    }

    static void FIX_SCRIPT_MIC_TO_CURRENT_POSISITION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIX_SCRIPT_MIC_TO_CURRENT_POSISITION);
    }

    static void FORCE_FULL_VOICE(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_FULL_VOICE, ped);
    }

    static void FORCE_INITIAL_PLAYER_STATION(const char* stationName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_INITIAL_PLAYER_STATION, stationName);
    }

    static void FORCE_RADIO_TRACK(const char* radiostation, const char* trackname, int Unk533, int Unk534)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_RADIO_TRACK, radiostation, trackname, Unk533, Unk534);
    }

    static void FREEZE_RADIO_STATION(const char* stationName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_RADIO_STATION, stationName);
    }

    static unsigned int GET_AUDIBLE_MUSIC_TRACK_TEXT_ID()
    {
        return NativeInvoke::Invoke<unsigned int>(NATIVE_GET_AUDIBLE_MUSIC_TRACK_TEXT_ID);
    }

    static u32 GET_AUDIO_ROOM_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_AUDIO_ROOM_ID);
    }

    static u32 GET_CURRENT_SCRIPTED_CONVERSATION_LINE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CURRENT_SCRIPTED_CONVERSATION_LINE);
    }

    static u32 GET_CUTSCENE_AUDIO_TIME_MS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CUTSCENE_AUDIO_TIME_MS);
    }

    static b8 GET_PLAYER_HAS_TRACKS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_PLAYER_HAS_TRACKS);
    }

    static u32 GET_PLAYER_RADIO_MODE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYER_RADIO_MODE);
    }

    static u32 GET_PLAYER_RADIO_STATION_INDEX()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYER_RADIO_STATION_INDEX);
    }

    static char* GET_PLAYER_RADIO_STATION_NAME()
    {
        return NativeInvoke::Invoke<char*>(NATIVE_GET_PLAYER_RADIO_STATION_NAME);
    }

    static const char* GET_RADIO_NAME()
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_RADIO_NAME);
    }

    static u32 GET_SOUND_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_SOUND_ID);
    }

    static u32 GET_SPEECH_FOR_EMERGENCY_SERVICE_CALL()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_SPEECH_FOR_EMERGENCY_SERVICE_CALL);
    }

    static u32 GET_STREAM_PLAYTIME()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_STREAM_PLAYTIME);
    }

    static void HANDLE_AUDIO_ANIM_EVENT(Ped ped, const char* AudioAnimEventName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HANDLE_AUDIO_ANIM_EVENT, ped, AudioAnimEventName);
    }

    static b8 HAS_SOUND_FINISHED(unsigned int sound)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_SOUND_FINISHED, sound);
    }

    static void HELI_AUDIO_SHOULD_SKIP_STARTUP(Vehicle heli, b8 skip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HELI_AUDIO_SHOULD_SKIP_STARTUP, heli, skip);
    }

    static void HIGH_FALL_SCREAM(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIGH_FALL_SCREAM, ped);
    }

    static b8 IS_AMBIENT_SPEECH_DISABLED(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_AMBIENT_SPEECH_DISABLED, ped);
    }

    static b8 IS_AMBIENT_SPEECH_PLAYING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_AMBIENT_SPEECH_PLAYING, ped);
    }

    static b8 IS_ANY_SPEECH_PLAYING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_ANY_SPEECH_PLAYING, ped);
    }

    static b8 IS_GAME_IN_CONTROL_OF_MUSIC()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GAME_IN_CONTROL_OF_MUSIC);
    }

    static b8 IS_LAZLOW_STATION_LOCKED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_LAZLOW_STATION_LOCKED);
    }

    static b8 IS_MISSION_COMPLETE_PLAYING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MISSION_COMPLETE_PLAYING);
    }

    static b8 IS_MOBILE_PHONE_CALL_ONGOING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MOBILE_PHONE_CALL_ONGOING);
    }

    static b8 IS_MOBILE_PHONE_RADIO_ACTIVE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MOBILE_PHONE_RADIO_ACTIVE);
    }

    static b8 IS_PAIN_PLAYING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PAIN_PLAYING, ped);
    }

    static b8 IS_RADIO_HUD_ON()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_RADIO_HUD_ON);
    }

    static b8 IS_RADIO_RETUNING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_RADIO_RETUNING);
    }

    static b8 IS_SCRIPTED_CONVERSATION_ONGOING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SCRIPTED_CONVERSATION_ONGOING);
    }

    static b8 IS_SCRIPTED_SPEECH_PLAYING(Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SCRIPTED_SPEECH_PLAYING, ped);
    }

    static void LOCK_LAZLOW_STATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOCK_LAZLOW_STATION);
    }

    static void MISSION_AUDIO_BANK_NO_LONGER_NEEDED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MISSION_AUDIO_BANK_NO_LONGER_NEEDED);
    }

    static void MUTE_GAMEWORLD_AND_POSITIONED_RADIO_FOR_TV(b8 mute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MUTE_GAMEWORLD_AND_POSITIONED_RADIO_FOR_TV, mute);
    }

    static void MUTE_GAMEWORLD_AUDIO(b8 mute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MUTE_GAMEWORLD_AUDIO, mute);
    }

    static void MUTE_POSITIONED_RADIO(b8 mute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MUTE_POSITIONED_RADIO, mute);
    }

    static void NEW_MOBILE_PHONE_CALL()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NEW_MOBILE_PHONE_CALL);
    }

    static void NEW_SCRIPTED_CONVERSATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NEW_SCRIPTED_CONVERSATION);
    }

    static void ON_FIRE_SCREAM(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ON_FIRE_SCREAM, ped);
    }

    static void PANIC_SCREAM(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PANIC_SCREAM, ped);
    }

    static void PAUSE_SCRIPTED_CONVERSATION(b8 pause)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PAUSE_SCRIPTED_CONVERSATION, pause);
    }

    static void PLAY_AUDIO_EVENT(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_AUDIO_EVENT, name);
    }

    static void PLAY_AUDIO_EVENT_FROM_OBJECT(const char* EventName, Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_AUDIO_EVENT_FROM_OBJECT, EventName, obj);
    }

    static void PLAY_AUDIO_EVENT_FROM_PED(const char* name, Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_AUDIO_EVENT_FROM_PED, name, ped);
    }

    static void PLAY_AUDIO_EVENT_FROM_VEHICLE(const char* name, Vehicle veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_AUDIO_EVENT_FROM_VEHICLE, name, veh);
    }

    static void PLAY_FIRE_SOUND_FROM_POSITION(int sound_id, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_FIRE_SOUND_FROM_POSITION, sound_id, x, y, z);
    }

    static void PLAY_SCRIPTED_CONVERSATION_FRONTEND(b8 play)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SCRIPTED_CONVERSATION_FRONTEND, play);
    }

    static void PLAY_SOUND(int SoundId, const char* SoundName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND, SoundId, SoundName);
    }

    static void PLAY_SOUND_FROM_OBJECT(int sound_id, const char* name, Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND_FROM_OBJECT, sound_id, name, obj);
    }

    static void PLAY_SOUND_FROM_PED(int SoundId, const char* SoundName, Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND_FROM_PED, SoundId, SoundName, ped);
    }

    static void PLAY_SOUND_FROM_POSITION(int sound_id, const char* name, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND_FROM_POSITION, sound_id, name, x, y, z);
    }

    static void PLAY_SOUND_FROM_VEHICLE(int SoundId, const char* SoundName, Vehicle veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND_FROM_VEHICLE, SoundId, SoundName, veh);
    }

    static void PLAY_SOUND_FRONTEND(unsigned int sound, const char* soundName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND_FRONTEND, sound, soundName);
    }

    static void PLAY_STREAM_FROM_OBJECT(Object obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_STREAM_FROM_OBJECT, obj);
    }

    static void PLAY_STREAM_FROM_PED(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_STREAM_FROM_PED, ped);
    }

    static void PLAY_STREAM_FRONTEND()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_STREAM_FRONTEND);
    }

    static b8 PRELOAD_STREAM(const char* name)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PRELOAD_STREAM, name);
    }

    static b8 PRELOAD_STREAM_WITH_START_OFFSET(const char* StreamName, int StartOffset)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PRELOAD_STREAM_WITH_START_OFFSET, StreamName, StartOffset);
    }

    static void PREVIEW_RINGTONE(int RingtoneId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PREVIEW_RINGTONE, RingtoneId);
    }

    static void REGISTER_SCRIPT_WITH_AUDIO(b8 reg)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_SCRIPT_WITH_AUDIO, reg);
    }

    static void RELEASE_SCRIPT_CONTROLLED_MICROPHONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_SCRIPT_CONTROLLED_MICROPHONE);
    }

    static void RELEASE_SOUND_ID(unsigned int sound)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_SOUND_ID, sound);
    }

    static void REMOVE_CLOSE_MIC_PED(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CLOSE_MIC_PED, ped);
    }

    static void REMOVE_SCRIPT_MIC()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_SCRIPT_MIC);
    }

    static void REPORT_TAGGED_RADIO_TRACK(int TrackTextId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REPORT_TAGGED_RADIO_TRACK, TrackTextId);
    }

    static b8 REQUEST_AMBIENT_AUDIO_BANK(const char* name)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_REQUEST_AMBIENT_AUDIO_BANK, name);
    }

    static b8 REQUEST_MISSION_AUDIO_BANK(const char* name)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_REQUEST_MISSION_AUDIO_BANK, name);
    }

    static void RESTART_SCRIPTED_CONVERSATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESTART_SCRIPTED_CONVERSATION);
    }

    static void RETUNE_RADIO_DOWN()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RETUNE_RADIO_DOWN);
    }

    static void RETUNE_RADIO_TO_STATION_INDEX(unsigned int radioStation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RETUNE_RADIO_TO_STATION_INDEX, radioStation);
    }

    static void RETUNE_RADIO_TO_STATION_NAME(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RETUNE_RADIO_TO_STATION_NAME, name);
    }

    static void RETUNE_RADIO_UP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RETUNE_RADIO_UP);
    }

    static void SAY_AMBIENT_SPEECH(Ped ped, const char* phraseName, b8 flag0, b8 flag1, int style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAY_AMBIENT_SPEECH, ped, phraseName, flag0, flag1, style);
    }

    static void SAY_AMBIENT_SPEECH_WITH_VOICE(Ped ped, const char* SpeechName, const char* VoiceName, b8 flag0, b8 flag1, int style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAY_AMBIENT_SPEECH_WITH_VOICE, ped, SpeechName, VoiceName, flag0, flag1, style);
    }

    static void SET_AMBIENT_VOICE_NAME(Ped ped, const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_AMBIENT_VOICE_NAME, ped, name);
    }

    static void SET_BRIANS_MOOD(int mood)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BRIANS_MOOD, mood);
    }

    static void SET_GPS_VOICE_FOR_VEHICLE(Vehicle veh, int VoiceId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GPS_VOICE_FOR_VEHICLE, veh, VoiceId);
    }

    static void SET_LOBBY_MUTE_OVERRIDE(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOBBY_MUTE_OVERRIDE, set);
    }

    static void SET_LOUD_VEHICLE_RADIO(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOUD_VEHICLE_RADIO, veh, set);
    }

    static void SET_MISSION_PICKUP_SOUND(unsigned int model, const char* SoundName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MISSION_PICKUP_SOUND, model, SoundName);
    }

    static void SET_MOBILE_PHONE_RADIO_STATE(b8 state)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOBILE_PHONE_RADIO_STATE, state);
    }

    static void SET_MOBILE_RING_TYPE(int type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOBILE_RING_TYPE, type);
    }

    static void SET_PED_IS_BLIND_RAGING(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_IS_BLIND_RAGING, ped, value);
    }

    static void SET_PED_IS_DRUNK(Ped ped, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_IS_DRUNK, ped, value);
    }

    static void SET_PED_MOBILE_RING_TYPE(Ped ped, int RingtoneId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_MOBILE_RING_TYPE, ped, RingtoneId);
    }

    static void SET_ROMANS_MOOD(int moood)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROMANS_MOOD, moood);
    }

    static void SET_SCRIPT_MIC_LOOK_AT(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPT_MIC_LOOK_AT, x, y, z);
    }

    static void SET_SCRIPT_MIC_POSITION(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPT_MIC_POSITION, x, y, z);
    }

    static void SET_SIREN_WITH_NO_DRIVER(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SIREN_WITH_NO_DRIVER, car, set);
    }

    static void SET_STREAM_PARAMS(float rolloff, int UnkTime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STREAM_PARAMS, rolloff, UnkTime);
    }

    static void SET_TAXI_GARAGE_RADIO_STATE(b8 radiostate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TAXI_GARAGE_RADIO_STATE, radiostate);
    }

    static void SET_TRAIN_AUDIO_ROLLOFF(Vehicle train, float rolloff)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_AUDIO_ROLLOFF, train, rolloff);
    }

    static void SET_VARIABLE_ON_SOUND(unsigned int sound, const char* varname, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VARIABLE_ON_SOUND, sound, varname, value);
    }

    static void SET_VOICE_ID_FROM_HEAD_COMPONENT(Ped ped, int VoiceId, b8 IsMale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VOICE_ID_FROM_HEAD_COMPONENT, ped, VoiceId, IsMale);
    }

    static void SKIP_RADIO_FORWARD()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_RADIO_FORWARD);
    }

    static void SKIP_TO_NEXT_SCRIPTED_CONVERSATION_LINE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_TO_NEXT_SCRIPTED_CONVERSATION_LINE);
    }

    static void START_CUSTOM_MOBILE_PHONE_RINGING(int RingtoneId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CUSTOM_MOBILE_PHONE_RINGING, RingtoneId);
    }

    static void START_END_CREDITS_MUSIC()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_END_CREDITS_MUSIC);
    }

    static void START_MOBILE_PHONE_CALL(Ped callfrom, const char* callfromvoice, Ped callto, const char* calltovoice, b8 flag0, b8 flag1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_MOBILE_PHONE_CALL, callfrom, callfromvoice, callto, calltovoice, flag0, flag1);
    }

    static void START_MOBILE_PHONE_CALLING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_MOBILE_PHONE_CALLING);
    }

    static void START_MOBILE_PHONE_RINGING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_MOBILE_PHONE_RINGING);
    }

    static void START_PED_MOBILE_RINGING(Ped ped, int Unk801)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PED_MOBILE_RINGING, ped, Unk801);
    }

    static void START_SCRIPT_CONVERSATION(b8 flag0, b8 flag1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_SCRIPT_CONVERSATION, flag0, flag1);
    }

    static void STOP_END_CREDITS_MUSIC()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_END_CREDITS_MUSIC);
    }

    static void STOP_MOBILE_PHONE_RINGING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_MOBILE_PHONE_RINGING);
    }

    static void STOP_PED_MOBILE_RINGING(Ped ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PED_MOBILE_RINGING, ped);
    }

    static void STOP_PED_SPEAKING(Ped ped, b8 stopspeaking)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PED_SPEAKING, ped, stopspeaking);
    }

    static void STOP_PREVIEW_RINGTONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PREVIEW_RINGTONE);
    }

    static void STOP_SOUND(unsigned int sound)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_SOUND, sound);
    }

    static void STOP_STREAM()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_STREAM);
    }

    static void TRIGGER_LOADING_MUSIC_ON_NEXT_FADE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRIGGER_LOADING_MUSIC_ON_NEXT_FADE);
    }

    static void TRIGGER_MISSION_COMPLETE_AUDIO(int id)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRIGGER_MISSION_COMPLETE_AUDIO, id);
    }

    static void TRIGGER_POLICE_REPORT(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRIGGER_POLICE_REPORT, name);
    }

    static void TRIGGER_VIGILANTE_CRIME(int id, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRIGGER_VIGILANTE_CRIME, id, x, y, z);
    }

    static void UNFREEZE_RADIO_STATION(const char* radiostation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNFREEZE_RADIO_STATION, radiostation);
    }

    static void UNLOCK_GENERIC_NEWS_STORY(int StoryId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNLOCK_GENERIC_NEWS_STORY, StoryId);
    }

    static void UNLOCK_LAZLOW_STATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNLOCK_LAZLOW_STATION);
    }

    static void UNLOCK_MISSION_NEWS_STORY(int id)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNLOCK_MISSION_NEWS_STORY, id);
    }

    static void UNPAUSE_RADIO()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNPAUSE_RADIO);
    }

    static void UNREGISTER_SCRIPT_WITH_AUDIO()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNREGISTER_SCRIPT_WITH_AUDIO);
    }
}