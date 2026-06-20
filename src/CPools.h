#pragma once

#include "CPool.h"
#include "Common.h"

class CPed;
class CVehicle;
class CBuilding;
class CObject;
class CCam;
class CTask;
class CInteriorInst;
class CVehicleStructure;
class CPedMoveBlendOnFoot;
class CDummyPed;
class CDummyTask;
class tPedData;
class CPedIntelligenceNY;
class CAnimBlender;
class fragInstNMGta;
class CPedDataNY;
class CTxdFile;
struct TxdDef;
struct IplDef;
class CQuadTreeNode;
class CPedTargetting;

class CPools
{
public:
    static inline auto& ms_pPedPool             = **(CPool<CPed>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pPedPool", 1);
    static inline auto& ms_pVehiclePool         = **(CPool<CVehicle>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pVehiclePool", 2);
    static inline auto& ms_pBuildingPool        = **(CPool<CBuilding>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pBuildingPool", 2);
    static inline auto& ms_pObjectPool          = **(CPool<CObject>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pObjectPool", 2);
    static inline auto& ms_pCameraPool          = **(CPool<CCam>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pCameraPool", 2);
    static inline auto& ms_pTaskPool            = **(CPool<CTask>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pTaskPool", 2);
    static inline auto& ms_pInteriorInstPool    = **(CPool<CInteriorInst>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pInteriorInstPool", 2);
    static inline auto& ms_pVehicleStructPool   = **(CPool<CVehicleStructure>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pVehicleStructPool", 2);
    static inline auto& ms_pPedMoveBlendPool    = **(CPool<CPedMoveBlendOnFoot>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pPedMoveBlendPool", 2);
    static inline auto& ms_pDummyPedPool        = **(CPool<CDummyPed>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pDummyPedPool", 1);
    static inline auto& ms_pDummyTaskPool       = **(CPool<CDummyTask>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pDummyTaskPool", 2);
    static inline auto& ms_pUnkPedDataPool      = **(CPool<tPedData>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pUnkPedDataPool", 2);
    static inline auto& ms_pPedIntelligencePool = **(CPool<CPedIntelligenceNY>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pPedIntelligencePool", 2);
    static inline auto& ms_pAnimBlenderPool     = **(CPool<CAnimBlender>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pAnimBlenderPool", 2);
    static inline auto& ms_pFragInstNMGtaPool   = **(CPool<fragInstNMGta>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pFragInstNMGtaPool", 2);
    static inline auto& ms_pPedDataPool         = **(CPool<CPedDataNY>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pPedDataPool", 25);
    static inline auto& ms_pQuadTreeNodePool    = **(CPool<CQuadTreeNode>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pQuadTreeNodePool", 2);
    static inline auto& ms_pIplPool             = **(CPool<IplDef>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pIplPool", 2);
    static inline auto& ms_pPedTargettingPool   = **(CPool<CPedTargetting>***)IVSDKEx::PatternScanner::Get("CPools", "ms_pPedTargettingPool", 1);
};