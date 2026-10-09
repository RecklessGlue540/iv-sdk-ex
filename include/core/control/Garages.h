#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector3.h"

class CVehicle;

class CStoredVehicle
{
public:
    void __forceinline StoreVehicle(CVehicle* car)
    {
        ms_pStoreVehicle(this, car);
    }

    void __forceinline RestoreVehicle()
    {
        ms_pRestoreVehicle(this);
    }

public:
    // the gap spaces here are completely unused.
    float X;
    float Y;
    float Z;
    u32 FlagsLocal;
    u16 ModelIndex;
    u8 gap_12[0x1D];
    u16 Bits;
    u8 Colour1;
    u8 Colour2;
    u8 Colour3;
    u8 Colour4;
    u8 pad_36[0x2];
    u32 Extras; // CVehicle+0xE20
    u32 PaintJob;
    u8 pad_40[0x2];
    u8 unk2;    // CVehicle+0x10C2
    s8 iFrontX;
    s8 iFrontY;
    s8 iFrontZ;
    u8 pad_46[0x2];

private:
    static inline auto ms_pStoreVehicle   = (void(__thiscall*)(CStoredVehicle*, CVehicle*))IVSDKEx::PatternScanner::Get("CStoredVehicle", "StoreVehicle");
    static inline auto ms_pRestoreVehicle = (void(__thiscall*)(CStoredVehicle*))IVSDKEx::PatternScanner::Get("CStoredVehicle", "RestoreVehicle");
};
VALIDATE_SIZE(CStoredVehicle, 0x48);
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
    bool __forceinline IsPointInsideGarage(const rage::Vector3& point)
    {
        return ms_pIsPointInsideGarage(this, point);
    }

    void __forceinline PlayerArrestedOrDied()
    {
        ms_pPlayerArrestedOrDied(this);
    }

    void __forceinline StoreAndRemoveCarsForThisHideOut(CStoredVehicle* storedCars, bool a2)
    {
        ms_pStoreAndRemoveCarsForThisHideOut(this, storedCars, a2);
    }

    void __forceinline TidyUpGarageClose()
    {
        ms_pTidyUpGarageClose(this);
    }
    /*
    void __forceinline Update(u32 myIndex)
    {
        ms_pUpdate(this, myIndex);
    }
    */
public:
    float BaseX;
    float BaseY;
    float BaseZ;
    float Delta1X;
    float Delta1Y;
    float Delta2X;
    float Delta2Y;
    float CeilingZ;
    float Delta1Length;
    float Delta2Length;
    float MinX;
    float MaxX;
    float MinY;
    float MaxY;
    u32 TimeOfNextEvent;
    CVehicle* CarToCollect;
    u32 NameHash;
    u8 gap_44[0x4];
    u8 Type;
    u8 State;
    u8 field_4A;
    u8 OriginalType;
    u8 Flags;
    u8 gap_4D[0x1F];

private:
    static inline auto ms_pIsPointInsideGarage              = (bool(__thiscall*)(CGarage*, const rage::Vector3&))IVSDKEx::PatternScanner::Get("CGarage", "IsPointInsideGarage");
    static inline auto ms_pPlayerArrestedOrDied             = (void(__thiscall*)(CGarage*))IVSDKEx::PatternScanner::Get("CGarage", "PlayerArrestedOrDied");
    static inline auto ms_pStoreAndRemoveCarsForThisHideOut = (void(__thiscall*)(CGarage*, CStoredVehicle*, bool))IVSDKEx::PatternScanner::Get("CGarage", "StoreAndRemoveCarsForThisHideOut");
    static inline auto ms_pTidyUpGarageClose                = (void(__thiscall*)(CGarage*))IVSDKEx::PatternScanner::Get("CGarage", "TidyUpGarageClose");
    //static inline auto ms_pUpdate                           = (void(__thiscall*)(CGarage*, u32))IVSDKEx::PatternScanner::Get("CGarage", "Update");
};
VALIDATE_SIZE(CGarage, 0x6C);
VALIDATE_OFFSET(CGarage, BaseZ, 0x8);
VALIDATE_OFFSET(CGarage, Delta2Length, 0x24);
VALIDATE_OFFSET(CGarage, CeilingZ, 0x1C);
VALIDATE_OFFSET(CGarage, Delta1Length, 0x20);
VALIDATE_OFFSET(CGarage, MinX, 0x28);
VALIDATE_OFFSET(CGarage, TimeOfNextEvent, 0x38);
VALIDATE_OFFSET(CGarage, CarToCollect, 0x3C);
VALIDATE_OFFSET(CGarage, NameHash, 0x40);
VALIDATE_OFFSET(CGarage, Type, 0x48);
VALIDATE_OFFSET(CGarage, State, 0x49);
VALIDATE_OFFSET(CGarage, OriginalType, 0x4B);
VALIDATE_OFFSET(CGarage, Flags, 0x4C);


class CSaveGarage
{
public:
    void __forceinline CopyGarageIntoSaveGarage(const CGarage* garage)
    {
        Type = garage->Type;
        State = garage->State;
        Flags = garage->Flags;
        BaseX = garage->BaseX;
        BaseY = garage->BaseY;
        BaseZ = garage->BaseZ;
        Delta1X = garage->Delta1X;
        Delta1Y = garage->Delta1Y;
        Delta1Z = garage->Delta1Z;
        CeilingZ = garage->CeilingZ;
        Delta1Length = garage->Delta1Length;
        Delta2Length = garage->Delta2Length;
        MinX = garage->MinX;
        MinY = garage->MinY;
        MinZ = garage->MinZ;
        TimeOfNextEvent = garage->TimeOfNextEvent;
        NameHash = garage->NameHash;
        field_44 = garage->field_4A;
        OriginalType = garage->OriginalType;
    }

