#pragma once

#include "Common.h"
#include "CVector2D.h"

#include <cstdint>

class CFrontEnd
{
public:
    static void SwitchOnWaypoint(int unk_8, float x, float y, bool snapToHoveringBlip, CVector* outPos)
    {
        ms_pSwitchOnWaypoint(unk_8, x, y, snapToHoveringBlip, outPos);
    }

    static void SwitchOffWaypoint()
    {
        ms_pSwitchOffWaypoint();
    }

    static void ToggleWaypoint()
    {
        ms_pToggleWaypoint();
    }

public:
    static inline auto& g_iUserWaypointID = **(int32_t**)IVSDKEx::PatternScanner::Get("CFrontEnd", "g_iUserWaypointID", 2);
    static inline auto& vMapCursor        = **(CVector2D**)IVSDKEx::PatternScanner::Get("CFrontEnd", "vMapCursor", 2);

private:
    static inline auto ms_pSwitchOnWaypoint  = (void(__cdecl*)(int, float, float, bool, CVector*))IVSDKEx::PatternScanner::Get("CFrontEnd", "SwitchOnWaypoint");
    static inline auto ms_pSwitchOffWaypoint = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CFrontEnd", "SwitchOffWaypoint");
    static inline auto ms_pToggleWaypoint    = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CFrontEnd", "ToggleWaypoint");
};