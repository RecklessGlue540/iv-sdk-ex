#pragma once

#include "../../rage/base/atl/Array.h"
#include "Viewports.h"

class CViewportManager
{
public:
    rage::atArray<CViewport*> m_Viewports;
    rage::atArray<u32>        m_SortedViewportIndices;
    CViewportGame*         m_GameViewport;
    CViewport*             m_ScreenViewport;
    CViewportPrimaryOrtho* m_RadarViewport;
    CViewport3DScene*      m_FrontEnd3DSceneViewport;
    u32 m_GameViewportIndex;
    u32 m_AspectRatio;
    u32        m_NumStackViewports;
    CViewport* m_StackViewports[3];
    u8 gap_38[0x24]; // CRenderPhaseList m_PhaseList;
    u8 gap_5C[0x4];
    rage::grcViewport field_60;
    bool m_WidescreenBordersActive;
    u8 field_451;
    u8 m_FovLodMultiplier;
    bool m_ForceHudWidescreen;
    u8 field_454;
    u8 gap_455[3];
    u32 m_TimeWideScreenBordersCommandSet;
    u32 m_TimeScrollOnWideScreenBorders;
    rage::Vector4 field_460;
    u8 field_470;
    u8 field_471;

public:
    // a1 = true forces it to 1.777... if m_ForceHudWidescreen is also true.
    float CalculateAspectRatio(bool a1)
    {
        return ms_pCalculateAspectRatio(this, a1);
    }
private:
    static inline auto ms_pCalculateAspectRatio = (float(__thiscall*)(CViewportManager*, bool))IVSDKEx::PatternScanner::Get("CViewportManager", "CalculateAspectRatio");
};
VALIDATE_OFFSET(CViewportManager, m_GameViewportIndex, 0x20);
VALIDATE_OFFSET(CViewportManager, m_ForceHudWidescreen, 0x453);
VALIDATE_OFFSET(CViewportManager, m_TimeScrollOnWideScreenBorders, 0x45C);

inline CViewportManager& gVpMan = **(CViewportManager**)IVSDKEx::PatternScanner::Get("CViewportManager", "ViewportManager", 1);