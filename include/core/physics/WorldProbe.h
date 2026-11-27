#pragma once

#include "../../rage/base/physics/ShapeTest.h"

class phInstGta;
class CEntity;


enum eLineOfSightFlags : u32
{
    LOS_STATIC_COLLISION  = 0x2,
    LOS_BUILDINGS         = 0x4,
    LOS_VEHICLES          = 0x8,
    LOS_PEDS_BOUNDING_BOX = 0x20,
    LOS_PEDS_COLLISION    = 0x40,
    LOS_OBJECTS           = 0x80,
};
BITMASK_ENUM_OPERATORS(eLineOfSightFlags);


class CWorldProbe
{
public:
    // Casts a ray from "source" to "target" and fills "intersection" with the result.
    // Parameters:
    //     source: The origin position of the ray.
    //     target: The target position of the ray.
    //     excludeEntities: Optional array of entities to exclude from the raycast.
    //     intersections: Array of intersections that will hold the result of the raycast.
    //     flags: What types of entities it should test intersections against.
    //     numIntersection: Size of the "intersections" array.
    //     numExcludeEntities: Size of the "excludeEntities" array.
    //     flags2: unknown
    // Returns false if there was no interesection.
    static __forceinline bool ProcessLineOfSightWithOptions(const rage::Vector3& source, const rage::Vector3& target, const CEntity** excludeEntities, rage::phIntersection* intersections, eLineOfSightFlags flags, u32 numIntersection, u32 numExcludeEntities, u16 flags2)
    {
        return ms_pProcessLineOfSightWithOptions(source, target, excludeEntities, intersections, flags, numIntersection, numExcludeEntities, flags2, 0);
    }

    static __forceinline float FindGroundZForCoord(float x, float y)
    {
        return ms_pFindGroundZForCoord(x, y);
    }

private:
    static inline auto ms_pProcessLineOfSightWithOptions = (u32(__cdecl*)(const rage::Vector3&, const rage::Vector3&, const CEntity**, rage::phIntersection*, u32, u32, u32, u16, u32))IVSDKEx::MemoryScanner::Get("CWorldProbe", "ProcessLineOfSightWithOptions");
    static inline auto ms_pFindGroundZForCoord           = (float(__cdecl*)(float, float))IVSDKEx::MemoryScanner::Get("CWorldProbe", "FindGroundZForCoord");
};