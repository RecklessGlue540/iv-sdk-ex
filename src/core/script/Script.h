#pragma once

#include "../../Common.h"
#include "../../deps/injector/injector.hpp"

class CBuilding;
class CTask;

struct building_swap_struct
{
    CBuilding* Building;
    u32 NewModelIndex;
    u32 OldModelIndex;
};

class CTheScripts
{
public:
    static __forceinline bool IsPlayerOnAMission()
    {
        return ms_pIsPlayerOnAMission();
    }

    static __forceinline void GivePedScriptedTask(u32 pedHandle, CTask* task, u32 a3)
    {
        ms_pGivePedScriptedTask(pedHandle, task, a3);
    }

    static __forceinline void AddToBuildingSwapArray(CBuilding* building, u32 oldModelIndex, u32 newModelIndex)
    {
        ms_pAddToBuildingSwapArray(building, oldModelIndex, newModelIndex);
    }

    static __forceinline void UndoBuildingSwaps()
    {
        return ms_pUndoBuildingSwaps();
    }
    /*
    static __forceinline void Save()
    {
        return ms_pSave();
    }

    static __forceinline void Load()
    {
        return ms_pLoad();
    }
    */
public:
    static inline auto BuildingSwapArray = *(building_swap_struct**)IVSDKEx::PatternScanner::Get("CTheScripts", "BuildingSwapArray", 3); // BuildingSwapArray[25]

private:
    static inline auto ms_pIsPlayerOnAMission     = (bool(__cdecl*)())injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CTheScripts", "IsPlayerOnAMission")).get();
    static inline auto ms_pGivePedScriptedTask    = (void(__cdecl*)(u32, CTask*, u32))IVSDKEx::PatternScanner::Get("CTheScripts", "GivePedScriptedTask");
    static inline auto ms_pAddToBuildingSwapArray = (void(__cdecl*)(CBuilding*, u32, u32))IVSDKEx::PatternScanner::Get("CTheScripts", "AddToBuildingSwapArray");
    static inline auto ms_pUndoBuildingSwaps      = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheScripts", "UndoBuildingSwaps");
    //static inline auto ms_pSave                   = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheScripts", "Save");
    //static inline auto ms_pLoad                   = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheScripts", "Load");
};