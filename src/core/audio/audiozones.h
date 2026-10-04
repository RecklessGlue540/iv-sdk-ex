#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector4.h"

class CAudioZones
{
public:
    /*
    static __forceinline void Update(bool forceUpdate, const rage::Vector4& testCoors)
    {
        ms_pUpdate(forceUpdate, testCoors);
    }
    */
public:
    static inline auto& m_NumSpheres       = **(u32**)IVSDKEx::PatternScanner::Get("CAudioZones", "NumSpheres", 2);
    static inline auto  m_aActiveSpheres   = *(s32**)IVSDKEx::PatternScanner::Get("CAudioZones", "ActiveSpheres", 3);
    static inline auto& m_NumActiveSpheres = **(u32**)IVSDKEx::PatternScanner::Get("CAudioZones", "NumActiveSpheres", 2);
    static inline auto& m_NumBoxes         = **(u32**)IVSDKEx::PatternScanner::Get("CAudioZones", "NumBoxes", 2);
    static inline auto  m_aActiveBoxes     = *(s32**)IVSDKEx::PatternScanner::Get("CAudioZones", "ActiveBoxes", 3);
    static inline auto& m_NumActiveBoxes   = **(u32**)IVSDKEx::PatternScanner::Get("CAudioZones", "NumActiveBoxes", 2);

private:
    //static inline auto ms_pUpdate = (void(__cdecl*)(bool, const rage::Vector4&))IVSDKEx::PatternScanner::Get("CAudioZones", "Update");
};

inline auto& LastUpdateCoors = **(rage::Vector4**)IVSDKEx::PatternScanner::Get("CAudioZones", "LastUpdateCoors", 4);