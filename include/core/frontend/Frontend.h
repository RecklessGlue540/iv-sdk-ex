#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector2.h"
#include "../../rage/base/Vector/Vector3.h"

enum eMenuPref : u32
{
    //PREF_NULL                      = 0,
    PREF_WAYPOINT_ID               = 1,  // Waypoint blip id.
    PREF_AUTOSAVE                  = 2,  // 0 or 1. 
    PREF_VIBRATION                 = 4,  // Controller vibration. 0 or 1.
    PREF_INVERT_MOUSE              = 6,  // 0 or 1.
    PREF_INVERT_LOOK               = 7,  // Invert controller right stick. 0 or 1.
    PREF_AUTO_AIM                  = 8,  // 0 or 1.
    PREF_CONTROLLER_SENSITIVITY    = 9,  // 0 to 2.
    PREF_SNIPER_CONTROL            = 10, // 0 = right stick aim, 1 = left stick aim.
    PREF_CONTROL_CONFIG            = 11, // 0 = standard, 1 = classic
    PREF_BRIGHTNESS                = 12, // 0 to 10.
    PREF_CONTRAST                  = 13, // 0 to 10.
    PREF_SATURATION                = 14, // 0 to 10.
    PREF_SUBTITLES                 = 16, // 0 or 1.
    PREF_DISPLAY_HUD               = 17, // 0 or 1.
    PREF_RETICULE                  = 18, // 0 = basic, 1 = complex.
    PREF_DISPLAY_GPS               = 19, // 0 or 1.
    PREF_HANDBRAKE_CAM             = 20, // 0 or 1.
    PREF_RADAR_MODE                = 21, // 0 = off, 1 = on, 2 = blips only.
    PREF_MUSIC_VOLUME              = 23, // 0 to 10.
    PREF_MUSIC_VOLUME_IN_MP        = 24, // 0 to 10.
    PREF_SFX_VOLUME                = 25, // 0 to 10.
    PREF_GPS_SPEECH                = 29, // 0 = off, 1 = only on selected cars, 2 on.
    PREF_CURRENT_LANGUAGE          = 32, // 0 = english, 1 = french, 2 = german, 3 = italian, 4 = spanish.
    PREF_PREVIOUS_LANGUAGE         = 33, // 0 = english, 1 = french, 2 = german, 3 = italian, 4 = spanish.
    PREF_RADIO_STATION             = 73,
    PREF_SPEAKER_OUTPUT            = 75,  // 0 = headphones, 1 = stereo.
    PREF_VOICE_OUTPUT              = 78,  // What to do with the radio when voice chat is on. 0 = fade radio volume, 1 = retain radio volume.
    PREF_MOUSE_SENSITIVITY         = 138, // 0 to 19.
    PREF_MOUSE_AIM                 = 140, // 0 = toggle, 1 = hold.
    PREF_MOUSE_WHEEL_SENSITIVITY   = 141, // 0 to 9.
    PREF_VIDEO_MODE                = 142, // Resolution and aspect ratio. 0 to the stars.
    PREF_ASPECT                    = 144, // Aspect ratio. 0 = auto, 1 = 4:3, 2 = 5:4, 3 = 15:9, 4 = 16:9, 5 = 16:10.
    PREF_TEXTURE_QUALITY           = 145, // 0 to 2.
    PREF_ANISO_QUALITY             = 146, // 0 to 4.
    PREF_VIEW_DISTANCE             = 147, // 0 to 99.
    PREF_DETAIL_QUALITY            = 148, // 0 to 99.
    PREF_CAR_DENSITY               = 149, // 0 to 99.
    PREF_DOF                       = 150, // Depth of field/definition. 0 or 1.
    PREF_VSYNC                     = 151, // 0 or 1.
    PREF_SHADOW_DENSITY            = 152, // 0 to 3.
    PREF_SHADOW_QUALITY            = 153, // 0 to 4.
    PREF_REFLECTION_RESOLUTION     = 154, // 0 to 4.
    PREF_WATER_QUALITY             = 155, // 0 to 3.
    PREF_REPLAY_MODE               = 156, // 0 or 1.
    PREF_SPRINT                    = 157, // 0 = toggle, 1 = hold.
    PREF_CROUCH                    = 159, // 0 = toggle, 1 = hold.
    PREF_AUTOSCAN                  = 160, // Auto scan Independence FM songs. 0 or 1.
    PREF_PLAYMODE                  = 161, // Independence FM mode. 0 = radio, 1 = sequential, 2 = shuffle.
    PREF_MICROPHONE                = 162, // 0 or 1.
    PREF_DINPUT                    = 163, // Enable DirectInput. 0 or 1.
    PREF_HELIKB                    = 164  // Keyboard helicopter controls. 0 or 1.

