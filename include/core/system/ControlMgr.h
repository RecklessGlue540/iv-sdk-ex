#pragma once

#include "Control.h"


class CControlMgr
{
public:
    // Returns a CControl pointer that might sometimes be a dummy control if, for example, the player is being arrested.
    static __forceinline CControl* GetMainPlayerControl()
    {
        return ms_pGetMainPlayerControl();
    }

private:
    static inline auto ms_pGetMainPlayerControl = (CControl * (__cdecl*)())IVSDKEx::PatternScanner::Get("CControlMgr", "GetMainPlayerControl");
};

// m_controls[4]; 0 = player 1, 1 = player 2, 2 = debug, 3 = unknown
inline CControl* m_controls = *(CControl**)IVSDKEx::PatternScanner::Get("CControlMgr", "m_controls", 8);