    void __forceinline CopyGarageOutOfSaveGarage(CGarage* garage) const
    {
        garage->Type = Type;
        garage->State = State;
        garage->Flags = Flags;
        garage->Flags = Flags;
        garage->BaseX = BaseX;
        garage->BaseY = BaseY;
        garage->BaseZ = BaseZ;
        garage->Delta1X = Delta1X;
        garage->Delta1Y = Delta1Y;
        garage->Delta2X = Delta2X;
        garage->Delta2Y = Delta2Y;
        garage->CeilingZ = CeilingZ;
        garage->Delta1Length = Delta1Length;
        garage->Delta2Length = Delta2Length;
        garage->MinX = MinX;
        garage->MaxX = MaxX;
        garage->MinY = MinY;
        garage->MaxY = MaxY;
        garage->TimeOfNextEvent = TimeOfNextEvent;
        garage->CarToCollect = nullptr;
        garage->NameHash = NameHash;
        garage->field_4A = field_44;
        garage->OriginalType = OriginalType;
    }

public:
    u8 Type;
    u8 State;
    u8 Flags;
    u8 pad_3;
    float BaseX;
    float BaseY;
    float BaseZ;
    float Delta1X;
    float Delta1Y;
    float Delta2X;
    float Delta2Y;
    float CeilingZ;
    float Delta1Length;
    float Delta2Length;
    float MinX;
    float MaxX;
    float MinY;
    float MaxY;
    u32 TimeOfNextEvent;
    u32 NameHash;
    u8 field_44;
    u8 OriginalType;
    u8 gap_46[0x2];

private:
    //static inline auto ms_pCopyGarageIntoSaveGarage  = (void(__thiscall*)(CSaveGarage*, CGarage*))IVSDKEx::PatternScanner::Get("CSaveGarage", "CopyGarageIntoSaveGarage");
    //static inline auto ms_pCopyGarageOutOfSaveGarage = (void(__thiscall*)(CSaveGarage*, CGarage*))IVSDKEx::PatternScanner::Get("CSaveGarage", "CopyGarageOutOfSaveGarage");
};
VALIDATE_SIZE(CSaveGarage, 0x48);
VALIDATE_OFFSET(CSaveGarage, Flags, 0x2);
VALIDATE_OFFSET(CSaveGarage, BaseX, 0x4);
VALIDATE_OFFSET(CSaveGarage, TimeOfNextEvent, 0x3C);
VALIDATE_OFFSET(CSaveGarage, NameHash, 0x40);


class CGarages
{
public:
    static __forceinline void PlayerArrestedOrDied()
    {
        ms_pPlayerArrestedOrDied();
    }
    /*
    static __forceinline void InitSession()
    {
        ms_pInitSession();
    }

    static __forceinline void Shutdown()
    {
        ms_pShutdown();
    }

    static void __forceinline Update()
    {
        ms_pUpdate();
    }

    static __forceinline bool Save()
    {
        ms_pSave();
    }

    static __forceinline bool Load()
    {
        ms_pLoad();
    }

    static __forceinline void CloseHideOutGaragesBeforeSave(bool a1)
    {
        ms_pCloseHideOutGaragesBeforeSave(a1);
    }
    */
public:
    static inline auto& pGarageCamShouldBeOutside = **(CGarage**)IVSDKEx::PatternScanner::Get("CGarages", "pGarageCamShouldBeOutside", 2);
    static inline auto& bHasResprayHappened = **(bool**)IVSDKEx::PatternScanner::Get("CGarages", "bHasResprayHappened", 2);
    static inline auto& LastGaragePlayerWasIn = **(u32**)IVSDKEx::PatternScanner::Get("CGarages", "LastGaragePlayerWasIn", 1);

    static inline auto& RespraysAreFree = **(bool**)IVSDKEx::PatternScanner::Get("CGarages", "RespraysAreFree", 1);
    static inline auto& NoResprays = **(bool**)IVSDKEx::PatternScanner::Get("CGarages", "NoResprays", 1);

    static inline auto& NumGarages = **(u32**)IVSDKEx::PatternScanner::Get("CGarages", "NumGarages", 5);
    static inline auto& NumSafehouseGarages = **(u32**)IVSDKEx::PatternScanner::Get("CGarages", "NumSafehouseGarages", 1);
    static inline CGarage* aGarages = *(CGarage**)IVSDKEx::PatternScanner::Get("CGarages", "aGarages", 4); // aGarages[40]
    static inline CStoredVehicle* aCarsInSafeHouse = *(CStoredVehicle**)IVSDKEx::PatternScanner::Get("CGarages", "aCarsInSafeHouse", 1); // aCarsInSafeHouse[20]

private:
    static inline auto ms_pPlayerArrestedOrDied = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "PlayerArrestedOrDied");
    /*
    static inline auto ms_pCloseHideOutGaragesBeforeSave = (void(__cdecl*)(bool))IVSDKEx::PatternScanner::Get("CGarages", "CloseHideOutGaragesBeforeSave");
    static inline auto ms_pInitSession                   = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "Init");
    static inline auto ms_pLoad                          = (bool(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "Load");
    static inline auto ms_pSave                          = (bool(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "Save");
    static inline auto ms_pShutdown                      = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "Shutdown");
    static inline auto ms_pUpdate                        = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CGarages", "Update");
    */
};