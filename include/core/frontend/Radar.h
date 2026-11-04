#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector2.h"
#include "../../rage/base/Vector/Vector4.h"
#include "../renderer/Sprite2d.h"

enum eRADAR_SPRITE
{
    SPRITE_HIGHER,
    SPRITE_LEVEL,
    SPRITE_LOWER,
    SPRITE_OBJECTIVE_HIGHER,
    SPRITE_OBJECTIVE,
    SPRITE_OBJECTIVE_LOWER,
    SPRITE_CENTRE,
    SPRITE_NORTH,
    SPRITE_WAYPOINT,
    SPRITE_WEAPON_PISTOL,
    SPRITE_WEAPON_SHOTGUN,
    SPRITE_WEAPON_SMG,
    SPRITE_WEAPON_ASSAULT_RIFLE,
    SPRITE_WEAPON_ROCKET,
    SPRITE_WEAPON_GRENADES,
    SPRITE_WEAPON_MOLOTOV,
    SPRITE_WEAPON_SNIPER,
    SPRITE_WEAPON_BAT,
    SPRITE_WEAPON_KNIFE,
    SPRITE_WEAPON_HEALTH,
    SPRITE_WEAPON_ARMOUR,
    SPRITE_BURGERSHOT,
    SPRITE_CHICKEN,
    SPRITE_VLAD,
    SPRITE_INTERNET,
    SPRITE_MANNY,
    SPRITE_LITTLEJACOB,
    SPRITE_ROMAN,
    SPRITE_FAUSTIN,
    SPRITE_SAFEHOUSE,
    SPRITE_TAXI,
    SPRITE_BERNIECRANE,
    SPRITE_BRUCIE,
    SPRITE_CIA,
    SPRITE_DWAYNE,
    SPRITE_ELIZABETA,
    SPRITE_GAMBETTI,
    SPRITE_JIMMY,
    SPRITE_MCDERRICK,
    SPRITE_MCFRANCIS,
    SPRITE_MCGERRY,
    SPRITE_MCKATIE,
    SPRITE_MCPACKIE,
    SPRITE_PHILBELL,
    SPRITE_PLAYBOYX,
    SPRITE_RAYBOCCINO,
    SPRITE_8BALL,
    SPRITE_BAR,
    SPRITE_BOATTOUR,
    SPRITE_BOWLING,
    SPRITE_CLOTHES,
    SPRITE_CLUB,
    SPRITE_DARTS,
    SPRITE_DWAYNE_RED,
    SPRITE_GIRLFRIEND,
    SPRITE_PLAYBOYX_RED,
    SPRITE_HELITOUR,
    SPRITE_RESTAURANT,
    SPRITE_STATION,
    SPRITE_WEAPONS,
    SPRITE_POLICE,
    SPRITE_FIRE,
    SPRITE_HOSPITAL,
    SPRITE_MALE,
    SPRITE_FEMALE,
    SPRITE_RACEFLAG,
    SPRITE_STRIPCLUB,
    SPRITE_EMPTY,
    SPRITE_POLICE_CHASE,
    SPRITE_DIMITRI,
    SPRITE_COMEDY,
    SPRITE_CABARET,
    SPRITE_RANSOM,
    SPRITE_POLICE_HELI,
    SPRITE_MICHELLE,
    SPRITE_SPRAYSHOP,
    SPRITE_ASSASSIN,
    SPRITE_SNAKE,
    SPRITE_DEAL,
    SPRITE_CAR,
    SPRITE_LAWYER,
    SPRITE_CUP,
    SPRITE_MULTIPLAYER,
    SPRITE_STATION_3,
    SPRITE_STATION_8,
    SPRITE_STATION_A,
    SPRITE_STATION_B,
    SPRITE_STATION_C,
    SPRITE_STATION_E,
    SPRITE_STATION_J,
    SPRITE_STATION_K,
    SPRITE_CARWASH,
    SPRITE_UNITED_LIBERTY_PAPER,
    SPRITE_WEAPON_UP,
    SPRITE_WEAPON_DOWN,
    SPRITE_EPISODE_BLIP_1,
    SPRITE_EPISODE_BLIP_2,
    SPRITE_EPISODE_BLIP_3,
    SPRITE_EPISODE_BLIP_4,
    SPRITE_EPISODE_BLIP_5,
    SPRITE_EPISODE_BLIP_6,
    SPRITE_EPISODE_BLIP_7,
    SPRITE_EPISODE_BLIP_8,
    SPRITE_EPISODE_BLIP_9,
    SPRITE_EPISODE_BLIP_10,
    SPRITE_EPISODE_BLIP_11,
    SPRITE_EPISODE_BLIP_12,
    SPRITE_EPISODE_BLIP_13,
    SPRITE_EPISODE_BLIP_14,
    SPRITE_EPISODE_BLIP_15,
    SPRITE_ARMWRESTLING,
    SPRITE_ROADRAGE,
    SPRITE_CARDGAME,
    SPRITE_AIRHOCKEY,
    SPRITE_GANGWAR,
    SPRITE_WEAPON_POOLCUE,
    SPRITE_WEAPON_PIPEBOMB,
    SPRITE_WEAPON_GRENADELAUNCHER,
    SPRITE_TERRY,
    SPRITE_CLAY,
    SPRITE_TERRITORY_1,
    SPRITE_TERRITORY_2,
    SPRITE_TERRITORY_3,
    SPRITE_TERRITORY_4,
    SPRITE_TERRITORY_5,
    SPRITE_TERRITORY_6,
    SPRITE_MOTORCYCLE,
    SPRITE_JIMSWEAPON,
    SPRITE_WEAPON_STICKYBOMB,
};

