#pragma once

#include "../templates/StaticStore.h"

class CBaseModelInfo;
class CPedModelInfo;
class CVehicleModelInfo;

class CModelInfo
{
public:
    static __forceinline CBaseModelInfo* GetModelInfo(u32 hashKey, int* index)
    {
        return ms_pGetModelInfo(hashKey, index);
    }

    static __forceinline CPedModelInfo* AddPedModel(const char* modelName)
    {
        return ms_pAddPedModel(modelName);
    }

    static __forceinline CVehicleModelInfo* AddVehicleModel(const char* modelName)
    {
        return ms_pAddVehicleModel(modelName);
    }

    static __forceinline CBaseModelInfo* AddBaseModel(const char* modelName)
    {
        return ms_pAddBaseModel(modelName);
    }

    /*
    static __forceinline void Init()
    {
        return ms_pInit();
    }
    */
public:
    static inline CBaseModelInfo** ms_modelInfoPtrs = *(CBaseModelInfo***)IVSDKEx::PatternScanner::Get("CModelInfo", "ms_modelInfoPtrs", 3); // ms_modelInfoPtrs[31000]
    static inline CStaticStore<CVehicleModelInfo>& ms_VehicleModelStore = **(CStaticStore<CVehicleModelInfo>**)IVSDKEx::PatternScanner::Get("CModelInfo", "ms_VehicleModelStore");
    static inline CStaticStore<CPedModelInfo>&     ms_PedModelStore = **(CStaticStore<CPedModelInfo>**)IVSDKEx::PatternScanner::Get("CModelInfo", "ms_PedModelStore");

private:
    static inline auto ms_pGetModelInfo    = (CBaseModelInfo*(__cdecl*)(u32, int*))IVSDKEx::PatternScanner::Get("CModelInfo", "GetModelInfo");
    static inline auto ms_pAddPedModel     = (CPedModelInfo*(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CModelInfo", "AddPedModel");
    static inline auto ms_pAddVehicleModel = (CVehicleModelInfo*(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CModelInfo", "AddVehicleModel");
    static inline auto ms_pAddBaseModel    = (CBaseModelInfo*(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CModelInfo", "AddBaseModel");
    // static inline auto ms_pInit            = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CModelInfo", "Init");
};