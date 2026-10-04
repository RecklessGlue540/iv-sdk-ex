#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector2.h"
#include "../../rage/base/Vector/Vector3.h"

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