enum eRADAR_BLIP_TYPE : u32
{
    BLIP_TYPE_CAR = 1,
    BLIP_TYPE_CHAR,    // ENEMY
    BLIP_TYPE_OBJECT,
    BLIP_TYPE_COORDS,
    BLIP_TYPE_CONTACT, // FRIEND
    BLIP_TYPE_PICKUP,
    BLIP_TYPE_RADIUS,
    BLIP_TYPE_WEAPON_PICKUP,
};

enum eRADAR_DISPLAY_TYPE : u32
{
    BLIP_DISPLAY_HIDDEN        = 0,
    BLIP_DISPLAY_ARROW_ONLY    = 1,
    BLIP_DISPLAY_MAP_ONLY      = 3,
    BLIP_DISPLAY_ARROW_AND_MAP = 4,
};

enum eRADAR_BLIP_PARAMS : u32
{
    BLIP_PARAM_DISPLAY_TYPE   = 1,
    BLIP_PARAM_SPRITE         = 3,
    BLIP_PARAM_ENABLED        = 4,
    BLIP_PARAM_COLOUR         = 5,
    BLIP_PARAM_ALPHA          = 6, // Doesn't seem to do anything.
    BLIP_PARAM_DIM            = 9,
    BLIP_PARAM_FLASH          = 11,
    BLIP_PARAM_FLASH_2        = 12,
    BLIP_PARAM_SHORT_DISTANCE = 13,
    BLIP_PARAM_LONG_DISTANCE  = 14,
    BLIP_PARAM_PRIORITY       = 15,

    BLIP_PARAM_FLOAT_SCALE    = 0,
    BLIP_PARAM_FLOAT_ROTATION = 16,
};


class CRadarTraceProperties
{
public:
    u8 gap_0[0x4];
    u32 m_Sprite;
};


class CRadarTrace
{
public:
    u16 m_ReferenceIndex;
    u8 gap_2[0x6];
    // Usually true, if not then it reads everything from ms_RadarTrace[m_SimpleBlipIndex].
    bool m_NotSimple;
    u8 pad_9[0x3];
    eRADAR_DISPLAY_TYPE m_Display;
    u8 gap_10[0x8];
    float m_ScaleActual;
    u8 gap_1C[0x4];
    u8 m_Flags;
    u8 gap_25[0xF];
    rage::Vector4 m_Pos;
    float m_Rotation;
    u8 gap_44[0xC];
    float m_Scale;
    u32 m_Colour;
    u8 m_Alpha;
    u8 pad_59[0x3];
    CRadarTraceProperties* m_Properties;
};
VALIDATE_OFFSET(CRadarTrace, m_ReferenceIndex, 0x0);
VALIDATE_OFFSET(CRadarTrace, m_NotSimple, 0x8);
VALIDATE_OFFSET(CRadarTrace, m_Display, 0xC);
VALIDATE_OFFSET(CRadarTrace, m_ScaleActual, 0x18);
VALIDATE_OFFSET(CRadarTrace, m_Flags, 0x20);
VALIDATE_OFFSET(CRadarTrace, m_Pos, 0x30);
VALIDATE_OFFSET(CRadarTrace, m_Rotation, 0x40);
VALIDATE_OFFSET(CRadarTrace, m_Scale, 0x50);
VALIDATE_OFFSET(CRadarTrace, m_Alpha, 0x58);
VALIDATE_OFFSET(CRadarTrace, m_Properties, 0x5C);


class CRadar
{
public:
    /*
    static __forceinline void FlushRenderList()
    {
        ms_pFlushRenderList();
    }

    static __forceinline void RenderBlipHover()
    {
        ms_pRenderBlipHover();
    }

    static __forceinline void DrawFrameFront()
    {
        ms_pDrawFrameFront();
    }

    static __forceinline void DrawFrameBack()
    {
        ms_pDrawFrameBack();
    }

    static __forceinline void DrawRoute(bool menu)
    {
        ms_pDrawRoute(menu);
    }
    */

    static __forceinline s32 ConvertUniqueBlipToActualBlip(s32 index)
    {
        return ms_pConvertUniqueBlipToActualBlip(index);
    }

    static __forceinline s32 CreateBlip(bool a1, eRADAR_BLIP_TYPE blipType, const rage::Vector3& position, eRADAR_DISPLAY_TYPE displayType, const char* name)
    {
        return ms_pCreateBlip(a1, blipType, position, displayType, name);
    }

