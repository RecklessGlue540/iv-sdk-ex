#pragma once

#include "Common.h"
#include "eRadarSprite.h"
#include "CVector.h"
#include "CVector2D.h"
#include "CSprite2d.h"

struct sRadarTraceProperties
{
    uint8_t pad[0x4];									// 00-04
    uint32_t m_nSprite;									// 04-08
};

struct sRadarTrace
{
    uint16_t ReferenceIndex;							// 00-02
    uint8_t pad[0x6];									// 02-08
    uint8_t m_bNotSimple;								// 08-09 usually 1, if not then it reads everything from ms_RadarTrace[m_nSimpleBlipIndex]
    uint8_t pad2[0x3];									// 09-0C
    uint32_t m_nDisplay;								// 0C-10
    uint8_t pad3[0x8];									// 10-18
    float m_fScaleActual;								// 18-1C
    uint8_t pad4[0x4];									// 1C-20
    uint8_t m_nFlags;									// 20-24
    uint8_t pad5[0xF];									// 09-20
    CVector m_vPos;										// 30-3C
    uint8_t pad6[0x4];									// 3C-40
    float m_fRotation;									// 40-44
    uint8_t pad7[0xC];									// 44-50
    float m_fScale;										// 50-54
    uint32_t m_nColour;									// 54-58 
    uint8_t m_nAlpha;									// 58-59
    uint8_t pad8[0x3];									// 59-5C
    sRadarTraceProperties* m_pProperties;				// 5C-60
};
VALIDATE_OFFSET(sRadarTrace, ReferenceIndex, 0x0);
VALIDATE_OFFSET(sRadarTrace, m_bNotSimple, 0x8);
VALIDATE_OFFSET(sRadarTrace, m_nDisplay, 0xC);
VALIDATE_OFFSET(sRadarTrace, m_fScaleActual, 0x18);
VALIDATE_OFFSET(sRadarTrace, m_nFlags, 0x20);
VALIDATE_OFFSET(sRadarTrace, m_vPos, 0x30);
VALIDATE_OFFSET(sRadarTrace, m_fRotation, 0x40);
VALIDATE_OFFSET(sRadarTrace, m_fScale, 0x50);
VALIDATE_OFFSET(sRadarTrace, m_nAlpha, 0x58);
VALIDATE_OFFSET(sRadarTrace, m_pProperties, 0x5C);

class CRadar
{
public:
    static void DrawBlips()
    {
        ms_pDrawBlips();
    }

    static void DrawBlipNames()
    {
        ms_pDrawBlipNames();
    }

    static void DrawFrameFront()
    {
        ms_pDrawFrameFront();
    }

    static void DrawFrameBack()
    {
        ms_pDrawFrameBack();
    }

    static void DrawRoute(bool bMenu)
    {
        ms_pDrawRoute(bMenu);
    }

    static int32_t ConvertUniqueBlipToActualBlip(int32_t Index)
    {
        return ms_pConvertUniqueBlipToActualBlip(Index);
    }

    static int32_t CreateBlip(bool unk, int32_t BlpType, CVector* vecPosition, int32_t DispFlag, const char* pScriptName)
    {
        return ms_pCreateBlip(unk, BlpType, vecPosition, DispFlag, pScriptName);
    }

    static void SetBlipParameter(int paramId, int32_t Index, int value)
    {
        ms_pSetBlipParameter_i(paramId, Index, value);
    }

    // 0 - scale
    // 16 - rotation
    static void SetBlipParameter(int paramId, int32_t Index, float value)
    {
        ms_pSetBlipParameter_f(paramId, Index, value);
    }

    static bool RemoveBlip(int32_t Index, bool isScriptHandle)
    {
        return ms_pRemoveBlip(Index, isScriptHandle);
    }

    static bool IsBlipIdInUse(int32_t Index)
    {
        return ms_pIsBlipIdInUse(Index);
    }

public:
    static inline auto RadarTrace = *(sRadarTrace***)IVSDKEx::PatternScanner::Get("CRadar", "RadarTrace", 3); // RadarTrace[1500]
    static inline auto& m_pRadarRingBack = **(CSprite2d**)IVSDKEx::PatternScanner::Get("CRadar", "m_pRadarRingBack", 1);
    static inline auto& m_pRadarRingFront = (CSprite2d&)*(*(int**)IVSDKEx::PatternScanner::Get("CRadar", "m_pRadarRingBack", 1) + 1);
    static inline auto RadarBlipSprites = *(CSprite2d***)IVSDKEx::PatternScanner::Get("CRadar", "RadarBlipSprites", 3); // RadarBlipSprites[128]
    static inline auto& iNumCreatedBlipSprites = **(int**)IVSDKEx::PatternScanner::Get("CRadar", "iNumCreatedBlipSprites", 1);
    static inline auto& fRange = **(float**)IVSDKEx::PatternScanner::Get("CRadar", "fRange", 4);
    static inline auto& vec2DRadarOrigin = **(CVector2D**)IVSDKEx::PatternScanner::Get("CRadar", "vec2DRadarOrigin", 1);

    static inline auto& iCentreBlip = **(int32_t**)IVSDKEx::PatternScanner::Get("CRadar", "iCentreBlip", 1);
    static inline auto& iNorthBlip = **(int32_t**)IVSDKEx::PatternScanner::Get("CRadar", "iNorthBlip", 2);
    static inline auto& iSimpleBlip = **(int32_t**)IVSDKEx::PatternScanner::Get("CRadar", "iSimpleBlip", 1);
    static inline auto& iBlipHovering = **(int32_t**)IVSDKEx::PatternScanner::Get("CRadar", "iBlipHovering", 1);

private:
    static inline auto ms_pDrawBlips                     = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CRadar", "DrawBlips");
    static inline auto ms_pDrawBlipNames                 = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CRadar", "DrawBlipNames");
    static inline auto ms_pDrawFrameFront                = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CRadar", "DrawFrameFront");
    static inline auto ms_pDrawFrameBack                 = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CRadar", "DrawFrameBack");
    static inline auto ms_pDrawRoute                     = (void(__cdecl*)(bool))IVSDKEx::PatternScanner::Get("CRadar", "DrawRoute");
    static inline auto ms_pConvertUniqueBlipToActualBlip = (int32_t(__cdecl*)(int32_t))IVSDKEx::PatternScanner::Get("CRadar", "ConvertUniqueBlipToActualBlip");
    static inline auto ms_pCreateBlip                    = (int32_t(__cdecl*)(bool, int32_t, CVector*, int32_t, const char*))IVSDKEx::PatternScanner::Get("CRadar", "CreateBlip");
    static inline auto ms_pSetBlipParameter_i            = (void(__cdecl*)(int32_t, int32_t, int32_t))IVSDKEx::PatternScanner::Get("CRadar", "SetBlipParameter_i");
    static inline auto ms_pSetBlipParameter_f            = (void(__cdecl*)(int32_t, int32_t, float))IVSDKEx::PatternScanner::Get("CRadar", "SetBlipParameter_f");
    static inline auto ms_pRemoveBlip                    = (bool(__cdecl*)(int32_t, bool))IVSDKEx::PatternScanner::Get("CRadar", "RemoveBlip");
    static inline auto ms_pIsBlipIdInUse                 = (bool(__cdecl*)(int32_t))IVSDKEx::PatternScanner::Get("CRadar", "IsBlipIdInUse");
};

inline auto RadarBlipSpriteFilenames = *(const char***)IVSDKEx::PatternScanner::Get("CRadar", "RadarBlipSpriteFilenames", 1); // RadarBlipSpriteFilenames[130]