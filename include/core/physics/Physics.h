#pragma once

#include "../../rage/base/physics/LevelNew.h"

class CPhysics
{
public:
    static inline rage::phLevelNew*& ms_PhysLevel = **(rage::phLevelNew***)IVSDKEx::MemoryScanner::Get("CPhysics", "ms_PhysLevel", 2);
};