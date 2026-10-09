#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector4.h"

class CBikeHandlingData
{
public:
    u8 gap_0[0x40];
};


class CFlyingHandlingData
{
public:
    u8 gap_0[0x60];
};


class CBoatHandlingData
{
public:
    u8 gap_0[0xE0];
}; 


class CHandlingData
{
public:
    char m_Name[16];
    float m_Mass;
    float m_DragMult;
    // always 8.
    u8 gap_18[0x8];	
    rage::Vector4 m_CenterOfMass;
    u32 m_PercentSubmergedI;
    // 100.0 / m_PercentSubmergedI
    float m_PercentSubmergedF;
    float m_DriveBiasF;
    float m_DriveBiasR;
    u32 m_DriveGears;
    float m_DriveForce;
    float m_DriveInertia;
    // m_V * 1.2
    float m_V_times12;
    float m_V;
    float m_V_gearR;
    float m_V_gear1;
    float m_V_gear2;
    float m_V_gear3;
    float m_V_gear4;
    float m_V_gear5;
    float m_V_gear6;
    float m_V_gear7;
    float m_BrakeForce;
    float m_BrakeForceF;
    float m_BrakeForceR;
    float m_HBias;
    float m_SteeringLock;
    // 1.0 / m_SteeringLock
    float m_SteeringLockPercent;
    float m_TractionCurveMax;
    // 1.0 / m_TractionCurveMaxPercent
    float m_TractionCurveMaxPercent;
    float m_TractionCurveMin;
    float m_TractionCurvePercent;
    float m_TractionCurveLateral;
    // 1.0 / m_TractionCurveLateral
    float m_TractionCurveLateralPercent;
    float m_TractionSpringDeltaMax;
    // 1.0 / m_TractionSpringDeltaMax
    float m_TractionSpringDeltaMaxPercent;
    float m_TractionBiasF;
    float m_TractionBiasR;
    float m_SuspensionForce;
    float m_SuspensionCompDamp;
    float m_SuspensionReboundDamp;
    float m_SuspensionUpperLimit;
    float m_SuspensionLowerLimit;
    float m_SuspensionRaise;
    float m_SuspensionBiasF;
    float m_SuspensionBiasR;
    float m_CollisionDamageMult;
    float m_WeaponDamageMult;
    float m_DeformationDamageMult;
    float m_EngineDamageMult;
    float m_SeatOffsetDist;
    u32 m_MonetaryValue;
    struct {
        unsigned int m_IsVan                : 1;
        unsigned int m_IsBus                : 1;
        unsigned int m_IsLow                : 1;
        unsigned int m_IsBig                : 1;
        unsigned int m_AbsStd               : 1;
        unsigned int m_AbsOption            : 1;
        unsigned int m_AbsAltStd            : 1;
        unsigned int m_AbsAltOption         : 1;
        unsigned int m_NoDoors              : 1;
        unsigned int m_TandemSeats          : 1;
        unsigned int m_SitInBoat            : 1;
        unsigned int m_None                 : 1;
        unsigned int m_NoExhaust            : 1;
        unsigned int m_DoubleExhaust        : 1;
        unsigned int m_No1fpsLookBehind     : 1;
        unsigned int m_CanEnterIfNoDoor     : 1;
        unsigned int m_AxleFNotilt          : 1;
        unsigned int m_AxleFSolid           : 1;
        unsigned int m_AxleFMcpherson       : 1;
        unsigned int m_AxleFReverse         : 1;
        unsigned int m_AxleRNotilt          : 1;
        unsigned int m_AxleRSolid           : 1;
        unsigned int m_AxleRMcpherson       : 1;
        unsigned int m_AxleRReverse         : 1;
        unsigned int m_IsBike               : 1;
        unsigned int m_IsHeli               : 1;
        unsigned int m_IsPlane              : 1;
        unsigned int m_IsBoat               : 1;
        unsigned int m_BouncePanels         : 1;
        unsigned int m_DoubleRWheels        : 1;
        unsigned int m_ForceGroundClearance : 1;
        unsigned int m_IsHatchback          : 1;
    } m_ModelFlags;
    struct {
        unsigned int m_SmoothCompresn   : 1;
        unsigned int m_None             : 1;
        unsigned int m_NpcAntiRoll      : 1;
        unsigned int m_NpcNeutralHandl  : 1;
        unsigned int m_NoHandbrake      : 1;
        unsigned int m_SteerRearwheels  : 1;
        unsigned int m_HbRearwheelSteer : 1;
        unsigned int m_AltSteerOpt      : 1;
        unsigned int m_WheelFNarrow2    : 1;
        unsigned int m_WheelFNarrow     : 1;
        unsigned int m_WheelFWide       : 1;
        unsigned int m_WheelFWide2      : 1;
        unsigned int m_WheelRNarrow2    : 1;
        unsigned int m_WheelRNarrow     : 1;
        unsigned int m_WheelRWide       : 1;
        unsigned int m_WheelRWide2      : 1;
        unsigned int m_HydraulicGeom    : 1;
        unsigned int m_HydraulicInst    : 1;
        unsigned int m_HydraulicNone    : 1;
        unsigned int m_NosInst          : 1;
        unsigned int m_OffroadAbility   : 1;
        unsigned int m_OffroadAbility2  : 1;
        unsigned int m_HalogenLights    : 1;
        unsigned int m_ProcRearwheel1st : 1;
        unsigned int m_UseMaxspLimit    : 1;
        unsigned int m_LowRider         : 1;
        unsigned int m_StreetRacer      : 1;
        unsigned int m_None2            : 1;
        unsigned int m_SwingingChassis  : 1;
        unsigned int m_OldPhysics       : 1;
        unsigned int m_None3            : 1;
        unsigned int m_None4            : 1;
    } m_HandlingFlags;
    u8 gap_F4[0x4];
    CBikeHandlingData* m_BikeHandling;
    CFlyingHandlingData* m_FlyingHandling;
    CBoatHandlingData* m_BoatHandling;
    u8 gap_104[0xC];
};
VALIDATE_SIZE(CHandlingData, 0x110);
VALIDATE_OFFSET(CHandlingData, m_Mass, 0x10);
VALIDATE_OFFSET(CHandlingData, m_DragMult, 0x14);
VALIDATE_OFFSET(CHandlingData, m_CenterOfMass, 0x20);
VALIDATE_OFFSET(CHandlingData, m_PercentSubmergedI, 0x30);
VALIDATE_OFFSET(CHandlingData, m_DriveGears, 0x40);
VALIDATE_OFFSET(CHandlingData, m_DriveForce, 0x44);
VALIDATE_OFFSET(CHandlingData, m_BrakeForce, 0x74);
VALIDATE_OFFSET(CHandlingData, m_TractionCurveMax, 0x8C);
VALIDATE_OFFSET(CHandlingData, m_TractionCurveMin, 0x94);
VALIDATE_OFFSET(CHandlingData, m_SuspensionForce, 0xB4);
VALIDATE_OFFSET(CHandlingData, m_SuspensionCompDamp, 0xB8);
VALIDATE_OFFSET(CHandlingData, m_SuspensionReboundDamp, 0xBC);
VALIDATE_OFFSET(CHandlingData, m_SuspensionUpperLimit, 0xC0);
VALIDATE_OFFSET(CHandlingData, m_SuspensionLowerLimit, 0xC4);
VALIDATE_OFFSET(CHandlingData, m_SuspensionRaise, 0xC8);
VALIDATE_OFFSET(CHandlingData, m_CollisionDamageMult, 0xD4);
VALIDATE_OFFSET(CHandlingData, m_WeaponDamageMult, 0xD8);
VALIDATE_OFFSET(CHandlingData, m_DeformationDamageMult, 0xDC);
VALIDATE_OFFSET(CHandlingData, m_EngineDamageMult, 0xE0);
VALIDATE_OFFSET(CHandlingData, m_SeatOffsetDist, 0xE4);
VALIDATE_OFFSET(CHandlingData, m_MonetaryValue, 0xE8);
VALIDATE_OFFSET(CHandlingData, m_ModelFlags, 0xEC);
VALIDATE_OFFSET(CHandlingData, m_HandlingFlags, 0xF0);
VALIDATE_OFFSET(CHandlingData, m_BikeHandling, 0xF8);
VALIDATE_OFFSET(CHandlingData, m_FlyingHandling, 0xFC);
VALIDATE_OFFSET(CHandlingData, m_BoatHandling, 0x100);


