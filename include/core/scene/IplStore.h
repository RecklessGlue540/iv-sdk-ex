#pragma once

#include "../../deps/injector/injector.hpp"
#include "../streaming/StreamingModules.h"
#include "../../rage/base/Vector/Vector2.h"
#include "../templates/Pool.h"
#include "../utils/QuadTree.h"
#include "../utils/Box.h"

class CEntity;

struct IplDef : public ObjectDef<CEntity*>
{
    char m_Name[24];
    u8 gap_24[0xC];
    CBox m_BoundBox;
    u32 m_Index;
    bool m_DynamicStreaming;
    u8 field_55;
    bool m_IsStreamed;
    u8 pad_57;
    u32 m_NumEntities;
    u32 field_5C;
};
VALIDATE_SIZE(IplDef, 0x60);


class CIplStore // : public CStoreBB
{
public:
    static __forceinline void RequestAboutPosition(const rage::Vector3& pos, bool dontPredictNextPos)
    {
        ms_pRequestAboutPosition(pos, dontPredictNextPos);
    }

    static __forceinline void SetIplsRequired(const rage::Vector3& pos)
    {
        ms_pSetIplsRequired(pos);
    }

    static __forceinline void SetIfRequiredCB(const rage::Vector2& pos, IplDef& def)
    {
        ms_pSetIfRequiredCB(pos, def);
    }

    static __forceinline void SetIfRequiredReducedBBCB(const rage::Vector2& pos, IplDef& def)
    {
        ms_pSetIfRequiredReducedBBCB(pos, def);
    }

public:
    static inline CQuadTreeNode*& sm_pQuadTree = **(CQuadTreeNode***)IVSDKEx::PatternScanner::Get("CIplStore", "ms_pQuadTree", 2);
    static inline CPool<IplDef>*& ms_pPool = **(CPool<IplDef>***)IVSDKEx::PatternScanner::Get("CIplStore", "ms_pPool", 1); // dupe of the one in CPools for convenience
    static inline bool& gbIplsNeededAtPosn = **(bool**)IVSDKEx::PatternScanner::Get("CIplStore", "gbIplsNeededAtPosn", 2);
    static inline rage::Vector3& gvecIplsNeededAtPosn = **(rage::Vector3**)IVSDKEx::PatternScanner::Get("CIplStore", "gvecIplsNeededAtPosn", 4);

private:
    static inline auto ms_pRequestAboutPosition     = (void(__cdecl*)(const rage::Vector3&, bool))IVSDKEx::PatternScanner::Get("CIplStore", "RequestAboutPosition");
    static inline auto ms_pSetIplsRequired          = (void(__cdecl*)(const rage::Vector3&))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CIplStore", "SetIplsRequired")).get();
    static inline auto ms_pSetIfRequiredCB          = (void(__cdecl*)(const rage::Vector2&, IplDef&))IVSDKEx::PatternScanner::Get("CIplStore", "SetIfRequiredCB");
    static inline auto ms_pSetIfRequiredReducedBBCB = (void(__cdecl*)(const rage::Vector2&, IplDef&))IVSDKEx::PatternScanner::Get("CIplStore", "SetIfRequiredReducedBBCB");
};