#pragma once

#include "../../Common.h"
#include "../../deps/injector/injector.hpp"
#include "../../rage/base/Vector/Vector3.h"

class CPlayerInfo;
class CEntity;
class CPed;
class CVehicle;

class CWorld
{
public:
    static __forceinline void Add(CEntity* entity, bool addToPhysicsWorld)
    {
        ms_pAdd(entity, addToPhysicsWorld);
    }
    
    static __forceinline void Remove(CEntity* entity, bool addToPhysicsWorld)
    {
        ms_pRemove(entity, addToPhysicsWorld);
    }

    static __forceinline void RemoveFallenPeds()
    {
        ms_pRemoveFallenPeds();
    }

    static __forceinline void RemoveFallenCars()
    {
        ms_pRemoveFallenCars();
    }

    static __forceinline void RemoveFallenObjects()
    {
        ms_pRemoveFallenObjects();
    }

    __forceinline rage::Vector3& FindPlayerCentreOfWorld(rage::Vector3& v)
    {
        return ms_pFindPlayerCentreOfWorld(v);
    }

    static __forceinline CPlayerInfo* GetPlayerInfo(u32 playerIndex)
    {
        return ms_pGetPlayerInfo(playerIndex);
    }

    static __forceinline CPed* FindPlayerPed()
    {
        return ms_pFindPlayerPed();
    }

    static __forceinline CVehicle* FindPlayerVehicle()
    {
        return ms_pFindPlayerVehicle();
    }

public:
    static inline CPlayerInfo** Players = *(CPlayerInfo***)IVSDKEx::PatternScanner::Get("CWorld", "Players", 3); // Players[32]
    static inline s32& MainPlayer = **(s32**)IVSDKEx::PatternScanner::Get("CWorld", "MainPlayer", 2);

private:
    static inline auto ms_pAdd                     = (void(__cdecl*)(CEntity*, bool))IVSDKEx::PatternScanner::Get("CWorld", "Add");
    static inline auto ms_pRemove                  = (void(__cdecl*)(CEntity*, bool))IVSDKEx::PatternScanner::Get("CWorld", "Remove");
    static inline auto ms_pRemoveFallenPeds        = (void(__cdecl*)())injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CWorld", "RemoveFallenPeds")).get();
    static inline auto ms_pRemoveFallenCars        = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CWorld", "RemoveFallenCars");
    static inline auto ms_pRemoveFallenObjects     = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CWorld", "RemoveFallenObjects");
    static inline auto ms_pFindPlayerCentreOfWorld = (rage::Vector3&(__cdecl*)(rage::Vector3&))IVSDKEx::PatternScanner::Get("CWorld", "FindPlayerCentreOfWorld");
    static inline auto ms_pGetPlayerInfo           = (CPlayerInfo * (__cdecl*)(u32))IVSDKEx::PatternScanner::Get("CWorld", "GetPlayerInfo");
    static inline auto ms_pFindPlayerPed           = (CPed* (__cdecl*)())(IVSDKEx::PatternScanner::Get("CWorld", "FindPlayerPed"));
    static inline auto ms_pFindPlayerVehicle       = (CVehicle* (__cdecl*)())(IVSDKEx::PatternScanner::Get("CWorld", "FindPlayerVehicle"));
};