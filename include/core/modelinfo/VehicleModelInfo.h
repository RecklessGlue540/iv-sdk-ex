#pragma once

#include "BaseModelInfo.h"
#include "../renderer/Color.h"
#include "../templates/Pool.h"
#include "../../rage/base/Vector/Vector3.h"

class CHandlingData;

enum eVehicleType : u32
{
    VEHICLE_TYPE_AUTOMOBILE,
    VEHICLE_TYPE_BIKE,
    VEHICLE_TYPE_BOAT,
    VEHICLE_TYPE_TRAIN,
    VEHICLE_TYPE_HELI,
    VEHICLE_TYPE_PLANE,
};


class CVehicleStructure
{
public:
    u32 m_Bones[102];
    u8 gap_198[0x74];

    static inline auto& _ms_pPool = **(CPool<CVehicleStructure>***)IVSDKEx::PatternScanner::Get("CVehicleStructure", "_ms_pPool", 2);
};
VALIDATE_SIZE(CVehicleStructure, 0x20C);


class CVehicleModelInfo : public CBaseModelInfo
{
public:

    // sets center of mass and mass in the phBound based on the center of mass param and fMass off handling.
    __forceinline void SetFragTypeMassAndInertia(CHandlingData* handling, rage::Vector3* centerOfMass)
    {
        ms_pSetFragTypeMassAndInertia(this, handling, centerOfMass);
    }

    __forceinline static int GetMaximumNumberOfPassengers(int modelIndex)
    {
        return ms_pGetMaximumNumberOfPassengers(modelIndex);
    }
    
    void ChooseVehicleColour(u8* color1, u8* color2, u8* color3, u8* color4, int startingColor)
    {
        u32 numColours = m_NumCarColours;
        if(numColours)
        {
            u32 index = (startingColor + field_138) % numColours;
            field_138 = index;
            *color1 = this->m_PrimaryColors[index];
            *color2 = this->m_SecondaryColors[index];
            *color3 = this->m_TertiaryColors[index];
            *color4 = this->m_QuaternaryColors[index];
        }
    }

    __forceinline void SetFallbackAnimFile(const char* group)
    {
        ms_pSetFallbackAnimFile(this, group);
    }

public:
    char m_Name[12];
    eVehicleType m_VehicleType;
    eVehicleType m_SubVehicleType;
    float m_WheelRadiusF;
    float m_WheelRadiusR;
    float m_WheelRadiusF2;
    float m_WheelRadiusR2;
    u32 m_VehicleFlags;
    float m_LodMult;
    u32 m_HandlingId;
    u8 gap_90[0x4];
    struct
    {
        unsigned int m_SmallWorker           : 1;
        unsigned int m_Big                   : 1;
        unsigned int m_NoBoot                : 1;
        unsigned int m_OnlyDuringOfficeHours : 1;
        unsigned int m_BootInFront           : 1;
        unsigned int m_IsVan                 : 1;
        unsigned int m_AvoidTurns            : 1;
        unsigned int m_Livery                : 1;
        unsigned int m_LiveryExtra           : 1;
        unsigned int m_Sports                : 1;
        unsigned int m_Delivery              : 1;
        unsigned int m_NoAmbOcc              : 1;
        unsigned int m_OnlyOnHighways        : 1;
        unsigned int m_Tallship              : 1;
        unsigned int m_TruckEngineFx         : 1;
        unsigned int m_TruckExhaustFx        : 1;
        unsigned int m_ExtGang               : 1;
        unsigned int m_ExtConv               : 1;
        unsigned int m_ExtTaxi               : 1;
        unsigned int m_ExtRare               : 1;
        unsigned int m_ExtRequi              : 1;
        unsigned int m_ExtStrong             : 1;
        unsigned int m_ExtScript             : 1;
        unsigned int m_ExtAll                : 1;
        unsigned int m_ExtSunroof            : 1;
        unsigned int m_TruckFireFx           : 1;
        unsigned int m_BangerExhaustFx       : 1;
        unsigned int pad                     : 5;
    } m_VehicleOptions;
    s32 field_98;
    u32 m_Frequency;
    u32 m_MaxNum;
    u32 m_Swankness;
    u32 field_A8;
    u32 m_CarGroup;
    s32 field_B0;
    s32 field_B4;
    s32 field_B8;
    u32 m_DirtLevel;
    u16 m_VehicleAnimDictId;
    u8 m_NumLiveries;
    u8 gap_C3[0x1]; // padding? 
    s32 field_C4;
    s32 field_C8;
    CVehicleStructure* m_VehicleStruct;
    u8 m_PrimaryColors[24];
    u8 m_SecondaryColors[24];
    u8 m_TertiaryColors[24];
    u8 m_QuaternaryColors[24];
    u8 m_GroupPrimaryColor;
    u8 m_GroupSecondaryColor;
    u8 m_TertiaryColor;
    u8 m_QuaternaryColor;
    u32 m_NumCarColours;
    s32 field_138;
    u32 m_LiveryHashes[4];
    u8 gap_14C[0x1E4];
    s32 field_330;
    s32 field_334;
    s32 field_338;
    s32 field_33C;
    s32 field_340;
    s32 field_344;
    s32 field_348;
    s32 field_34C;
    u8 gap_350[0x6C];
    s32 field_3BC;
    u8 field_3C0;
    bool m_HasTaillight;
    bool m_HasIndicatorR;
    bool m_HasBrakelight;
    s16 field_3C4;
    u8 field_3C6;
    u8 field_3C7;
    u8 gap_3C7[8];

public:
    static inline CRGBA* ms_vehicleColourTable = *(CRGBA**)IVSDKEx::PatternScanner::Get("CVehicleModelInfo", "ms_vehicleColourTable", 3); // ms_vehicleColourTable[196]

private:
    static inline auto ms_pSetFragTypeMassAndInertia     = (void(__thiscall*)(CVehicleModelInfo*, CHandlingData*, rage::Vector3*))IVSDKEx::PatternScanner::Get("CVehicleModelInfo", "SetFragTypeMassAndInertia");
    static inline auto ms_pGetMaximumNumberOfPassengers  = (int(__cdecl*)(int))IVSDKEx::PatternScanner::Get("CVehicleModelInfo", "GetMaximumNumberOfPassengers");
    //static inline auto ms_pChooseVehicleColour           = (void(__thiscall*)(CVehicleModelInfo*, u8*, u8*, u8*, u8*, int))IVSDKEx::PatternScanner::Get("CVehicleModelInfo", "ChooseVehicleColour");
    static inline auto ms_pSetFallbackAnimFile           = (void(__thiscall*)(CVehicleModelInfo*, const char*))IVSDKEx::PatternScanner::Get("CVehicleModelInfo", "SetFallbackAnimFile");
};
VALIDATE_SIZE(CVehicleModelInfo, 0x3D0);
VALIDATE_OFFSET(CVehicleModelInfo, m_HandlingId, 0x8C);
VALIDATE_OFFSET(CVehicleModelInfo, m_Name, 0x60);
VALIDATE_OFFSET(CVehicleModelInfo, m_VehicleType, 0x6C);
VALIDATE_OFFSET(CVehicleModelInfo, m_LiveryHashes, 0x13C);
VALIDATE_OFFSET(CVehicleModelInfo, m_VehicleStruct, 0xCC);
VALIDATE_OFFSET(CVehicleModelInfo, m_VehicleOptions, 0x94);
VALIDATE_OFFSET(CVehicleModelInfo, m_VehicleAnimDictId, 0xC0);
