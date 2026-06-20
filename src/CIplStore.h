#pragma once

#include "Common.h"
#include "CVector.h"
#include "CVector2D.h"
#include "CPool.h"
#include "CQuadTreeNode.h"

struct IplDef
{
    uint8_t pad[0x60];				// 00-60
};
VALIDATE_SIZE(IplDef, 0x60);

class CIplStore
{
public:
    static void LoadIpls(CVector pos, bool unk)
    {
        ms_pLoadIpls(pos, unk);
    }

    static void SetIplsRequired(CVector pos)
    {
        ms_pSetIplsRequired(pos);
    }

    static void SetIfRequiredCB(CVector2D* pos, IplDef* def)
    {
        ms_pSetIfRequiredCB(pos, def);
    }

    static void SetIfRequiredReducedBBCB(CVector2D* pos, IplDef* def)
    {
        ms_pSetIfRequiredReducedBBCB(pos, def);
    }

public:
    static inline CQuadTreeNode*& ms_pQuadTree = **(CQuadTreeNode***)IVSDKEx::PatternScanner::Get("CIplStore", "ms_pQuadTree", 2);
    static inline CPool<IplDef>*& ms_pPool = **(CPool<IplDef>***)IVSDKEx::PatternScanner::Get("CIplStore", "ms_pPool", 1); // dupe of the one in CPools for convenience
    static inline bool& gbIplsNeededAtPosn = **(bool**)IVSDKEx::PatternScanner::Get("CIplStore", "gbIplsNeededAtPosn", 2);
    static inline CVector& gvecIplsNeededAtPosn = **(CVector**)IVSDKEx::PatternScanner::Get("CIplStore", "gvecIplsNeededAtPosn", 4);

private:
    static inline auto ms_pLoadIpls                 = (void(__cdecl*)(CVector, bool))IVSDKEx::PatternScanner::Get("CIplStore", "LoadIpls");
    static inline auto ms_pSetIplsRequired          = (void(__cdecl*)(CVector))IVSDKEx::PatternScanner::Get("CIplStore", "SetIplsRequired");
    static inline auto ms_pSetIfRequiredCB          = (void(__cdecl*)(CVector2D*, IplDef*))IVSDKEx::PatternScanner::Get("CIplStore", "SetIfRequiredCB");
    static inline auto ms_pSetIfRequiredReducedBBCB = (void(__cdecl*)(CVector2D*, IplDef*))IVSDKEx::PatternScanner::Get("CIplStore", "SetIfRequiredReducedBBCB");
};