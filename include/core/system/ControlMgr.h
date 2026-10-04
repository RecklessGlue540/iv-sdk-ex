#pragma once

#include "Control.h"


class CControlMgr
{
public:
    static __forceinline CControl* GetMainPlayerControl()
    {
        return ms_pGetMainPlayerControl();
    }

private:
    static inline auto ms_pGetMainPlayerControl = (CControl * (__cdecl*)())IVSDKEx::PatternScanner::Get("CControlMgr", "GetMainPlayerControl");
};

inline CControl* m_controls = *(CControl**)IVSDKEx::PatternScanner::Get("CControlMgr", "Controls", 8); // m_controls[4]; 0 = player 1, 1 = player 2, 2 = debug, 3 = unknown