#pragma once

#include "Common.h"
#include "eVehiclePart.h"
#include "CVehicle.h"
#include "cHandlingDataMgr.h"
#include "CVector.h"
#include "CRGBA.h"

class phArchetypeGta;
class gtaFragType;
struct tDrawableStruct;

enum ModelInfoType
{
    MI_TYPE_NONE = 0,
    MI_TYPE_ATOMIC = 1,
    MI_TYPE_MLO = 2,
    MI_TYPE_TIME = 3,
    MI_TYPE_WEAPON = 4,
    MI_TYPE_VEHICLE = 5,
    MI_TYPE_PED = 6,
};

class CBaseModelInfo
{
public:
    uint8_t pad[0x4];								// 00-04
    phArchetypeGta* m_pArchetype;					// 04-08
    gtaFragType* m_pFragType;						// 08-0C only valid if model's loaded
    tDrawableStruct* m_pDrawableStruct;				// 0C-10 only valid if model's loaded
    uint8_t pad1[0x10];								// 10-20
    CVector m_vMinBounds;							// 20-2C
    float m_fDrawDistance;							// 2C-30
    CVector m_vMaxBounds;							// 30-3C
    uint32_t m_nHash;								// 3C-40
    uint32_t m_nIDEFlags;							// 40-44
    uint32_t m_nReferencesThisFrame;				// 44-48
    int16_t m_nTexDictionary;						// 48-4A -1 or index in the txd pool
    uint8_t pad2[0xC];								// 4A-56
    int8_t m_nAnimIndex;							// 56-58
    uint8_t pad3[0x8];								// 58-60

    uint8_t GetModelType()
    {
        return ((uint8_t(__thiscall*)(CBaseModelInfo*))(*(void***)this)[3])(this);
    }

    void SetAnimGroup(const char* group)
    {
        ms_pSetAnimGroup(this, group);
    }

    void SetTexDictionary(const char* txd)
    {
        ms_pSetTexDictionary(this, txd);
    }

private:
    static inline auto ms_pSetAnimGroup = (void(__thiscall*)(CBaseModelInfo*, const char*))IVSDKEx::PatternScanner::Get("CBaseModelInfo", "SetAnimGroup");
    static inline auto ms_pSetTexDictionary = (void(__thiscall*)(CBaseModelInfo*, const char*))IVSDKEx::PatternScanner::Get("CBaseModelInfo", "SetTexDictionary");
};
VALIDATE_SIZE(CBaseModelInfo, 0x60);
VALIDATE_OFFSET(CBaseModelInfo, m_pFragType, 0x8);
VALIDATE_OFFSET(CBaseModelInfo, m_pDrawableStruct, 0xC);
VALIDATE_OFFSET(CBaseModelInfo, m_vMinBounds, 0x20);
VALIDATE_OFFSET(CBaseModelInfo, m_fDrawDistance, 0x2C);
VALIDATE_OFFSET(CBaseModelInfo, m_vMaxBounds, 0x30);
VALIDATE_OFFSET(CBaseModelInfo, m_nHash, 0x3C);
VALIDATE_OFFSET(CBaseModelInfo, m_nAnimIndex, 0x56);
VALIDATE_OFFSET(CBaseModelInfo, m_nIDEFlags, 0x40);

class CPedModelInfo : public CBaseModelInfo
{
public:
    uint8_t pad[0x20];								// 060-080
    int32_t m_nGestureAnimIndex;					// 080-084
    int32_t m_nFacialAnimIndex;						// 084-088
    int32_t m_nVisemesAnimIndex;					// 088-08C
    uint8_t m_bStreamedPed;							// 08C-08D load from player:/
    uint8_t pad2[0x3];								// 08C-090
    uint32_t m_nPedType;							// 090-094
    uint8_t pad3[0x28];								// 094-0BC
    uint32_t m_nVoiceHash;							// 0BC-0C0
    uint8_t pad4[0xA0];								// 0C0-160
};
VALIDATE_SIZE(CPedModelInfo, 0x160);
VALIDATE_OFFSET(CPedModelInfo, m_bStreamedPed, 0x8C);
VALIDATE_OFFSET(CPedModelInfo, m_nPedType, 0x90);
VALIDATE_OFFSET(CPedModelInfo, m_nGestureAnimIndex, 0x80);
VALIDATE_OFFSET(CPedModelInfo, m_nFacialAnimIndex, 0x84);
VALIDATE_OFFSET(CPedModelInfo, m_nVisemesAnimIndex, 0x88);
VALIDATE_OFFSET(CPedModelInfo, m_nVoiceHash, 0xBC);

class CVehicleStructure
{
public:
    uint32_t m_nBones[102];							// 000-198
    uint8_t pad[0x74];								// 198-20C
};
VALIDATE_SIZE(CVehicleStructure, 0x20C);