    // If param is BLIP_PARAM_DISPLAY_TYPE, value should be eRADAR_DISPLAY_TYPE,
    // If param is BLIP_PARAM_SPRITE, value should be eRADAR_SPRITE,
    // If param is BLIP_PARAM_ENABLED, value should be 0 or 1,
    // If param is BLIP_PARAM_COLOUR, value should be [0, 55]
    // If param is BLIP_PARAM_ENABLED, BLIP_PARAM_DIM, BLIP_PARAM_FLASH, BLIP_PARAM_FLASH_2, BLIP_PARAM_SHORT_DISTANCE or BLIP_PARAM_LONG_DISTANCE, value should be 0 or 1.
    static __forceinline void SetBlipParameter(eRADAR_BLIP_PARAMS param, s32 blipId, s32 value)
    {
        ms_pSetBlipParameter_i(param, blipId, value);
    }

    static __forceinline void SetBlipParameter(eRADAR_BLIP_PARAMS param, s32 blipId, float value)
    {
        ms_pSetBlipParameter_f(param, blipId, value);
    }

    static __forceinline bool RemoveBlip(s32 blipId, bool isScriptHandle)
    {
        return ms_pRemoveBlip(blipId, isScriptHandle);
    }

    static __forceinline bool IsBlipIdInUse(s32 blipId)
    {
        return ms_pIsBlipIdInUse(blipId);
    }

public:
    static inline auto RadarTrace = *(CRadarTrace***)IVSDKEx::PatternScanner::Get("CRadar", "RadarTrace", 3); // RadarTrace[1500]
    static inline auto& m_RadarRingBack = **(CSprite2d**)IVSDKEx::PatternScanner::Get("CRadar", "m_pRadarRingBack", 1);
    static inline auto& m_RadarRingFront = (CSprite2d&)*(*(int**)IVSDKEx::PatternScanner::Get("CRadar", "m_pRadarRingBack", 1) + 1);
    static inline auto RadarBlipSprites = *(CSprite2d***)IVSDKEx::PatternScanner::Get("CRadar", "RadarBlipSprites", 3); // RadarBlipSprites[128]
    static inline auto& iNumCreatedBlipSprites = **(int**)IVSDKEx::PatternScanner::Get("CRadar", "iNumCreatedBlipSprites", 1);
    static inline auto& fRange = **(float**)IVSDKEx::PatternScanner::Get("CRadar", "fRange", 4);
    static inline auto& vec2DRadarOrigin = **(rage::Vector2**)IVSDKEx::PatternScanner::Get("CRadar", "vec2DRadarOrigin", 1);

    static inline auto& iCentreBlip = **(s32**)IVSDKEx::PatternScanner::Get("CRadar", "iCentreBlip", 1);
    static inline auto& iNorthBlip = **(s32**)IVSDKEx::PatternScanner::Get("CRadar", "iNorthBlip", 2);
    static inline auto& iSimpleBlip = **(s32**)IVSDKEx::PatternScanner::Get("CRadar", "iSimpleBlip", 1);
    static inline auto& iBlipHovering = **(s32**)IVSDKEx::PatternScanner::Get("CRadar", "iBlipHovering", 1);

private:
    /*
    static inline auto ms_pFlushRenderList               = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CRadar", "FlushRenderList");
    static inline auto ms_pRenderBlipHover               = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CRadar", "RenderBlipHover");
    static inline auto ms_pDrawFrameFront                = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CRadar", "DrawFrameFront");
    static inline auto ms_pDrawFrameBack                 = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CRadar", "DrawFrameBack");
    static inline auto ms_pDrawRoute                     = (void(__cdecl*)(bool))IVSDKEx::PatternScanner::Get("CRadar", "DrawRoute");
    */
    static inline auto ms_pConvertUniqueBlipToActualBlip = (s32(__cdecl*)(s32))IVSDKEx::PatternScanner::Get("CRadar", "ConvertUniqueBlipToActualBlip");
    static inline auto ms_pCreateBlip                    = (s32(__cdecl*)(bool, eRADAR_BLIP_TYPE, const rage::Vector3&, s32, const char*))IVSDKEx::PatternScanner::Get("CRadar", "CreateBlip");
    static inline auto ms_pSetBlipParameter_i            = (void(__cdecl*)(eRADAR_BLIP_PARAMS, s32, s32))IVSDKEx::PatternScanner::Get("CRadar", "SetBlipParameter_i");
    static inline auto ms_pSetBlipParameter_f            = (void(__cdecl*)(eRADAR_BLIP_PARAMS, s32, float))IVSDKEx::PatternScanner::Get("CRadar", "SetBlipParameter_f");
    static inline auto ms_pRemoveBlip                    = (bool(__cdecl*)(s32, bool))IVSDKEx::PatternScanner::Get("CRadar", "RemoveBlip");
    static inline auto ms_pIsBlipIdInUse                 = (bool(__cdecl*)(s32))IVSDKEx::PatternScanner::Get("CRadar", "IsBlipIdInUse");
};

inline auto RadarBlipSpriteFilenames = *(const char***)IVSDKEx::PatternScanner::Get("CRadar", "RadarBlipSpriteFilenames", 1); // RadarBlipSpriteFilenames[130]