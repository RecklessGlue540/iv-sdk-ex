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
    // Requests all IPLs around pos be loaded. If dontPredictNextPos is true, it will request IPLs in the direction the player is moving.
    static __forceinline void RequestAboutPosition(const rage::Vector3& pos, bool dontPredictNextPos)
    {
        ms_pRequestAboutPosition(pos, dontPredictNextPos);
    }

    // Requests all IPLs around pos be loaded.
    static __forceinline void SetIplsRequired(const rage::Vector3& pos)
    {
        ms_pSetIplsRequired(pos);
    }

public:
    static inline CQuadTreeNode*& sm_pQuadTree = **(CQuadTreeNode***)IVSDKEx::PatternScanner::Get("CIplStore", "ms_pQuadTree", 2);
    static inline CPool<IplDef>*& ms_pPool = **(CPool<IplDef>***)IVSDKEx::PatternScanner::Get("CIplStore", "ms_pPool", 1);
    static inline bool& gbIplsNeededAtPosn = **(bool**)IVSDKEx::PatternScanner::Get("CIplStore", "gbIplsNeededAtPosn", 2);
    static inline rage::Vector3& gvecIplsNeededAtPosn = **(rage::Vector3**)IVSDKEx::PatternScanner::Get("CIplStore", "gvecIplsNeededAtPosn", 4);
    static inline u32& ms_streamingId = **(u32**)IVSDKEx::PatternScanner::Get("CIplStore", "ms_streamingId", 1);

private:
    static inline auto ms_pRequestAboutPosition     = (void(__cdecl*)(const rage::Vector3&, bool))IVSDKEx::PatternScanner::Get("CIplStore", "RequestAboutPosition");
    static inline auto ms_pSetIplsRequired          = (void(__cdecl*)(const rage::Vector3&))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CIplStore", "SetIplsRequired")).get();
};