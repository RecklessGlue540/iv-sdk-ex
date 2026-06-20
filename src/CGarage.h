#pragma once

#include "Common.h"

#include <cstdint>

class CVehicle;

class CStoredVehicle
{
public:
    // the pad spaces here are completely unused
    float CoorX;								// 00-04
    float CoorY;								// 04-08
    float CoorZ;								// 08-0C
    uint32_t FlagsLocal;						// 0C-10
    uint16_t ModelIndex;						// 10-12
    uint8_t pad2[0x1D];							// 12-30
    uint16_t Bits;								// 30-32
    uint8_t Colour1;							// 32-33
    uint8_t Colour2;							// 33-34
    uint8_t Colour3;							// 34-35
    uint8_t Colour4;							// 35-36
    uint8_t pad3[0x2];							// 36-38
    uint32_t Extras;							// 38-3C CVehicle+0xE20
    uint32_t PaintJob;							// 3C-40
    uint8_t pad4[0x2];							// 40-42
    uint8_t unk2;								// 42-33 CVehicle+0x10C2
    int8_t iFrontX;								// 43-44
    int8_t iFrontY;								// 44-45
    int8_t iFrontZ;								// 45-46
    uint8_t pad5[0x2];							// 46-48

    void StoreVehicle(CVehicle* pCar)
    {
        ms_pStoreVehicle(this, pCar);
    }

    void RestoreVehicle()
    {
        ms_pRestoreVehicle(this);
    }

private:
    static inline auto ms_pStoreVehicle   = (void(__thiscall*)(CStoredVehicle*, CVehicle*))IVSDKEx::PatternScanner::Get("CStoredVehicle", "StoreVehicle");
    static inline auto ms_pRestoreVehicle = (void(__thiscall*)(CStoredVehicle*))IVSDKEx::PatternScanner::Get("CStoredVehicle", "RestoreVehicle");
};
VALIDATE_SIZE(CStoredVehicle, 0x48);
VALIDATE_OFFSET(CStoredVehicle, CoorX, 0);
VALIDATE_OFFSET(CStoredVehicle, FlagsLocal, 0xC);
VALIDATE_OFFSET(CStoredVehicle, ModelIndex, 0x10);
VALIDATE_OFFSET(CStoredVehicle, Bits, 0x30);
VALIDATE_OFFSET(CStoredVehicle, Colour1, 0x32);
VALIDATE_OFFSET(CStoredVehicle, PaintJob, 0x3C);
VALIDATE_OFFSET(CStoredVehicle, iFrontX, 0x43);
VALIDATE_OFFSET(CStoredVehicle, iFrontZ, 0x45);
VALIDATE_OFFSET(CStoredVehicle, unk2, 0x42);

class CGarage
{
public:
    float BaseX;								// 00-04
    float BaseY;								// 04-08
    float BaseZ;								// 08-0C
    float Delta1X;								// 0C-10
    float Delta1Y;								// 10-14
    float Delta2X;								// 14-18
    float Delta2Y;								// 18-1C
    float CeilingZ;								// 1C-20
    float Delta1Length;							// 20-24
    float Delta2Length;							// 24-28
    float MinX;									// 28-2C
    float MaxX;									// 2C-30
    float MinY;									// 30-34
    float MaxY;									// 34-38
    uint32_t TimeOfNextEvent;					// 38-3C
    CVehicle* pCarToCollect;					// 3C-40
    uint32_t NameHash;							// 40-44
    uint8_t pad3[0x4];							// 44-48
    uint8_t Type;								// 48-49
    uint8_t State;								// 49-4A
    uint8_t pad4[0x1];							// 4A-4B
    uint8_t OriginalType;						// 4B-4C
    uint8_t Flags;								// 4C-4D
    uint8_t pad5[0x1F];							// 4D-6C

    bool IsPointInsideGarage(CVector Point)
    {
        return ms_pIsPointInsideGarage(this);
    }

    void PlayerArrestedOrDied()
    {
        ms_pPlayerArrestedOrDied(this);
    }

    void StoreAndRemoveCarsForThisHideOut(CStoredVehicle* aStoredCars, bool unk)
    {
        ms_pStoreAndRemoveCarsForThisHideOut(this, aStoredCars, unk);
    }

    void TidyUpGarageClose()
    {
        ms_pTidyUpGarageClose(this);
    }

    void Update()
    {
        ms_pUpdate(this);
    }

private:
    static inline auto ms_pIsPointInsideGarage              = (bool(__thiscall*)(CGarage*))IVSDKEx::PatternScanner::Get("CGarage", "IsPointInsideGarage");
    static inline auto ms_pPlayerArrestedOrDied             = (void(__thiscall*)(CGarage*))IVSDKEx::PatternScanner::Get("CGarage", "PlayerArrestedOrDied");
    static inline auto ms_pStoreAndRemoveCarsForThisHideOut = (void(__thiscall*)(CGarage*, CStoredVehicle*, bool))IVSDKEx::PatternScanner::Get("CGarage", "StoreAndRemoveCarsForThisHideOut");
    static inline auto ms_pTidyUpGarageClose                = (void(__thiscall*)(CGarage*))IVSDKEx::PatternScanner::Get("CGarage", "TidyUpGarageClose");
    static inline auto ms_pUpdate                           = (void(__thiscall*)(CGarage*))IVSDKEx::PatternScanner::Get("CGarage", "Update");
};
VALIDATE_SIZE(CGarage, 0x6C);
VALIDATE_OFFSET(CGarage, BaseZ, 0x8);
VALIDATE_OFFSET(CGarage, Delta2Length, 0x24);
VALIDATE_OFFSET(CGarage, CeilingZ, 0x1C);
VALIDATE_OFFSET(CGarage, Delta1Length, 0x20);
VALIDATE_OFFSET(CGarage, MinX, 0x28);
VALIDATE_OFFSET(CGarage, TimeOfNextEvent, 0x38);
VALIDATE_OFFSET(CGarage, pCarToCollect, 0x3C);
VALIDATE_OFFSET(CGarage, NameHash, 0x40);
VALIDATE_OFFSET(CGarage, Type, 0x48);
VALIDATE_OFFSET(CGarage, State, 0x49);
VALIDATE_OFFSET(CGarage, OriginalType, 0x4B);
VALIDATE_OFFSET(CGarage, Flags, 0x4C);

