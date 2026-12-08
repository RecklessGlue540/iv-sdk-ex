#pragma once

#include "../templates/Pool.h"
#include "../streaming/StreamingModules.h"
#include "../../rage/base/phbound/Bound.h"
#include "../../rage/base/paging/Dictionary.h"
#include "../../rage/base/atl/Array.h"
#include "../../rage/base/physics/Archetype.h"

class BoundsDictionaryDef : public ObjectDef<rage::pgDictionary<rage::phBound>>
{
public:
    s8 gap_C[4];
    rage::Vector4 m_BoundsMax;
    rage::Vector4 m_BoundsMin;
    rage::atArray<rage::phArchetype> m_Archetypes;
    s8 gap38[8];
};
VALIDATE_SIZE(BoundsDictionaryDef, 0x40);


class CPhysicsStore
{
public:
    static inline CPool<BoundsDictionaryDef>*& ms_pPool = **(CPool<BoundsDictionaryDef>***)IVSDKEx::MemoryScanner::Get("CPhysicsStore", "ms_pPool", 1);
    static inline u32& ms_streamingId = **(u32**)IVSDKEx::MemoryScanner::Get("CPhysicsStore", "ms_streamingId", 1);
};