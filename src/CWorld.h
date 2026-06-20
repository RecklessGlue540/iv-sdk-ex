#pragma once

#include "Common.h"
#include "injector/injector.hpp"
#include "CVehicle.h"
#include "CPed.h"

class CPlayerInfo;
class CEntity;
class phInstGta;

struct tLineOfSightResults
{
    phInstGta* m_pInst = nullptr;						// 00-04 phInstGta pointer of hit entity
    uint8_t pad[0xC];									// 04-10
    CVector m_vEndPosition;								// 10-1C where it ended up
    uint32_t m_nUnkFlags;								// 1C-20 0x11
    CVector m_vUnk;										// 20-2C
    uint32_t m_nUnkFlags2;								// 2C-30 0x11
    CVector m_vUnk2;									// 30-3C
    uint32_t m_nUnkFlags3;								// 3C-40 0x11
    float m_fUnk1;										// 40-44
    float m_fUnk2;										// 44-48
    uint32_t m_nUnkFlags4;								// 48-4C 0x4F
    uint32_t m_nUnkFlags5;								// 4C-50 0x20000
    uint32_t m_nUnkFlags6;								// 50-54 0x10001
};
VALIDATE_SIZE(tLineOfSightResults, 0x54);
VALIDATE_OFFSET(tLineOfSightResults, m_pInst, 0x0);
VALIDATE_OFFSET(tLineOfSightResults, m_vEndPosition, 0x10);
VALIDATE_OFFSET(tLineOfSightResults, m_vUnk, 0x20);
VALIDATE_OFFSET(tLineOfSightResults, m_vUnk2, 0x30);

enum eLineOfSightFlags
{
    STATIC_COLLISION = 2,
    BUILDINGS = 4,
    VEHICLES = 8,
    PEDS_BOUNDING_BOX = 32,
    PEDS_COLLISION = 64,
    OBJECTS = 128,
};

class CWorld
{
public:
    static void Add(CEntity* entity, bool bUnk)
    {
        ms_pAdd(entity, bUnk);
    }
    
    static void Remove(CEntity* entity, bool bUnk)
    {
        ms_pRemove(entity, bUnk);
    }

    static void RemoveFallenPeds()
    {
        ms_pRemoveFallenPeds();
    }

    static void RemoveFallenCars()
    {
        ms_pRemoveFallenCars();
    }

    static void RemoveFallenObjects()
    {
        ms_pRemoveFallenObjects();
    }

    static bool ProcessLineOfSight(CVector* source, CVector* target, uint32_t* pUnk, tLineOfSightResults* pResults, uint32_t nFlags, uint32_t nUnk1, uint32_t nUnk2, uint32_t nSeeThroughShootThrough, uint32_t nUnk4)
    {
        // zmenu uses CWorld::ProcessLineOfSight(v, v2, 0, &ret, 142, 1, 0, 2, 4)
        // see/shoot 1 -> do see through check
        // see/shoot 2 -> do shoot through check
        return ms_pProcessLineOfSight(source, target, pUnk, pResults, nFlags, nUnk1, nUnk2, nSeeThroughShootThrough, nUnk4);
    }

    CVector& FindPlayerCentreOfWorld(CVector* v)
    {
        return ms_pFindPlayerCentreOfWorld(v);
    }

    CPed* FindPlayerPed()
    {
        return ms_pFindPlayerPed();
    }

    CVehicle* FindPlayerVehicle()
    {
        return ms_pFindPlayerVehicle();
    }

public:
    static inline CPlayerInfo** Players = *(CPlayerInfo***)IVSDKEx::PatternScanner::Get("CWorld", "Players", 3); // Players[32]
    static inline int32_t& PlayerInFocus = **(int32_t**)IVSDKEx::PatternScanner::Get("CWorld", "PlayerInFocus", 2);

private:
    static inline auto ms_pAdd                     = (void(__cdecl*)(CEntity*, bool))IVSDKEx::PatternScanner::Get("CWorld", "Add");
    static inline auto ms_pRemove                  = (void(__cdecl*)(CEntity*, bool))IVSDKEx::PatternScanner::Get("CWorld", "Remove");
    static inline auto ms_pRemoveFallenPeds        = (void(__cdecl*)())injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CWorld", "RemoveFallenPeds")).get();
    static inline auto ms_pRemoveFallenCars        = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CWorld", "RemoveFallenCars");
    static inline auto ms_pRemoveFallenObjects     = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CWorld", "RemoveFallenObjects");
    static inline auto ms_pProcessLineOfSight      = (uint32_t(__cdecl*)(CVector*, CVector*, uint32_t*, tLineOfSightResults*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))IVSDKEx::PatternScanner::Get("CWorld", "ProcessLineOfSight");
    static inline auto ms_pFindPlayerCentreOfWorld = (CVector&(__cdecl*)(CVector*))IVSDKEx::PatternScanner::Get("CWorld", "FindPlayerCentreOfWorld");
    static inline auto ms_pFindPlayerPed           = (CPed* (__cdecl*)())(IVSDKEx::PatternScanner::Get("CWorld", "FindPlayerPed"));
    static inline auto ms_pFindPlayerVehicle       = (CVehicle* (__cdecl*)())(IVSDKEx::PatternScanner::Get("CWorld", "FindPlayerVehicle"));
};