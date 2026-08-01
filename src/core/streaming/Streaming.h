#pragma once

#include "../../Common.h"

namespace rage 
{
    class fiPackfile; 
}

class CStreaming
{
public:
    static __forceinline bool IsStreamingDisabled()
    {
        return ms_DisableStreaming;
    }

    static __forceinline void LoadAllRequestedObjects(bool priorityOnly)
    {
        ms_pLoadAllRequestedObjects(priorityOnly);
    }

public:
    static inline u32& m_PedModelBudget = **(u32**)IVSDKEx::PatternScanner::Get("CStreaming", "m_PedModelBudget");
    static inline u32& m_VehicleModelBudget = **(u32**)IVSDKEx::PatternScanner::Get("CStreaming", "m_VehicleModelBudget");
    static inline u8& ms_DisableStreaming = **(u8**)IVSDKEx::PatternScanner::Get("CStreaming", "ms_DisableStreaming", 2);

private:
    static inline auto ms_pLoadAllRequestedObjects = (void(__cdecl* )(bool))IVSDKEx::PatternScanner::Get("CStreaming", "LoadAllRequestedObjects");
};