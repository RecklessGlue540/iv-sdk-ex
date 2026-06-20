#pragma once

#include "Common.h"
#include "CCamera.h"
#include "CMatrix.h"
#include "CVector.h"

enum eCamType
{
    CAM_SKELETON = 0,
    CAM_FOLLOW_PED = 1,
    CAM_FOLLOW_VEHICLE = 2,
    CAM_INTERP = 3,
    CAM_SHAKE = 4,
    CAM_FINAL = 5,
    CAM_SCRIPT = 6,
    CAM_GAME = 7,
    CAM_TRANS = 8,
    CAM_AIM_WEAPON = 9,
    CAM_BUSTED = 10,
    CAM_PHOTO = 11,
    CAM_IDLE = 12,
    CAM_2_PLAYER = 13,
    CAM_SCRIPTED = 14,
    CAM_CUTSCENE = 15,
    CAM_WASTED = 16,
    CAM_1ST_PERSON = 17,
    CAM_2_PLAYER_VEH = 18,
    CAM_AIM_WEAPON_VEH = 19,
    CAM_VIEWPORTS = 20,
    CAM_HISTORY = 21,
    CAM_CINEMATIC = 22,
    CAM_CINEMATIC_HELI_CHASE = 23,
    CAM_CINEMATIC_CAM_MAN = 24,
    CAM_SPLINE = 25,
    CAM_CINEMATOGRAPHY = 26,
    CAM_FPS_WEAPON = 27,
    CAM_FIRE_TRUCK = 28,
    CAM_RADAR = 29,
    CAM_WEAPON_AIMING = 30,
    CAM_ANIMATED = 31,
    CAM_INTERMEZZO = 32,
    CAM_VIEW_SEQ = 33,
    CAM_VIEWFIND = 34,
    CAM_PLAYER_SETTINGS = 35,
    CAM_CINEMATIC_VEH_OFFSET = 36,
    CAM_REPLAY = 37,
    CAM_FREE = 38,
    CAM_DEBUG = 39,
    CAM_MARKET = 40,
    CAM_SECTOR = 41,
};


struct CCamInterface
{
    CMatrix m_WorldMatrix;
    // dof planes?
    CVector field_40;
    int32_t field_4C;
    float m_fFOV;
    float m_fNearClip;
    float m_fFarClip;
    float field_5C;
    float field_60;
    float m_fMotionBlur;
    float field_68;
    float field_6C;
    int8_t field_70;
    // padding?
    int8_t field_71[3];
    int8_t field_74[12];
};
VALIDATE_SIZE(CCamInterface, 0x80);
VALIDATE_OFFSET(CCamInterface, m_fFOV, 0x50);


class CCam
{
public:
    CCam* FindCam(eCamType type, int32_t unk)
    {
        return ms_pFindCam(this, type, unk);
    }

    void EnsurePropagateUp()
    {
        CCam* cam = this;
        do
        {
            cam->m_Flags |= 0xC;
            cam = field_118;
        }
        while(cam);
    }

    bool Process()
    {
        return ((bool(__thiscall*)(CCam*))(vft[4]))(this);
    }

    int32_t PostProcess()
    {
        return ((int32_t(__thiscall*)(CCam*))(vft[5]))(this);
    }

    bool Reset()
    {
        return ((bool(__thiscall*)(CCam*))(vft[6]))(this);
    }

    eCamType GetType()
    {
        return ((eCamType(__thiscall*)(CCam*))(vft[10]))(this);
    }

public:
    uint32_t* vft;
    float field_4;
    float field_8;
    int32_t field_C;
    CCamInterface field_10;
    CCamInterface field_90;
    void* field_110;
    CCameraManager* field_114;
    CCam* field_118;
    CCam* field_11C;
    int32_t field_120;
    CCam* field_124;
    int32_t field_128;
    int32_t field_12C;
    int32_t field_130;
    int32_t field_134;
    uint16_t field_138;
    char field_13A;
    char field_13B;
    int32_t m_Flags;
    char field_140[16];
    float field_150;
    float field_154;
    char field_158[40];
    int32_t field_180;
    int32_t field_184;
    int32_t field_188;
    int32_t field_18C;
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
    int32_t field_1C0;
    float field_1C4;
    char field_1C8;
    char field_1C9;
    char field_1CA;
    char field_1CB;
    char field_1CC;
    char field_1CD;
    char field_1CE[0x331];
    char field_4FF;

private:
    static inline auto ms_pFindCam = (CCam*(__thiscall*)(CCam*, int, int))IVSDKEx::PatternScanner::Get("CCam", "GetCamOfType");
};
VALIDATE_SIZE(CCam, 0x500); // probably?
VALIDATE_OFFSET(CCam, m_Flags, 0x13C);


class CCamFollowVehicle : public CCam
{
public:
    uint8_t pad[0x40];      // 140-180
    float m_fTargetFOV;     // 180-184
};
VALIDATE_SIZE(CCamFollowVehicle, 0x544);
VALIDATE_OFFSET(CCamFollowVehicle, m_fTargetFOV, 0x540);