    /*
    Other pref strings in the exe that weren't looked into yet.

    PREF_AUTOSAVE_SLOT_UNUSED,
    PREF_CONTROL_METHOD,
    PREF_LOD,
    PREF_MAP_LEGEND,
    PREF_FRAME_LIMITER,
    PREF_AUDIO_OUTPUT,
    PREF_BASS,
    PREF_KEYBOARD_LANGUAGE,
    PREF_SYSTEM_LANGUAGE,
    PREF_REDEFINE_SCREEN,
    PREF_NETWORK_GAME_NAME,
    PREF_NETWORK_GAME_TYPE,
    PREF_NETWORK_GAME_PARAM_1,
    PREF_NETWORK_GAME_PARAM_2,
    PREF_NETWORK_GAME_PARAM_3,
    PREF_NETWORK_GAME_PARAM_4,
    PREF_NETWORK_GAME_PARAM_5,
    PREF_NETWORK_GAME_PARAM_6,
    PREF_GAMEMODE,
    PREF_GAMETYPE,
    PREF_SCORES,
    PREF_RACETYPE,
    PREF_RACENAME,
    PREF_GAMECLASS,
    PREF_GENRE,
    PREF_HEAD_FEMALE,
    PREF_TORSO_FEMALE,
    PREF_LEGS_FEMALE,
    PREF_GLASSES_FEMALE,
    PREF_HATS_FEMALE,
    PREF_HEAD_MALE,
    PREF_TORSO_MALE,
    PREF_LEGS_MALE,
    PREF_GLASSES_MALE,
    PREF_HATS_MALE,
    PREF_HEAD_MALE_UNDRESSED,
    PREF_HAIR_MALE,
    PREF_HAIR_FEMALE,
    PREF_SUSE_FEMALE,
    PREF_SUSE_MALE,
    PREF_HAND_FEMALE,
    PREF_HAND_MALE,
    PREF_FLICKER_FILTER,
    PREF_DISPLAY_BLIPS,
    PREF_GAMETYPE_COOP,
    PREF_SCORES_TEAM,
    PREF_SCORES_COMP,
    PREF_HDR,
    PREF_GAMETYPE_RACE,
    PREF_GAMETYPE_GAMER_RANK,
    PREF_GAMETYPE_TRUESKILL,
    PREF_GAMEMODE_TRUESKILL,
    PREF_EPISODIC_GAMEMODE_0,
    PREF_EPISODIC_GAMEMODE_1,
    PREF_EPISODIC_GAMEMODE_2,
    PREF_EPISODIC_GAMEMODE_3,
    PREF_EPISODIC_GAMEMODE_4,
    PREF_EPISODIC_GAMEMODE_5,
    PREF_EPISODIC_GAMEMODE_6,
    PREF_EPISODIC_GAMEMODE_7,
    PREF_EPISODIC_GAMEMODE_8,
    PREF_EPISODIC_GAMEMODE_9,
    PREF_EPISODIC_SCORES_0,
    PREF_EPISODIC_SCORES_1,
    PREF_EPISODIC_SCORES_2,
    PREF_EPISODIC_SCORES_3,
    PREF_EPISODIC_SCORES_4,
    PREF_EPISODIC_SCORES_5,
    PREF_EPISODIC_SCORES_6,
    PREF_EPISODIC_SCORES_7,
    PREF_EPISODIC_SCORES_8,
    PREF_EPISODIC_SCORES_9,
    PREF_EPISODIC_GAMETYPE_0,
    PREF_EPISODIC_GAMETYPE_1,
    PREF_EPISODIC_GAMETYPE_2,
    PREF_EPISODIC_GAMETYPE_3,
    PREF_EPISODIC_GAMETYPE_4,
    PREF_EPISODIC_GAMETYPE_5,
    PREF_EPISODIC_GAMETYPE_6,
    PREF_EPISODIC_GAMETYPE_7,
    PREF_EPISODIC_GAMETYPE_8,
    PREF_EPISODIC_GAMETYPE_9,
    PREF_EPISODIC_GAMETYPE_RACE_0,
    PREF_EPISODIC_GAMETYPE_RACE_1,
    PREF_EPISODIC_GAMETYPE_RACE_2,
    PREF_EPISODIC_GAMETYPE_RACE_3,
    PREF_EPISODIC_GAMETYPE_RACE_4,
    PREF_EPISODIC_GAMETYPE_RACE_5,
    PREF_EPISODIC_RACENAME_RACE_0,
    PREF_EPISODIC_RACENAME_RACE_1,
    PREF_EPISODIC_RACENAME_RACE_2,
    PREF_EPISODIC_RACENAME_RACE_3,
    PREF_EPISODIC_RACENAME_RACE_4,
    PREF_EPISODIC_RACENAME_RACE_5,
    PREF_EPISODIC_RACECLASS_RACE_0,
    PREF_EPISODIC_RACECLASS_RACE_1,
    PREF_EPISODIC_RACECLASS_RACE_2,
    PREF_EPISODIC_RACECLASS_RACE_3,
    PREF_EPISODIC_RACECLASS_RACE_4,
    PREF_EPISODIC_RACECLASS_RACE_5,
    PREF_EPISODIC_NOISE_FILTER,
    PREF_GANG,
    PREF_STRAFE,
    PREF_ZOOM_AIM,
    PREF_FULLSCREEN,
    PREF_SKINTONE_FEMALE,
    PREF_HEADSHAPE_FEMALE,
    PREF_SKINTONE_MALE,
    PREF_HEADSHAPE_MALE,
    PREF_FACIAL_HAIR_MALE,
    PREF_OUTFIT_MALE,
    */
};


