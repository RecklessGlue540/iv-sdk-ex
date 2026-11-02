#pragma once

namespace ScriptNatives
{
    static u32 ABORT_SCRIPTED_CONVERSATION(bool abort)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_ABORT_SCRIPTED_CONVERSATION, abort);
    }

    static void ADD_LINE_TO_CONVERSATION(s32 speakerNumber, const char* context, const char* subtitle, s32 listenerNumber, s32 volumeType)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_LINE_TO_CONVERSATION, speakerNumber, context, subtitle, listenerNumber, volumeType);
    }

    // This command should be called for each line of speech in the conversation.
    static void ADD_LINE_TO_MOBILE_PHONE_CALL(s32 speakerNumber, const char* context, const char* subtitle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_LINE_TO_MOBILE_PHONE_CALL, speakerNumber, context, subtitle);
    }

    static void ADD_LINE_TO_SCRIPTED_CONVERSATION(u32 speakerNumber, const char* context, const char* subtitle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_LINE_TO_SCRIPTED_CONVERSATION, speakerNumber, context, subtitle);
    }

    static void ADD_NEW_CONVERSATION_SPEAKER(u32 speakerConversationIndex, u32 speakerPed, const char* voiceName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NEW_CONVERSATION_SPEAKER, speakerConversationIndex, speakerPed, voiceName);
    }

    static void ADD_NEW_FRONTEND_CONVERSATION_SPEAKER(u32 speakerConversationIndex, const char* voiceName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NEW_FRONTEND_CONVERSATION_SPEAKER, speakerConversationIndex, voiceName);
    }

    static void AMBIENT_AUDIO_BANK_NO_LONGER_NEEDED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_AMBIENT_AUDIO_BANK_NO_LONGER_NEEDED);
    }

    static void CANCEL_CURRENTLY_PLAYING_AMBIENT_SPEECH(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CANCEL_CURRENTLY_PLAYING_AMBIENT_SPEECH, ped);
    }

    static bool CAN_BE_DESCRIBED_AS_A_CAR(PoolHandle vehicle)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_BE_DESCRIBED_AS_A_CAR, vehicle);
    }

    static void CLOSE_MIC_PED(s32 id, PoolHandle ped)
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

    static void DISABLE_GPS(bool disable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_GPS, disable);
    }

    static void DISABLE_POLICE_SCANNER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_POLICE_SCANNER);
    }

    static void DONT_ABORT_CAR_CONVERSATIONS(bool allowUpsideDown, bool allowOnFire)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_ABORT_CAR_CONVERSATIONS, allowUpsideDown, allowOnFire);
    }

    // Boosts the player car volume, makes drivers honk more and cars start as soon as the player gets in them.
    static void ENABLE_CHASE_AUDIO(bool enable)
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

    static void ENABLE_GPS_IN_VEHICLE(PoolHandle vehicle, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_GPS_IN_VEHICLE, vehicle, enable);
    }

    static void ENABLE_POLICE_SCANNER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_POLICE_SCANNER);
    }

    static bool ENABLE_SCRIPT_CONTROLLED_MICROPHONE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_ENABLE_SCRIPT_CONTROLLED_MICROPHONE);
    }

    static void FIX_AMBIENCE_ORIENTATION(bool fix)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIX_AMBIENCE_ORIENTATION, fix);
    }

    static void FIX_SCRIPT_MIC_TO_CURRENT_POSISITION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIX_SCRIPT_MIC_TO_CURRENT_POSISITION);
    }

    static void FORCE_FULL_VOICE(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_FULL_VOICE, ped);
    }

    static void FORCE_INITIAL_PLAYER_STATION(const char* stationName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_INITIAL_PLAYER_STATION, stationName);
    }

    static void FORCE_RADIO_TRACK(const char* stationName, const char* trackName, u32 category, u32 index)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_RADIO_TRACK, stationName, trackName, category, index);
    }

    static void FREEZE_RADIO_STATION(const char* stationName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_RADIO_STATION, stationName);
    }

    static u32 GET_AUDIBLE_MUSIC_TRACK_TEXT_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_AUDIBLE_MUSIC_TRACK_TEXT_ID);
    }

    static u32 GET_AUDIO_ROOM_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_AUDIO_ROOM_ID);
    }

    static s32 GET_CURRENT_SCRIPTED_CONVERSATION_LINE()
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_CURRENT_SCRIPTED_CONVERSATION_LINE);
    }

    static s32 GET_CUTSCENE_AUDIO_TIME_MS()
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_CUTSCENE_AUDIO_TIME_MS);
    }

    // Returns whether the player has any Independence FM tracks.
    static bool GET_PLAYER_HAS_TRACKS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_PLAYER_HAS_TRACKS);
    }

    // Returns the Independence FM mode.
    static u32 GET_PLAYER_RADIO_MODE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYER_RADIO_MODE);
    }

    // Returns the index of the radio station the player is currently listening to.
    static u32 GET_PLAYER_RADIO_STATION_INDEX()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_PLAYER_RADIO_STATION_INDEX);
    }

    // Returns the name of the radio station the player is currently listening to.
    static const char* GET_PLAYER_RADIO_STATION_NAME()
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_PLAYER_RADIO_STATION_NAME);
    }

    static const char* GET_RADIO_NAME(u32 radioIndex)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_RADIO_NAME, radioIndex);
    }

    // Returns an new id for a sound.
    static u32 GET_SOUND_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_SOUND_ID);
    }

    // Returns a zone name for the emergency service call.
    static u32 GET_SPEECH_FOR_EMERGENCY_SERVICE_CALL()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_SPEECH_FOR_EMERGENCY_SERVICE_CALL);
    }

    static u32 GET_STREAM_PLAYTIME()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_STREAM_PLAYTIME);
    }

    static void HANDLE_AUDIO_ANIM_EVENT(PoolHandle ped, const char* audioAnimEventName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HANDLE_AUDIO_ANIM_EVENT, ped, audioAnimEventName);
    }

    static bool HAS_SOUND_FINISHED(u32 sound)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_SOUND_FINISHED, sound);
    }

    static void HELI_AUDIO_SHOULD_SKIP_STARTUP(PoolHandle heli, bool skip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HELI_AUDIO_SHOULD_SKIP_STARTUP, heli, skip);
    }

    // Play a high fall scream sound on this ped.
    static void HIGH_FALL_SCREAM(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIGH_FALL_SCREAM, ped);
    }

    // Returns whether ambient speech is disabled for this ped.
    static bool IS_AMBIENT_SPEECH_DISABLED(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_AMBIENT_SPEECH_DISABLED, ped);
    }

    // Returns whether this ped is playing any ambient speech.
    static bool IS_AMBIENT_SPEECH_PLAYING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_AMBIENT_SPEECH_PLAYING, ped);
    }

    // Returns whether this ped is playing any speech.
    static bool IS_ANY_SPEECH_PLAYING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_ANY_SPEECH_PLAYING, ped);
    }

    static bool IS_GAME_IN_CONTROL_OF_MUSIC()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_GAME_IN_CONTROL_OF_MUSIC);
    }

    static bool IS_LAZLOW_STATION_LOCKED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_LAZLOW_STATION_LOCKED);
    }

    static bool IS_MISSION_COMPLETE_PLAYING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MISSION_COMPLETE_PLAYING);
    }

    // Returns whether any mobile phone call is currently ongoing.
    static bool IS_MOBILE_PHONE_CALL_ONGOING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MOBILE_PHONE_CALL_ONGOING);
    }

    static bool IS_MOBILE_PHONE_RADIO_ACTIVE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MOBILE_PHONE_RADIO_ACTIVE);
    }

    // Returns whether this ped is playing any pain sound.
    static bool IS_PAIN_PLAYING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PAIN_PLAYING, ped);
    }

    static bool IS_RADIO_HUD_ON()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_RADIO_HUD_ON);
    }

    static bool IS_RADIO_RETUNING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_RADIO_RETUNING);
    }

    static bool IS_SCRIPTED_CONVERSATION_ONGOING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SCRIPTED_CONVERSATION_ONGOING);
    }

    static bool IS_SCRIPTED_SPEECH_PLAYING(PoolHandle ped)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SCRIPTED_SPEECH_PLAYING, ped);
    }

    static void LOCK_LAZLOW_STATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOCK_LAZLOW_STATION);
    }

    static void MISSION_AUDIO_BANK_NO_LONGER_NEEDED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MISSION_AUDIO_BANK_NO_LONGER_NEEDED);
    }

    static void MUTE_GAMEWORLD_AND_POSITIONED_RADIO_FOR_TV(bool mute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MUTE_GAMEWORLD_AND_POSITIONED_RADIO_FOR_TV, mute);
    }

    static void MUTE_GAMEWORLD_AUDIO(bool mute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MUTE_GAMEWORLD_AUDIO, mute);
    }

    static void MUTE_POSITIONED_RADIO(bool mute)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MUTE_POSITIONED_RADIO, mute);
    }

    // Same thing as NEW_SCRIPTED_CONVERSATION.
    static void NEW_MOBILE_PHONE_CALL()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NEW_MOBILE_PHONE_CALL);
    }

    static void NEW_SCRIPTED_CONVERSATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_NEW_SCRIPTED_CONVERSATION);
    }

    // Play a on fire scream sound on this ped.
    static void ON_FIRE_SCREAM(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ON_FIRE_SCREAM, ped);
    }

    // Play a panic scream sound on this ped.
    static void PANIC_SCREAM(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PANIC_SCREAM, ped);
    }

    static void PAUSE_SCRIPTED_CONVERSATION(bool pause)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PAUSE_SCRIPTED_CONVERSATION, pause);
    }

    static void PLAY_AUDIO_EVENT(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_AUDIO_EVENT, name);
    }

    static void PLAY_AUDIO_EVENT_FROM_OBJECT(const char* name, PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_AUDIO_EVENT_FROM_OBJECT, name, obj);
    }

    static void PLAY_AUDIO_EVENT_FROM_PED(const char* name, PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_AUDIO_EVENT_FROM_PED, name, ped);
    }

    static void PLAY_AUDIO_EVENT_FROM_VEHICLE(const char* name, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_AUDIO_EVENT_FROM_VEHICLE, name, vehicle);
    }

    static void PLAY_FIRE_SOUND_FROM_POSITION(s32 soundId, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_FIRE_SOUND_FROM_POSITION, soundId, x, y, z);
    }

    static void PLAY_SCRIPTED_CONVERSATION_FRONTEND(bool play)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SCRIPTED_CONVERSATION_FRONTEND, play);
    }

    static void PLAY_SOUND(s32 soundId, const char* soundName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND, soundId, soundName);
    }

    static void PLAY_SOUND_FROM_OBJECT(s32 soundId, const char* soundName, PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND_FROM_OBJECT, soundId, soundName, obj);
    }

    static void PLAY_SOUND_FROM_PED(s32 soundId, const char* soundName, PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND_FROM_PED, soundId, soundName, ped);
    }

    static void PLAY_SOUND_FROM_POSITION(s32 soundId, const char* soundName, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND_FROM_POSITION, soundId, soundName, x, y, z);
    }

    static void PLAY_SOUND_FROM_VEHICLE(s32 soundId, const char* soundName, PoolHandle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND_FROM_VEHICLE, soundId, soundName, vehicle);
    }

    static void PLAY_SOUND_FRONTEND(u32 soundId, const char* soundName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_SOUND_FRONTEND, soundId, soundName);
    }

    static void PLAY_STREAM_FROM_OBJECT(PoolHandle obj)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_STREAM_FROM_OBJECT, obj);
    }

    static void PLAY_STREAM_FROM_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_STREAM_FROM_PED, ped);
    }

    static void PLAY_STREAM_FRONTEND()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLAY_STREAM_FRONTEND);
    }

    static bool PRELOAD_STREAM(const char* name)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PRELOAD_STREAM, name);
    }

    static bool PRELOAD_STREAM_WITH_START_OFFSET(const char* streamName, s32 startOffset)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_PRELOAD_STREAM_WITH_START_OFFSET, streamName, startOffset);
    }

    static void PREVIEW_RINGTONE(s32 ringtoneId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PREVIEW_RINGTONE, ringtoneId);
    }

    static void REGISTER_SCRIPT_WITH_AUDIO(bool reg)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_SCRIPT_WITH_AUDIO, reg);
    }

    static void RELEASE_SCRIPT_CONTROLLED_MICROPHONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_SCRIPT_CONTROLLED_MICROPHONE);
    }

    static void RELEASE_SOUND_ID(u32 soundId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_SOUND_ID, soundId);
    }

    static void REMOVE_CLOSE_MIC_PED(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CLOSE_MIC_PED, ped);
    }

    static void REMOVE_SCRIPT_MIC()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_SCRIPT_MIC);
    }

    static void REPORT_TAGGED_RADIO_TRACK(s32 trackTextId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REPORT_TAGGED_RADIO_TRACK, trackTextId);
    }

    static bool REQUEST_AMBIENT_AUDIO_BANK(const char* name)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_REQUEST_AMBIENT_AUDIO_BANK, name);
    }

    static bool REQUEST_MISSION_AUDIO_BANK(const char* name)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_REQUEST_MISSION_AUDIO_BANK, name);
    }

    static void RESTART_SCRIPTED_CONVERSATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESTART_SCRIPTED_CONVERSATION);
    }

    static void RETUNE_RADIO_DOWN()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RETUNE_RADIO_DOWN);
    }

    static void RETUNE_RADIO_TO_STATION_INDEX(u32 radioStation)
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

    static void SAY_AMBIENT_SPEECH(PoolHandle ped, const char* context, bool forcePlay, bool allowRepeat, s32 volume)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAY_AMBIENT_SPEECH, ped, context, forcePlay, allowRepeat, volume);
    }

    static void SAY_AMBIENT_SPEECH_WITH_VOICE(PoolHandle ped, const char* context, const char* voiceName, bool forcePlay, bool allowRepeat, s32 volume)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAY_AMBIENT_SPEECH_WITH_VOICE, ped, context, voiceName, forcePlay, allowRepeat, volume);
    }

    static void SET_AMBIENT_VOICE_NAME(PoolHandle ped, const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_AMBIENT_VOICE_NAME, ped, name);
    }

    static void SET_BRIANS_MOOD(s32 mood)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BRIANS_MOOD, mood);
    }

    static void SET_GPS_VOICE_FOR_VEHICLE(PoolHandle vehicle, s32 voiceId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GPS_VOICE_FOR_VEHICLE, vehicle, voiceId);
    }

    static void SET_LOBBY_MUTE_OVERRIDE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOBBY_MUTE_OVERRIDE, set);
    }

    static void SET_LOUD_VEHICLE_RADIO(PoolHandle vehicle, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOUD_VEHICLE_RADIO, vehicle, set);
    }

    static void SET_MISSION_PICKUP_SOUND(u32 model, const char* SoundName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MISSION_PICKUP_SOUND, model, SoundName);
    }

    static void SET_MOBILE_PHONE_RADIO_STATE(bool state)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOBILE_PHONE_RADIO_STATE, state);
    }

    static void SET_MOBILE_RING_TYPE(s32 type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MOBILE_RING_TYPE, type);
    }

    static void SET_PED_IS_BLIND_RAGING(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_IS_BLIND_RAGING, ped, value);
    }

    static void SET_PED_IS_DRUNK(PoolHandle ped, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_IS_DRUNK, ped, value);
    }

    static void SET_PED_MOBILE_RING_TYPE(PoolHandle ped, s32 ringtoneId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PED_MOBILE_RING_TYPE, ped, ringtoneId);
    }

    static void SET_ROMANS_MOOD(s32 mooood)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROMANS_MOOD, mooood);
    }

    static void SET_SCRIPT_MIC_LOOK_AT(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPT_MIC_LOOK_AT, x, y, z);
    }

    static void SET_SCRIPT_MIC_POSITION(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SCRIPT_MIC_POSITION, x, y, z);
    }

    static void SET_SIREN_WITH_NO_DRIVER(PoolHandle car, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SIREN_WITH_NO_DRIVER, car, set);
    }

    static void SET_STREAM_PARAMS(float rolloff, u32 cutoff)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_STREAM_PARAMS, rolloff, cutoff);
    }

    // Toggle Roman's garage radio emitter.
    static void SET_TAXI_GARAGE_RADIO_STATE(bool enabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TAXI_GARAGE_RADIO_STATE, enabled);
    }

    static void SET_TRAIN_AUDIO_ROLLOFF(PoolHandle train, float rolloff)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_AUDIO_ROLLOFF, train, rolloff);
    }

    static void SET_VARIABLE_ON_SOUND(u32 soundId, const char* varname, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VARIABLE_ON_SOUND, soundId, varname, value);
    }

    static void SET_VOICE_ID_FROM_HEAD_COMPONENT(PoolHandle ped, u32 voiceId, bool isMale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VOICE_ID_FROM_HEAD_COMPONENT, ped, voiceId, isMale);
    }

    static void SKIP_RADIO_FORWARD()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_RADIO_FORWARD);
    }

    static void SKIP_TO_NEXT_SCRIPTED_CONVERSATION_LINE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_TO_NEXT_SCRIPTED_CONVERSATION_LINE);
    }

    static void START_CUSTOM_MOBILE_PHONE_RINGING(s32 ringtoneId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CUSTOM_MOBILE_PHONE_RINGING, ringtoneId);
    }

    static void START_END_CREDITS_MUSIC()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_END_CREDITS_MUSIC);
    }

    // Starts the actual mobile phone dialogue playing.
    static void START_MOBILE_PHONE_CALL(PoolHandle firstSpeakerIndex, const char* firstVoiceName, PoolHandle secondSpeakerIndex, const char* secondVoiceName, bool displaySubtitles, bool addToBriefing)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_MOBILE_PHONE_CALL, firstSpeakerIndex, firstVoiceName, secondSpeakerIndex, secondVoiceName, displaySubtitles, addToBriefing);
    }

    static void START_MOBILE_PHONE_CALLING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_MOBILE_PHONE_CALLING);
    }

    static void START_MOBILE_PHONE_RINGING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_MOBILE_PHONE_RINGING);
    }

    static void START_PED_MOBILE_RINGING(PoolHandle ped, s32 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PED_MOBILE_RINGING, ped, a2);
    }

    static void START_SCRIPT_CONVERSATION(bool displaySubtitles, bool addToBriefing)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_SCRIPT_CONVERSATION, displaySubtitles, addToBriefing);
    }

    static void STOP_END_CREDITS_MUSIC()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_END_CREDITS_MUSIC);
    }

    static void STOP_MOBILE_PHONE_RINGING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_MOBILE_PHONE_RINGING);
    }

    static void STOP_PED_MOBILE_RINGING(PoolHandle ped)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PED_MOBILE_RINGING, ped);
    }

    static void STOP_PED_SPEAKING(PoolHandle ped, bool stopSpeaking)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PED_SPEAKING, ped, stopSpeaking);
    }

    static void STOP_PREVIEW_RINGTONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PREVIEW_RINGTONE);
    }

    static void STOP_SOUND(u32 soundId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_SOUND, soundId);
    }

    static void STOP_STREAM()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_STREAM);
    }

    static void TRIGGER_LOADING_MUSIC_ON_NEXT_FADE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRIGGER_LOADING_MUSIC_ON_NEXT_FADE);
    }

    static void TRIGGER_MISSION_COMPLETE_AUDIO(s32 id)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRIGGER_MISSION_COMPLETE_AUDIO, id);
    }

    static void TRIGGER_POLICE_REPORT(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRIGGER_POLICE_REPORT, name);
    }

    static void TRIGGER_VIGILANTE_CRIME(s32 id, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRIGGER_VIGILANTE_CRIME, id, x, y, z);
    }

    static void UNFREEZE_RADIO_STATION(const char* stationName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNFREEZE_RADIO_STATION, stationName);
    }

    static void UNLOCK_GENERIC_NEWS_STORY(s32 storyId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNLOCK_GENERIC_NEWS_STORY, storyId);
    }

    static void UNLOCK_LAZLOW_STATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNLOCK_LAZLOW_STATION);
    }

    static void UNLOCK_MISSION_NEWS_STORY(s32 id)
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