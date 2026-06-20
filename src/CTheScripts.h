#pragma once

#include "Common.h"
#include "injector/injector.hpp"

#include <cstdint>
#include <excpt.h>

class CBuilding;
class CTask;

struct building_swap_struct
{
    CBuilding* pBuilding;
    uint32_t NewModelIndex;
    uint32_t OldModelIndex;
};

class CTheScripts
{
public:
    static int RegisterNativeNoChecks(uint32_t hash, LPVOID funcPtr)
    {
        return ms_pRegisterNativeNoChecks(hash, funcPtr);
    }

    static int RegisterNative(uint32_t hash, LPVOID funcPtr)
    {
        return ms_pRegisterNative(hash, funcPtr);
    }

    static uintptr_t FindNativeAddress(uint32_t nativeHash)
    {
        uintptr_t nativePtr;
        if(IVSDKEx::GetGameVersion() <= 1080)
        {
            // Hash parameter is passed in the esi register on patch 7 and 8
            _asm
            {
                push esi
                mov esi, nativeHash
                call ms_pFindNativeAddress
                pop esi
                mov nativePtr, eax
            }
        }
        else
        {
            nativePtr = ms_pFindNativeAddress(nativeHash);
        }

        return nativePtr;
    }

    static bool IsPlayerOnAMission()
    {
        return ms_pIsPlayerOnAMission();
    }

    static void GivePedScriptedTask(int handle, CTask* task, int unk)
    {
        ms_pGivePedScriptedTask(handle, task, unk);
    }

    static void AddToBuildingSwapArray(CBuilding* pBildng, int32_t OldModIndx, int32_t NewModIndx)
    {
        ms_pAddToBuildingSwapArray(pBildng, OldModIndx, NewModIndx);
    }

    static void UndoBuildingSwaps()
    {
        return ms_pUndoBuildingSwaps();
    }

    static void Save()
    {
        return ms_pSave();
    }

    static void Load()
    {
        return ms_pLoad();
    }

public:
    static inline auto BuildingSwapArray = *(building_swap_struct**)IVSDKEx::PatternScanner::Get("CTheScripts", "BuildingSwapArray", 3); // BuildingSwapArray[25]

    static inline auto& m_aGlobalVariables = **(uint32_t***)IVSDKEx::PatternScanner::Get("CTheScripts", "m_aGlobalVariables", 2); // m_aGlobalVariables[65535]?
    static inline auto& m_pCurrentThread = **(uint32_t**)IVSDKEx::PatternScanner::Get("CTheScripts", "m_pCurrentThread", 1);

private:
    static inline auto ms_pRegisterNativeNoChecks = (int(__stdcall*)(uint32_t, LPVOID))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CTheScripts", "RegisterNativeNoChecks")).get();
    static inline auto ms_pRegisterNative         = (int(__cdecl*)(uint32_t, LPVOID))IVSDKEx::PatternScanner::Get("CTheScripts", "RegisterNative");
    static inline auto ms_pIsPlayerOnAMission     = (bool(__cdecl*)())injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CTheScripts", "IsPlayerOnAMission")).get();
    static inline auto ms_pFindNativeAddress      = (uintptr_t(__stdcall*)(uint32_t))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CTheScripts", "FindNativeAddress")).get();
    static inline auto ms_pGivePedScriptedTask    = (void(__cdecl*)(int, CTask*, int))IVSDKEx::PatternScanner::Get("CTheScripts", "GivePedScriptedTask");
    static inline auto ms_pAddToBuildingSwapArray = (void(__cdecl*)(CBuilding*, int32_t, int32_t))IVSDKEx::PatternScanner::Get("CTheScripts", "AddToBuildingSwapArray");
    static inline auto ms_pUndoBuildingSwaps      = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheScripts", "UndoBuildingSwaps");
    static inline auto ms_pSave                   = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheScripts", "Save");
    static inline auto ms_pLoad                   = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CTheScripts", "Load");
};