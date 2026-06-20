#pragma once

#include "Common.h"
#include "CModelInfo.h"

template<typename T>
class CStore
{
public:
    uint32_t m_maxItems;				// 00-04
    uint32_t m_nextItem;				// 04-08
    T* m_storeArray;					// 08-0C
};

auto& ms_vehicleModelStore = **(CStore<CVehicleModelInfo>**)IVSDKEx::PatternScanner::Get("CStore", "ms_vehicleModelStore");
auto& ms_pedModelStore     = **(CStore<CPedModelInfo>**)IVSDKEx::PatternScanner::Get("CStore", "ms_pedModelStore");