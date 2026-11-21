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
        phIntersection()
            : m_Inst(nullptr),
              gap_4{},
              m_Position(),
              field_20(),
              field_30(),
              field_40(0.0f),
              field_44(0.0f),
              m_MaterialId(0),
              field_4C(-1),
              field_4E(0),
              field_50(0),
              field_52(0),
              gap_54(0)
        {
        }

        RULE_OF_5_DEFAULT(phIntersection);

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