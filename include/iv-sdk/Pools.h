#pragma once

#include "../core/vehicles/Vehicle.h"
#include "../core/modelinfo/VehicleModelInfo.h"
#include "../core/scene/Building.h"
#include "../core/objects/Object.h"
#include "../core/camera/Cam.h"
#include "../core/task/Task.h"
#include "../core/scene/portals/InteriorInst.h"
#include "../core/scene/IplStore.h"
#include "../core/peds/PedBase.h"
#include "../core/peds/PedMoveBlendOnFoot.h"
#include "../core/utils/QuadTree.h"

namespace Pools
{
    CPool<CPed>*&                ms_PedPool = CPed::_ms_pPool;
    CPool<CVehicle>*&            ms_VehiclePool = CVehicle::_ms_pPool;
    CPool<CBuilding>*&           ms_BuildingPool = CBuilding::_ms_pPool;
    CPool<CObject>*&             ms_ObjectPool = CObject::_ms_pPool;
    CPool<CCam>*&                ms_CameraPool = CCam::_ms_pPool;
    CPool<CTask>*&               ms_TaskPool = CTask::_ms_pPool;
    CPool<CInteriorInst>*&       ms_InteriorInstPool = CInteriorInst::_ms_pPool;
    CPool<CVehicleStructure>*&   ms_VehicleStructPool = CVehicleStructure::_ms_pPool;
    CPool<CPedMoveBlendOnFoot>*& ms_PedMoveBlendPool = CPedMoveBlendOnFoot::_ms_pPool;
    CPool<CPedBase>*&            ms_PedBasePool = CPedBase::_ms_pPool;
    CPool<CQuadTreeNode>*&       ms_QuadTreeNodePool = CQuadTreeNode::_ms_pPool;
    CPool<IplDef>*&              ms_IplDefPool = CIplStore::ms_pPool;

    //static inline auto& ms_DummyTaskPool = **(CPool<CDummyTask>***)IVSDKEx::PatternScanner::Get("CDummyTask", "_ms_pPool", 2);                        // TODO: CDummyTask
    //static inline auto& ms_DummyPedPool = **(CPool<CDummyPed>***)IVSDKEx::PatternScanner::Get("CDummyPed", "_ms_pPool", 1);                           // TODO: CDummyPed
    //static inline auto& ms_PedIntelligencePool = **(CPool<CPedIntelligenceNY>***)IVSDKEx::PatternScanner::Get("CPedIntelligenceNY", "_ms_pPool", 2);  // TODO: CPedIntelligenceNY
    //static inline auto& ms_pAnimBlenderPool     = **(CPool<CAnimBlender>***)IVSDKEx::PatternScanner::Get("CAnimBlender", "_ms_pPool", 2);             // TODO: CAnimBlender
    //static inline auto& ms_FragInstNMGtaPool   = **(CPool<fragInstNMGta>***)IVSDKEx::PatternScanner::Get("fragInstNMGta", "_ms_pPool", 2);            // TODO: fragInstNMGta
    //static inline auto& ms_PedDataPool         = **(CPool<CPedData>***)IVSDKEx::PatternScanner::Get("CPedData", "_ms_pPool", 25);                     // TODO: CPedData
    //static inline auto& ms_PedTargettingPool   = **(CPool<CPedTargetting>***)IVSDKEx::PatternScanner::Get("CPedTargetting", "_ms_pPool", 1);          // TODO: CPedTargetting
};