class CHandlingDataMgr
{
public:
    static __forceinline void LoadHandlingData(const char* path)
    {
        ms_pLoadHandlingData(path);
    }

    static __forceinline CHandlingData* GetHandlingData(u32 index)
    {
        return &ms_aHandlingData[index];
    }

    static __forceinline int GetHandlingId(const char* handlingName)
    {
        return ms_pGetHandlingId(handlingName);
    }

public:
    static inline CHandlingData* ms_aHandlingData       = *(CHandlingData**)IVSDKEx::PatternScanner::Get("CHandlingDataMgr", "HandlingData", 2); // HandlingData[160]
    static inline CHandlingData* ms_aBikeHandlingData   = *(CHandlingData**)IVSDKEx::PatternScanner::Get("CHandlingDataMgr", "BikeHandlingData", 1); // BikeHandlingData[40]
    static inline CHandlingData* ms_aFlyingHandlingData = *(CHandlingData**)IVSDKEx::PatternScanner::Get("CHandlingDataMgr", "FlyingHandlingData", 2); // FlyingHandlingData[40]
    static inline CHandlingData* ms_aBoatHandlingData   = *(CHandlingData**)IVSDKEx::PatternScanner::Get("CHandlingDataMgr", "BoatHandlingData", 1); // BoatHandlingData[40]

private:
    //static inline auto ms_pInitialise       = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CHandlingDataMgr", "Initialise");
    static inline auto ms_pLoadHandlingData = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CHandlingDataMgr", "LoadHandlingData");
    static inline auto ms_pGetHandlingId    = (int(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CHandlingDataMgr", "GetHandlingId");
};