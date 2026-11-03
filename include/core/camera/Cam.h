#pragma once

#include "../../Common.h"
#include "CamFrame.h"
#include "../templates/Pool.h"

class CCameraManager;
class CFrameShaker; // TODO: CFrameShaker

class CCamTypes
{
public:
    enum eCamType
    {
        CAM_SKELETON             = 0,
        CAM_FOLLOW_PED           = 1,
        CAM_FOLLOW_VEHICLE       = 2,
        CAM_INTERP               = 3,
        CAM_SHAKE                = 4,
        CAM_FINAL                = 5,
        CAM_SCRIPT               = 6,
        CAM_GAME                 = 7,
        CAM_TRANS                = 8,
        CAM_AIM_WEAPON           = 9,
        CAM_BUSTED               = 10,
        CAM_PHOTO                = 11,
        CAM_IDLE                 = 12,
        CAM_2_PLAYER             = 13,
        CAM_SCRIPTED             = 14,
        CAM_CUTSCENE             = 15,
        CAM_WASTED               = 16,
        CAM_1ST_PERSON           = 17,
        CAM_2_PLAYER_VEH         = 18,
        CAM_AIM_WEAPON_VEH       = 19,
        CAM_VIEWPORTS            = 20,
        CAM_HISTORY              = 21,
        CAM_CINEMATIC            = 22,
        CAM_CINEMATIC_HELI_CHASE = 23,
        CAM_CINEMATIC_CAM_MAN    = 24,
        CAM_SPLINE               = 25,
        CAM_CINEMATOGRAPHY       = 26,
        CAM_FPS_WEAPON           = 27,
        CAM_FIRE_TRUCK           = 28,
        CAM_RADAR                = 29,
        CAM_WEAPON_AIMING        = 30,
        CAM_ANIMATED             = 31,
        CAM_INTERMEZZO           = 32,
        CAM_VIEW_SEQ             = 33,
        CAM_VIEWFIND             = 34,
        CAM_PLAYER_SETTINGS      = 35,
        CAM_CINEMATIC_VEH_OFFSET = 36,
        CAM_REPLAY               = 37,
        CAM_FREE                 = 38,
        CAM_DEBUG                = 39,
        CAM_MARKET               = 40,
        CAM_SECTOR               = 41,
    };
};


enum eCamFlags : u32
{
    CAM_FLAGS_DELETED     = 0x2,
    CAM_FLAGS_ACTIVE      = 0x4,
    CAM_FLAGS_PROPAGATING = 0x8
};
BITMASK_ENUM_OPERATORS(eCamFlags);


class CCam
{
public:
    __forceinline CCam* FindCam(CCamTypes::eCamType type, u32 depth)
    {
        return ms_pFindCam(this, type, depth);
    }

    void EnsurePropagateUp()
    {
        CCam* cam = this;
        do
        {
            cam->m_Flags |= CAM_FLAGS_PROPAGATING;
            cam = m_Parent;
        } while(cam);
    }
    
    __forceinline bool Reset()
    {
        return ((bool(__thiscall*)(CCam*))(vft[6]))(this);
    }

    __forceinline CCamTypes::eCamType GetType()
    {
        return ((CCamTypes::eCamType(__thiscall*)(CCam*))(vft[10]))(this);
    }

    /*
    __forceinline bool Process()
    {
        return ((bool(__thiscall*)(CCam*))(vft[4]))(this);
    }

    __forceinline s32 PostProcess()
    {
        return ((s32(__thiscall*)(CCam*))(vft[5]))(this);
    }
    */
public:
    u32* vft;
    float field_4;
    float field_8;
    s32 field_C;
    CCamFrame m_Frame;
    CCamFrame m_CachedFrame;
    CFrameShaker* m_FrameShaker;
    CCameraManager* m_Manager;
    CCam* m_Parent;
    CCam* m_NextSibling;
    s32 m_PrevSibling;
    CCam* m_FirstChild;
    CCam* field_128;
    s32 field_12C;
    s32 field_130;
    s32 field_134;
    u16 field_138;
    u8 field_13A;
    u8 field_13B;
    eCamFlags m_Flags;
    u8 field_140[16];
    float field_150;
    float field_154;
    u8 field_158[40];
    s32 field_180;
    s32 field_184;
    s32 field_188;
    s32 field_18C;
    float field_190;
    float field_194;
    float field_198;
    float field_19C;
    float field_1A0;
    float field_1A4;
    float field_1A8;
    float field_1AC;
    float field_1B0;
    float field_1B4;
    float field_1B8;
    float field_1BC;
    s32 field_1C0;
    float field_1C4;
    u8 field_1C8;
    u8 field_1C9;
    u8 field_1CA;
    u8 field_1CB;
    u8 field_1CC;
    u8 field_1CD;
    u8 gap_1CE[0x331];
    u8 field_4FF;

    static inline auto& _ms_pPool = **(CPool<CCam>***)IVSDKEx::PatternScanner::Get("CCam", "_ms_pPool", 2);

private:
    static inline auto ms_pFindCam = (CCam * (__thiscall*)(CCam*, int, int))IVSDKEx::PatternScanner::Get("CCam", "GetCamOfType");
};
VALIDATE_SIZE(CCam, 0x500); // wrong. figure it out.
                            // most members here are actually from children classes.
VALIDATE_OFFSET(CCam, m_Flags, 0x13C);