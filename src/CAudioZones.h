#pragma once

#include "Common.h"
#include "CVector.h"

class CAudioZones
{
public:
    static void Update(bool bForceUpdate, CVector TestCoors)
    {
        ms_pUpdate(bForceUpdate, TestCoors);
    }

public:
    static inline auto& m_NumSpheres       = **(uint32_t**)IVSDKEx::PatternScanner::Get("CAudioZones", "m_NumSpheres", 2);
    static inline auto  m_aActiveSpheres   = *(int32_t**)IVSDKEx::PatternScanner::Get("CAudioZones", "m_aActiveSpheres", 3);
    static inline auto& m_NumActiveSpheres = **(uint32_t**)IVSDKEx::PatternScanner::Get("CAudioZones", "m_NumActiveSpheres", 2);
    static inline auto& m_NumBoxes         = **(uint32_t**)IVSDKEx::PatternScanner::Get("CAudioZones", "m_NumBoxes", 2);
    static inline auto  m_aActiveBoxes     = *(int32_t**)IVSDKEx::PatternScanner::Get("CAudioZones", "m_aActiveBoxes", 3);
    static inline auto& m_NumActiveBoxes   = **(uint32_t**)IVSDKEx::PatternScanner::Get("CAudioZones", "m_NumActiveBoxes", 2);

private:
    static inline auto ms_pUpdate = (void(__cdecl*)(bool, CVector))IVSDKEx::PatternScanner::Get("CAudioZones", "Update");
};

inline auto& LastUpdateCoors = **(CVector**)IVSDKEx::PatternScanner::Get("CAudioZones", "LastUpdateCoors", 4);