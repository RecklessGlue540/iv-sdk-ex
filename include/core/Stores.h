#pragma once

#include "templates/StaticStore.h"
#include "modelinfo/VehicleModelInfo.h"
#include "modelinfo/PedModelInfo.h"

inline auto& ms_vehicleModelStore = **(CStaticStore<CVehicleModelInfo>**)IVSDKEx::PatternScanner::Get("CStaticStore", "ms_vehicleModelStore");
inline auto& ms_pedModelStore = **(CStaticStore<CPedModelInfo>**)IVSDKEx::PatternScanner::Get("CStaticStore", "ms_pedModelStore");