class CFrontEnd
{
public:
    static __forceinline void SwitchOnWaypoint(s32 a1, float x, float y, bool snapToHoveringBlip, rage::Vector3* outPos)
    {
        ms_pSwitchOnWaypoint(a1, x, y, snapToHoveringBlip, outPos);
    }

    static __forceinline void SwitchOffWaypoint()
    {
        ms_pSwitchOffWaypoint();
    }

    /*
    static __forceinline void MapInput()
    {
        ms_pMapInput();
    }
    */
public:
    static inline auto& g_iUserWaypointID = **(s32**)IVSDKEx::PatternScanner::Get("CFrontEnd", "g_iUserWaypointID", 2);
    static inline auto& vMapCursor        = **(rage::Vector2**)IVSDKEx::PatternScanner::Get("CFrontEnd", "vMapCursor", 2);

private:
    static inline auto ms_pSwitchOnWaypoint  = (void(__cdecl*)(s32, float, float, bool, rage::Vector3*))IVSDKEx::PatternScanner::Get("CFrontEnd", "SwitchOnWaypoint");
    static inline auto ms_pSwitchOffWaypoint = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CFrontEnd", "SwitchOffWaypoint");
    //static inline auto ms_pMapInput    = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CFrontEnd", "MapInput");
};


class CFrontEndPreferences
{
public:
    static inline s32* MenuPreferences = *(s32**)IVSDKEx::PatternScanner::Get("CFrontEndPreferences", "MenuPreferences", 3); // Index with eMenuPref
};