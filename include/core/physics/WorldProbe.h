#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector3.h"
#include "../../rage/base/Vector/Vector4.h"

class phInstGta;
class CEntity;

namespace rage
{
    class phIntersection
    {
    public:
        phInstGta* m_Inst;
        u8 gap_4[0xC];
        Vector3 m_Position;
        Vector4 field_20;
        Vector4 field_30;
        float field_40;
        float field_44;
        u32 m_MaterialId;
        u16 field_4C;
        u16 field_4E;
        u8 field_50;
        u16 field_52;
        u8 gap_54[0xC];
    };
    VALIDATE_SIZE(phIntersection, 0x60);
    VALIDATE_OFFSET(phIntersection, m_Inst, 0x0);
    VALIDATE_OFFSET(phIntersection, m_Position, 0x10);
    VALIDATE_OFFSET(phIntersection, m_MaterialId, 0x48);
}


enum eLineOfSightFlags
{
    STATIC_COLLISION  = 0x2,
    BUILDINGS         = 0x4,
    VEHICLES          = 0x8,
    PEDS_BOUNDING_BOX = 0x20,
    PEDS_COLLISION    = 0x40,
    OBJECTS           = 0x80,
};
BITMASK_ENUM_OPERATORS(eLineOfSightFlags);


class CWorldProbe
{
public:
    // Casts a ray from "source" to "target" and fills "intersection" with the result.
    // Parameters:
    // source: The origin position of the ray.
    // target: The target position of the ray.
    // excludeEntities: Optional array of entities to exclude from the raycast.
    // intersections: Array of intersections that will hold the result of the raycast.
    // flags: unknown
    // numIntersection: Size of the "intersections" array.
    // numExcludeEntities: Size of the "excludeEntities" array.
    // flags2: unknown
    static __forceinline bool ProcessLineOfSightWithOptions(const rage::Vector3& source, const rage::Vector3& target, const CEntity** excludeEntities, rage::phIntersection* intersections, u32 flags, u32 numIntersection, u32 numExcludeEntities, u16 flags2)
    {
        return ms_pProcessLineOfSightWithOptions(source, target, excludeEntities, intersections, flags, numIntersection, numExcludeEntities, flags2, 0);
    }

private:
    static inline auto ms_pProcessLineOfSightWithOptions = (u32(__cdecl*)(const rage::Vector3&, const rage::Vector3&, const CEntity**, rage::phIntersection*, u32, u32, u32, u16, u32))IVSDKEx::PatternScanner::Get("CWorldProbe", "ProcessLineOfSightWithOptions");
};