class CSaveGarage
{
public:
    uint8_t Type;								// 00-01
    uint8_t State;								// 01-02
    uint8_t Flags;								// 02-03
    uint8_t pad;								// 03-04
    float BaseX;								// 04-08
    float BaseY;								// 08-0C
    float BaseZ;								// 0C-10
    float Delta1X;								// 10-14
    float Delta1Y;								// 14-18
    float Delta2X;								// 18-1C
    float Delta2Y;								// 1C-20
    float CeilingZ;								// 20-24
    float Delta1Length;							// 24-28
    float Delta2Length;							// 28-2C
    float MinX;									// 2C-30
    float MaxX;									// 30-34
    float MinY;									// 34-38
    float MaxY;									// 38-3C
    int32_t TimeOfNextEvent;					// 3C-40
    uint32_t NameHash;							// 40-44
    uint8_t unk1;								// 44-45
    uint8_t OriginalType;						// 45-46
    uint8_t pad2[0x2];							// 46-48

    void CopyGarageIntoSaveGarage(CGarage* pGarage)
    {
        ms_pCopyGarageIntoSaveGarage(this, pGarage);
    }

    void CopyGarageOutOfSaveGarage(CGarage* pGarage)
    {
        ms_pCopyGarageOutOfSaveGarage(this, pGarage);
    }

private:
    static inline auto ms_pCopyGarageIntoSaveGarage  = (void(__thiscall*)(CSaveGarage*, CGarage*))IVSDKEx::PatternScanner::Get("CSaveGarage", "CopyGarageIntoSaveGarage");
    static inline auto ms_pCopyGarageOutOfSaveGarage = (void(__thiscall*)(CSaveGarage*, CGarage*))IVSDKEx::PatternScanner::Get("CSaveGarage", "CopyGarageOutOfSaveGarage");
};
VALIDATE_SIZE(CSaveGarage, 0x48);
VALIDATE_OFFSET(CSaveGarage, Flags, 0x2);
VALIDATE_OFFSET(CSaveGarage, BaseX, 0x4);
VALIDATE_OFFSET(CSaveGarage, TimeOfNextEvent, 0x3C);
VALIDATE_OFFSET(CSaveGarage, NameHash, 0x40);

class CGarages
{
public:
    static void CloseHideOutGaragesBeforeSave(bool unk)
    {
        ms_pCloseHideOutGaragesBeforeSave(unk);
    }

    static void Init()
    {
        ms_pInit();
    }

    static bool Load()
    {
        ms_pLoad();
    }

    static void PlayerArrestedOrDied()
    {
        ms_pPlayerArrestedOrDied();
    }

    static bool Save()
    {
        ms_pSave();
    }

    static void Shutdown()
    {
        ms_pShutdown();
    }

    static void Update()
    {
        ms_pUpdate();
    }

public:
	static inline auto& pGarageCamShouldBeOutside = **(CGarage**)IVSDKEx::PatternScanner::Get("CGarages", "pGarageCamShouldBeOutside", 2);
    static inline auto& bHasResprayHappened = **(bool**)IVSDKEx::PatternScanner::Get("CGarages", "bHasResprayHappened", 2);
    static inline auto& LastGaragePlayerWasIn = **(int32_t**)IVSDKEx::PatternScanner::Get("CGarages", "LastGaragePlayerWasIn", 1);

    static inline auto& RespraysAreFree = **(bool**)IVSDKEx::PatternScanner::Get("CGarages", "RespraysAreFree", 1);
    static inline auto& NoResprays = **(bool**)IVSDKEx::PatternScanner::Get("CGarages", "NoResprays", 1);

    static inline auto& NumGarages = **(uint32_t**)IVSDKEx::PatternScanner::Get("CGarages", "NumGarages", 5);
	static inline auto& NumSafehouseGarages = **(uint32_t**)IVSDKEx::PatternScanner::Get("CGarages", "NumSafehouseGarages", 1);
	static inline CGarage* aGarages = *(CGarage**)IVSDKEx::PatternScanner::Get("CGarages", "aGarages", 4); // aGarages[40]
	static inline CStoredVehicle* aCarsInSafeHouse = *(CStoredVehicle**)IVSDKEx::PatternScanner::Get("CGarages", "aCarsInSafeHouse", 1); // aCarsInSafeHouse[20]

private:
    static inline auto ms_pCloseHideOutGaragesBeforeSave = (void(__cdecl*)(bool))IVSDKEx::PatternScanner::Get("CGarages", "CloseHideOutGaragesBeforeSave");
    static inline auto ms_pInit                          = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "Init");
    static inline auto ms_pLoad                          = (bool(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "Load");
    static inline auto ms_pSave                          = (bool(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "Save");
    static inline auto ms_pPlayerArrestedOrDied          = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "PlayerArrestedOrDied");
    static inline auto ms_pShutdown                      = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "Shutdown");
    static inline auto ms_pUpdate                        = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "Update");
};