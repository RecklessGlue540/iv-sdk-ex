#pragma once

#include "../templates/Pool.h"
#include "../streaming/StreamingModules.h"
#include "../../rage/base/phbound/Bound.h"

class BoundsDef : public ObjectDef<rage::phBound>
{
public:
    s8 gap_C[4];
    rage::Vector4 m_BoundsMax;
    rage::Vector4 m_BoundsMin;
    s32 field_30;
    s8 gap_34[12];
};
VALIDATE_SIZE(BoundsDef, 0x40);


class CStaticBoundsStore
{
public:
    static inline CPool<BoundsDef>*& ms_pPool = **(CPool<BoundsDef>***)IVSDKEx::MemoryScanner::Get("CStaticBoundsStore", "ms_pPool", 1);
    static inline u32& ms_streamingId = **(u32**)IVSDKEx::MemoryScanner::Get("CStaticBoundsStore", "ms_streamingId", 1);
};