class CVehicleModelInfo : public CBaseModelInfo
{
public:
    char m_sGameName[12];							// 060-06C
    eVehicleType m_nVehicleType;					// 06C-070
    uint8_t pad[0x1C];								// 070-08C
    uint32_t m_nHandlingId;							// 08C-090
    uint8_t pad2[0x4];								// 090-094
    struct
    {
        unsigned int bSmallWorker : 1;
        unsigned int bBig : 1;
        unsigned int bNoBoot : 1;
        unsigned int bOnlyDuringOfficeHours : 1;
        unsigned int bBootInFront : 1;
        unsigned int bIsVan : 1;
        unsigned int bAvoidTurns : 1;
        unsigned int bLivery : 1;
        unsigned int bLiveryExtra : 1;
        unsigned int bSports : 1;
        unsigned int bDelivery : 1;
        unsigned int bNoAmbOcc : 1;
        unsigned int bOnlyOnHighways : 1;
        unsigned int bTallship : 1;
        unsigned int bTruckEngineFx : 1;
        unsigned int bTruckExhaustFx : 1;
        unsigned int bExtGang : 1;
        unsigned int bExtConv : 1;
        unsigned int bExtTaxi : 1;
        unsigned int bExtRare : 1;
        unsigned int bExtRequi : 1;
        unsigned int bExtStrong : 1;
        unsigned int bExtScript : 1;
        unsigned int bExtAll : 1;
        unsigned int bExtSunroof : 1;
        unsigned int bTruckFireFx : 1;
        unsigned int bBangerExhaustFx : 1;
        unsigned int pad : 5;
    } m_nVehicleFlags;								// 094-098
    uint8_t pad3[0x28];								// 098-0C0
    int16_t m_nAnimIndex2;							// 0C0-0C2
    uint8_t padC2[0xA];								// 0C2-0CC
    CVehicleStructure* m_pVehicleStruct;			// 0CC-0D0
    uint8_t pad4[0x6C];								// 070-13C
    uint32_t m_nLiveryHashes[4];					// 13C-14C
    uint8_t pad5[0x284];							// 14C-3D0

    // sets center of mass and mass in the phBound based on the center of mass param and fMass off handling
    void SetHandlingParams(tHandlingData* pHandling, CVector* pCenterOfMass)
    {
        ms_pSetHandlingParams(this, pHandling, pCenterOfMass);
    }

    static int GetNumberOfSeats(int modelIndex)
    {
        return ms_pGetNumberOfSeats(modelIndex);
    }
    
    void ChooseVehicleColour(uint8_t* color1, uint8_t* color2, uint8_t* color3, uint8_t* color4, int startingColor)
    {
        ms_pChooseVehicleColour(this, color1, color2, color3, color4, startingColor);
    }

    void SetSecondaryAnimGroup(char* group)
    {
        ms_pSetSecondaryAnimGroup(this, group);
    }

public:
    static inline CRGBA* ms_vehicleColourTable = *(CRGBA**)IVSDKEx::PatternScanner::Get("CVehicleModelInfo", "ms_vehicleColourTable", 3); // ms_vehicleColourTable[196]

private:
    static inline auto ms_pSetHandlingParams     = (void(__thiscall*)(CVehicleModelInfo*, tHandlingData*, CVector*))IVSDKEx::PatternScanner::Get("CVehicleModelInfo", "SetHandlingParams");
    static inline auto ms_pGetNumberOfSeats      = (int(__cdecl*)(int))IVSDKEx::PatternScanner::Get("CVehicleModelInfo", "GetNumberOfSeats");
    static inline auto ms_pChooseVehicleColour   = (void(__thiscall*)(CVehicleModelInfo*, uint8_t*, uint8_t*, uint8_t*, uint8_t*, int))IVSDKEx::PatternScanner::Get("CVehicleModelInfo", "ChooseVehicleColour");
    static inline auto ms_pSetSecondaryAnimGroup = (void(__thiscall*)(CVehicleModelInfo*, char* group))IVSDKEx::PatternScanner::Get("CVehicleModelInfo", "SetSecondaryAnimGroup");
};
VALIDATE_SIZE(CVehicleModelInfo, 0x3D0);
VALIDATE_OFFSET(CVehicleModelInfo, m_nHandlingId, 0x8C);
VALIDATE_OFFSET(CVehicleModelInfo, m_sGameName, 0x60);
VALIDATE_OFFSET(CVehicleModelInfo, m_nVehicleType, 0x6C);
VALIDATE_OFFSET(CVehicleModelInfo, m_nLiveryHashes, 0x13C);
VALIDATE_OFFSET(CVehicleModelInfo, m_pVehicleStruct, 0xCC);
VALIDATE_OFFSET(CVehicleModelInfo, m_nVehicleFlags, 0x94);
VALIDATE_OFFSET(CVehicleModelInfo, m_nAnimIndex2, 0xC0);

class CModelInfo
{
public:
    static CBaseModelInfo* GetModelInfo(uint32_t hashKey, int* index)
    {
        return ms_pGetModelInfo(hashKey, index);
    }

    static CPedModelInfo* AddPedModel(char* modelName)
    {
        return ms_pAddPedModel(modelName);
    }

    static CVehicleModelInfo* AddVehicleModel(char* modelName)
    {
        return ms_pAddVehicleModel(modelName);
    }

    static CBaseModelInfo* AddAtomicModel(char* modelName)
    {
        return ms_pAddAtomicModel(modelName);
    }

    static void Initialise()
    {
        return ms_pInitialise();
    }

public:
    static inline CBaseModelInfo** ms_modelInfoPtrs = *(CBaseModelInfo***)IVSDKEx::PatternScanner::Get("CModelInfo", "ms_modelInfoPtrs", 3); // ms_modelInfoPtrs[31000]

private:
    static inline auto ms_pGetModelInfo    = (CBaseModelInfo*(__cdecl*)(uint32_t, int*))IVSDKEx::PatternScanner::Get("CModelInfo", "GetModelInfo");
    static inline auto ms_pAddPedModel     = (CPedModelInfo*(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CModelInfo", "AddPedModel");
    static inline auto ms_pAddVehicleModel = (CVehicleModelInfo*(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CModelInfo", "AddVehicleModel");
    static inline auto ms_pAddAtomicModel  = (CBaseModelInfo*(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CModelInfo", "AddAtomicModel");
    static inline auto ms_pInitialise      = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CModelInfo", "Initialise");
};