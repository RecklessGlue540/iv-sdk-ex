#pragma once

#include "../peds/Ped.h"
#include "../shaders/CustomShaderEffectVehicleFX.h"
#include "../../rage/base/physics/ShapeTest.h"

class phInstGta;
class CCarDoor;
class CWheel;
class CPed;
class CHandlingData;

enum eVehicleCreatedBy
{
    RANDOM_VEHICLE = 1,
    MISSION_VEHICLE = 2,
    PARKED_VEHICLE = 3,
    PERMANENT_VEHICLE = 4,
};

enum eHierarchyId : s32
{
    // TODO: eHierarchyId
};

enum VehicleAnimType : s32
{
    // TODO: VehicleAnimType
};


class CVehicle : public CPhysical
{
public:
    inline void Construct()
    {
        ms_pCtor(this);
    }

    __forceinline void SetLiveryId(s32 liveryId)
    {
        CCustomShaderEffectVehicleFX* shaderEffect = (CCustomShaderEffectVehicleFX*)m_DrawableReference->m_CustomShaderEffect;
        if(shaderEffect)
            shaderEffect->m_Livery = liveryId;
    }

    __forceinline s32 GetLiveryId()
    {
        CCustomShaderEffectVehicleFX* shaderEffect = (CCustomShaderEffectVehicleFX*)m_DrawableReference->m_CustomShaderEffect;
        if(shaderEffect)
            return shaderEffect->m_Livery;
    }

    __forceinline u8 GetVehicleLightsStatus()
    {
        return ms_pGetVehicleLightsStatus(this);
    }

    // returns VehicleStruct part enum
    __forceinline eHierarchyId GetSeatId(s32 seat) const
    {
        if(m_VehicleType == 1)
            return eHierarchyId(seat + 1);
        else if(seat)
            return eHierarchyId((seat == 2) + 1);
        else
            return eHierarchyId(1);
    }
    
    // Is `ped` the driver of this vehicle
    __forceinline bool IsDriver(CPed* ped)
    {
        return ped && m_Driver == ped;
    }

    // Returns the number of wheels touching a surface.
    __forceinline u32 GetNumContactWheels() const
    {
        return ms_pGetNumContactWheels(this);
    }

    // How high relative to the world ceiling is this vehicle
    __forceinline static float HeightAboveCeiling(float height, s32 flightModel)
    {
        return ms_pHeightAboveCeiling(height, flightModel);
    }

    // Is `modelIndex` a law enforcment vehicle
    __forceinline static bool IsLawEnforcementCarModelIndex(u32 modelIndex)
    {
        return ms_pUsesSiren(modelIndex);
    }

    // Getters:

    __forceinline float& GetEngineRPM()
    {
        FIXUP_OFFSET(float&, m_EngineRPM, ms_VersionOffset);
    }

    __forceinline phInstGta*& GetVehicleFragInst()
    {
        FIXUP_OFFSET(phInstGta*&, m_VehicleFragInst, ms_VersionOffset);
    }

    __forceinline CHandlingData*& GetHandling()
    {
        FIXUP_OFFSET(CHandlingData*&, m_Handling, ms_VersionOffset);
    }

    __forceinline auto& GetHandlingFlags()
    {
        FIXUP_OFFSET(decltype(m_HandlingFlags)&, m_HandlingFlags, ms_VersionOffset);
    }

    __forceinline auto& GetVehicleFlags()
    {
        FIXUP_OFFSET(decltype(m_VehicleFlags)&, m_VehicleFlags, ms_VersionOffset);
    }

    __forceinline auto& GetVehicleFlags2()
    {
        FIXUP_OFFSET(decltype(m_VehicleFlags2)&, m_VehicleFlags2, ms_VersionOffset);
    }

    __forceinline auto& GetVehicleFlags3()
    {
        FIXUP_OFFSET(decltype(m_VehicleFlags3)&, m_VehicleFlags3, ms_VersionOffset);
    }

    __forceinline auto& GetVehicleFlags4()
    {
        FIXUP_OFFSET(decltype(m_VehicleFlags4)&, m_VehicleFlags4, ms_VersionOffset);
    }

    __forceinline CPed*& GetDriver()
    {
        FIXUP_OFFSET(CPed*&, m_Driver, ms_VersionOffset);
    }

    __forceinline CPed& GetPassenger(size_t index)
    {
        CPed* passengers = (CPed*)((u32)&m_Passengers + ms_VersionOffset);
        return passengers[index];
    }

    __forceinline CWheel*& GetWheels()
    {
        FIXUP_OFFSET(CWheel*&, m_Wheels, ms_VersionOffset);
    }

    __forceinline u32& GetWheelCount()
    {
        FIXUP_OFFSET(u32&, m_WheelCount, ms_VersionOffset);
    }

    __forceinline CCarDoor*& GetDoors()
    {
        FIXUP_OFFSET(CCarDoor*&, m_Doors, ms_VersionOffset);
    }

    __forceinline u32& GetDoorCount()
    {
        FIXUP_OFFSET(u32&, m_DoorCount, ms_VersionOffset);
    }

    __forceinline auto& GetAbsFlags()
    {
        FIXUP_OFFSET(decltype(m_AbsFlags)&, m_AbsFlags, ms_VersionOffset);
    }

    __forceinline u8& GetPrimaryColor()
    {
        FIXUP_OFFSET(u8&, m_PrimaryColor, ms_VersionOffset);
    }

    __forceinline u8& GetSecondaryColor()
    {
        FIXUP_OFFSET(u8&, m_SecondaryColor, ms_VersionOffset);
    }

    __forceinline u8& GetTertiaryColor()
    {
        FIXUP_OFFSET(u8&, m_TertiaryColor, ms_VersionOffset);
    }

    __forceinline u8& GetQuaternaryColor()
    {
        FIXUP_OFFSET(u8&, m_QuaternaryColor, ms_VersionOffset);
    }

    __forceinline u8& GetMaxPassengers()
    {
        FIXUP_OFFSET(u8&, m_MaxPassengers, ms_VersionOffset);
    }

    __forceinline float& GetGasPedal()
    {
        FIXUP_OFFSET(float&, m_GasPedal, ms_VersionOffset);
    }

    __forceinline float& GetBrakePedal()
    {
        FIXUP_OFFSET(float&, m_BrakePedal, ms_VersionOffset);
    }

    __forceinline float& GetSteerDesired()
    {
        FIXUP_OFFSET(float&, m_SteerDesired, ms_VersionOffset);
    }

    __forceinline float& GetSteerBias()
    {
        FIXUP_OFFSET(float&, m_SteerBias, ms_VersionOffset);
    }

    __forceinline float& GetSteerActual()
    {
        FIXUP_OFFSET(float&, m_SteerActual, ms_VersionOffset);
    }

    __forceinline uint16_t& GetCurrentGear()
    {
        FIXUP_OFFSET(uint16_t&, m_CurrentGear, ms_VersionOffset);
    }

    __forceinline float& GetEngineRevs()
    {
        FIXUP_OFFSET(float&, m_EngineRevs, ms_VersionOffset);
    }

    __forceinline float& GetEngineHealth()
    {
        FIXUP_OFFSET(float&, m_EngineHealth, ms_VersionOffset);
    }

    __forceinline u8& GetCreatedBy()
    {
        FIXUP_OFFSET(u8&, m_CreatedBy, ms_VersionOffset);
    }

    __forceinline u8& GetRespotTimer()
    {
        FIXUP_OFFSET(u8&, m_RespotTimer, ms_VersionOffset);
    }

    __forceinline float& GetDirtLevel()
    {
        FIXUP_OFFSET(float&, m_DirtLevel, ms_VersionOffset);
    }

    __forceinline float& GetPetrolTankHealth()
    {
        FIXUP_OFFSET(float&, m_PetrolTankHealth, ms_VersionOffset);
    }

    __forceinline u8& GetLight(size_t index)
    {
        u8* lights = (u8*)((uintptr_t)&m_Lights + ms_VersionOffset);
        return lights[index];
    }

    __forceinline u8& GetSirens(size_t index)
    {
        u8* sirens = (u8*)((uintptr_t)&m_Sirens + ms_VersionOffset);
        return sirens[index];
    }

    __forceinline u32& GetDoorLock()
    {
        FIXUP_OFFSET(u32&, m_DoorLock, ms_VersionOffset);
    }

    __forceinline float& GetDeformationMult()
    {
        FIXUP_OFFSET(float&, m_DeformationMult, ms_VersionOffset);
    }

    __forceinline float& GetLightMult()
    {
        FIXUP_OFFSET(float&, m_LightMult, ms_VersionOffset);
    }

    __forceinline u32& GetHornCounter()
    {
        FIXUP_OFFSET(u32&, m_HornCounter, ms_VersionOffset);
    }

    __forceinline u32& GetVehicleType()
    {
        FIXUP_OFFSET(u32&, m_VehicleType, ms_VersionOffset);
    }

    __forceinline auto& GetAutomobileFlags()
    {
        FIXUP_OFFSET(decltype(m_AutomobileFlags)&, m_AutomobileFlags, ms_VersionOffset);
    }

    __forceinline float& GetPlaneTurn()
    {
        FIXUP_OFFSET(float&, m_PlaneTurn, ms_VersionOffset);
    }

    __forceinline float& GetPlaneUpDown()
    {
        FIXUP_OFFSET(float&, m_PlaneUpDown, ms_VersionOffset);
    }

    __forceinline float& GetPlaneRotate()
    {
        FIXUP_OFFSET(float&, m_PlaneRotate, ms_VersionOffset);
    }

    __forceinline float& GetPlaneThrust()
    {
        FIXUP_OFFSET(float&, m_PlaneThrust, ms_VersionOffset);
    }

    __forceinline float& GetPlanePropSpeed()
    {
        FIXUP_OFFSET(float&, m_PlanePropSpeed, ms_VersionOffset);
    }

    // Virtual functions:

    inline bool IsDummy() const
    {
        auto fn = (bool (__thiscall*)(const CVehicle*))vft[74];
        return fn(this);
    }

    inline bool GetCanMakeIntoDummy() const
    {
        auto fn = (bool (__thiscall*)(const CVehicle*))vft[75];
        return fn(this);
    }

    inline bool TryToMakeIntoDummy(bool a1)
    {
        auto fn = (bool (__thiscall*)(CVehicle*, bool))vft[77];
        return fn(this, a1);
    }

    inline bool TryToMakeFromDummy(bool a1, bool a2, const CEntity& dummyVehicle)
    {
        auto fn = (bool (__thiscall*)(CVehicle*, bool))vft[78];
        return fn(this, a1);
    }

    inline bool GetDummyBlendState(float& blendState)
    {
        auto fn = (bool (__thiscall*)(CVehicle*, float&))vft[79];
        return fn(this, blendState);
    }

    inline bool CanSetUpWithPretendOccupants() const
    {
        auto fn = (bool (__thiscall*)(const CVehicle*))vft[80];
        return fn(this);
    }

    inline bool SetUpWithPretendOccupant()
    {
        auto fn = (bool (__thiscall*)(CVehicle*))vft[81];
        return fn(this);
    }

    inline bool TryToMakePedsIntoPretendOccupants()
    {
        auto fn = (bool (__thiscall*)(CVehicle*))vft[82];
        return fn(this);
    }

    inline bool TryToMakePedsFromPretendOccupants()
    {
        auto fn = (bool (__thiscall*)(CVehicle*))vft[83];
        return fn(this);
    }

    inline bool FixupIntersectionWithWheelSurface(const rage::phIntersection& intersection)
    {
        auto fn = (bool(__thiscall*)(CVehicle*, const rage::phIntersection&))vft[84];
        return fn(this, intersection);
    }

    inline bool WantsToBeAwake() const
    {
        auto fn = (bool (__thiscall*)(const CVehicle*))vft[85];
        return fn(this);
    }

    inline bool IsInAir() const
    {
        auto fn = (bool (__thiscall*)(const CVehicle*))vft[89];
        return fn(this);
    }

    inline void BlowUpCar(CEntity* perpetrator, s32 a2, bool noExplosion, s32 a4, s32 a5)
    {
        auto fn = (void(__thiscall*)(CVehicle*, CEntity*, s32, bool, s32, s32))vft[96];
        fn(this, perpetrator, a2, noExplosion, a4, a5);
    }

    inline void BlowUpCarCutSceneNoExtras(bool noCamShake, s32 a2, bool noExplosion, s32 a4)
    {
        auto fn = (void(__thiscall*)(CVehicle*, bool, s32, bool, s32))vft[97];
        fn(this, noCamShake, a2, noExplosion, a4);
    }

    inline void ResetSuspension()
    {
        auto fn = (void (__thiscall*)(const CVehicle*))vft[100];
        fn(this);
    }

    inline void Fix()
    {
        auto fn = (void (__thiscall*)(CVehicle*))vft[101];
        fn(this);
    }

    inline float GetHeightAboveRoad() const
    {
        auto fn = (float (__thiscall*)(const CVehicle*))vft[105];
        return fn(this);
    }

    inline void PlayCarHorn(bool a1)
    {
        auto fn = (float (__thiscall*)(CVehicle*, bool))vft[106];
        fn(this, a1);
    }

    inline bool CanPedStepOutCar(bool ignoreSpeedUpright) const
    {
        auto fn = (bool (__thiscall*)(const CVehicle*, bool))vft[108];
        return fn(this, ignoreSpeedUpright);
    }

    inline bool CanPedJumpOutOfCar(const CPed& ped) const
    {
        auto fn = (bool (__thiscall*)(const CVehicle*, const CPed&))vft[109];
        return fn(this, ped);
    }

    inline VehicleAnimType GetVehicleAnimType() const
    {
        auto fn = (VehicleAnimType(__thiscall*)(const CVehicle*))vft[110];
        return fn(this);
    }

public:
    /*
    gap_210[0] = integer size 4
    gap_210[4] = cd size 60
    gap_210[64] = byte size 1
    gap_210[65] = cd size 15
    gap_210[80] = s32 size 2
    gap_210[82] = cd size 1
    gap_210[83] = s32 size 3
    gap_210[86] = cd size 10
    gap_210[96] = float
    gap_210[100] = float
    gap_210[104] = float
    gap_210[108] =
    gap_210[112] = float
    gap_210[116] = float
    gap_210[120] = float
    gap_210[124] = cd size 4
    gap_210[128] = float
    gap_210[132] = float
    gap_210[136] = float
    gap_210[140] = poiter?
    gap_210[144] = float. posX?
    gap_210[148] = float. posY?
    gap_210[152] = float. posZ?
    gap_210[156] =
    */
    u8 gap_210[0x9D];
    u8 m_PrimaryColor2;
    u8 m_SecondaryColor2;
    u8 m_TertiaryColor2;
    u8 m_QuaternaryColor2;

    static inline auto& _ms_pPool = **(CPool<CVehicle>***)IVSDKEx::MemoryScanner::Get("CVehicle", "_ms_pPool", 2);

private:
    /*
    gap_2B1[3] float
    gap_2B1[7] float zero
    gap_2B1[11] float
    gap_2B1[15] float zero
    gap_2B1[19] float
    gap_2B1[23] cd size 4
    gap_2B1[17] float zero
    gap_2B1[31] float
    gap_2B1[35] s32 size 8
    gap_2B1[43] float
    gap_2B1[47] float zero
    gap_2B1[51] float
    gap_2B1[55] float zero
    gap_2B1[59] float
    gap_2B1[63] cd size 4
    gap_2B1[67] float zero
    gap_2B1[71] float
    gap_2B1[75] s32 4
    gap_2B1[78] cd size 1
    gap_2B1[79] float zero
    gap_2B1[83] padding. cd, 0 or 1. size 884
    gap_2B1[967] float
    gap_2B1[971] float
    gap_2B1[975] float
    gap_2B1[979] float zero
    */
    u8 gap_2B1[0x3D7];
    float m_EngineRPM;
    u8 gap_68C[0x788];
    phInstGta* m_VehicleFragInst;
    CHandlingData* m_Handling;
    struct
    {
        u32 m_SmoothCompresn   : 1;
        u32 m_None             : 1;
        u32 m_NpcAntiRoll      : 1;
        u32 m_NpcNeutralHandl  : 1;
        u32 m_NoHandbrake      : 1;
        u32 m_SteerRearwheels  : 1;
        u32 m_HbRearwheelSteer : 1;
        u32 m_AltSteerOpt      : 1;
        u32 m_WheelFNarrow2    : 1;
        u32 m_WheelFNarrow     : 1;
        u32 m_WheelFWide       : 1;
        u32 m_WheelFWide2      : 1;
        u32 m_WheelRNarrow2    : 1;
        u32 m_WheelRNarrow     : 1;
        u32 m_WheelRWide       : 1;
        u32 m_WheelRWide2      : 1;
        u32 m_HydraulicGeom    : 1;
        u32 m_HydraulicInst    : 1;
        u32 m_HydraulicNone    : 1;
        u32 m_NosInst          : 1;
        u32 m_OffroadAbility   : 1;
        u32 m_OffroadAbility2  : 1;
        u32 m_HalogenLights    : 1;
        u32 m_ProcRearwheel1st : 1;
        u32 m_UseMaxspLimit    : 1;
        u32 m_LowRider         : 1;
        u32 m_StreetRacer      : 1;
        u32 m_None2            : 1;
        u32 m_SwingingChassis  : 1;
        u32 m_OldPhysics       : 1;
        u32 m_None3            : 1;
        u32 m_None4            : 1;
    } m_HandlingFlags;
    u8 gap_E20[0x144];
    struct
    {
        u32 unk_0                  : 1;
        u32 unk_1                  : 1;
        u32 unk_2                  : 1;
        u32 m_EngineOn             : 1;
        u32 m_EngineStarting       : 1;
        u32 unk_5                  : 1;
        u32 unk_6                  : 1;
        u32 m_IsHandbrakeOn        : 1;
        u32 m_LightsOn             : 1;
        u32 m_Freebies             : 1;
        u32 unk_10                 : 1;
        u32 unk_11                 : 1;
        u32 m_BigVehicle           : 1;
        u32 unk_13                 : 1;
        u32 unk_14                 : 1;
        u32 unk_15                 : 1;
        u32 m_TakesLessDamage      : 1;
        u32 m_HasBeenOwnedByPlayer : 1;
        u32 m_NeedsToBeHotWired    : 1;
        u32 unk_20                 : 1;
        u32 unk_21                 : 1;
        u32 unk_22                 : 1;
        u32 unk_23                 : 1;
        u32 unk_24                 : 1;
        u32 m_PartOfConvoy         : 1;
        u32 m_HeliStabiliser       : 1;
        u32 unk_27                 : 1;
        u32 m_IsDead               : 1;
        u32 m_CanBurstTyres        : 1;
        u32 unk_29                 : 1;
        u32 unk_30                 : 1;
        u32 unk_31                 : 1;
    } m_VehicleFlags;
    struct
    {
        u32 unk_0                                 : 1;
        u32 unk_1                                 : 1;
        u32 unk_2                                 : 1;
        u32 unk_3                                 : 1;
        u32 unk_4                                 : 1;
        u32 m_AlwaysCreateSkids                   : 1;
        u32 m_CanBeTargetted                      : 1;
        u32 unk_7                                 : 1;
        u32 m_CanBeTargetedByHSmmissile           : 1;
        u32 m_LongLight                           : 1;
        u32 unk_10                                : 1;
        u32 unk_11                                : 1;
        u32 m_SirenSwitchedOn                     : 1;
        // ??
        u32 m_SirenRelated                        : 1;
        u32 unk_14                                : 1;
        u32 unk_15                                : 1;
        u32 unk_16                                : 1;
        u32 unk_17                                : 1;
        u32 unk_18                                : 1;
        u32 m_BikeRiderWillPutDownFootWhenStopped : 1;
        u32 m_ProvideCover                        : 1;
        u32 unk_21                                : 1;
        u32 unk_22                                : 1;
        u32 m_VehicleIsConsideredByPlayer         : 1;
        u32 m_PetrolTankWeakpoint                 : 1;
        u32 unk_25                                : 1;
        u32 m_CarBeenResprayed                    : 1;
        u32 unk_27                                : 1;
        u32 unk_28                                : 1;
        u32 unk_29                                : 1;
        u32 unk_30                                : 1;
        u32 unk_31                                : 1;
    } m_VehicleFlags2;
    struct
    {
        u32 m_RightIndicator           : 1;
        u32 m_HazardLights             : 1;
        u32 m_IndicatorLights          : 1;
        u32 unk_3                      : 1;
        u32 m_InteriorLights           : 1;
        u32 m_VehicleIsHot             : 1;
        u32 unk_6                      : 1;
        u32 unk_7                      : 1;
        u32 unk_8                      : 1;
        u32 unk_9                      : 1;
        u32 m_Deleted                  : 1;
        u32 unk_11                     : 1;
        u32 m_TiresIsDestroyed         : 1;
        u32 m_PretendOccupants         : 1;
        // Respawn passengers and Niko?
        u32 unk_14                     : 1;
        // Sometimes turns on when driving in reverse/braking.
        u32 unk_15                     : 1;
        u32 unk_16                     : 1;
        u32 unk_17                     : 1;
        u32 unk_18                     : 1;
        u32 unk_19                     : 1;
        u32 unk_20                     : 1;
        u32 m_HaveSiren                : 1;
        u32 m_PoliceFocusWillTrackCar  : 1;
        u32 unk_23                     : 1;
        u32 unk_24                     : 1;
        u32 m_SetBlipThrottleRandomly  : 1;
        u32 unk_26                     : 1;
        u32 m_InCutscene               : 1;
        u32 unk_28                     : 1;
        u32 m_PoliceVehicle            : 1;
        u32 m_EmergencyServicesVehicle : 1;
        u32 unk_31                     : 1;
    } m_VehicleFlags3;
    struct
    {
        u32 unk_0                 : 1;
        u32 unk_1                 : 1;
        u32 m_CanBeVisiblyDamaged : 1;
        u32 m_HasStrongAxles      : 1;
        u32 unk_4                 : 1;
        u32 unk_5                 : 1;
        u32 unk_6                 : 1;
        u32 unk_7                 : 1;
        u32 unk_8                 : 1;
        u32 unk_9                 : 1;
        u32 m_Nitro               : 1;
        // sabre2, emperor2 etc.
        u32 m_OldCarExhaustFX     : 1;
        u32 unk_12                : 1;
        u32 unk_13                : 1;
        u32 unk_14                : 1;
        u32 unk_15                : 1;
        u32 unk_16                : 1;
        u32 unk_17                : 1;
        u32 unk_18                : 1;
        u32 unk_19                : 1;
        u32 unk_20                : 1;
        u32 unk_21                : 1;
        u32 unk_22                : 1;
        u32 unk_23                : 1;
        u32 unk_24                : 1;
        u32 unk_25                : 1;
        u32 unk_26                : 1;
        u32 unk_27                : 1;
        u32 unk_28                : 1;
        u32 unk_29                : 1;
        u32 unk_30                : 1;
        u32 unk_31                : 1;
    } m_VehicleFlags4;
    u8 gap_F74[0x2C];
    CPed* m_Driver;
    CPed* m_Passengers[8];
    u8 gap_FC4[0xC];
    CWheel* m_Wheels;
    u32 m_WheelCount;
    CCarDoor* m_Doors;
    u32 m_DoorCount;
    struct
    {
        u32 unk_0    : 1;
        u32 unk_1    : 1;
        u32 unk_2    : 1;
        u32 unk_3    : 1;
        u32 unk_4    : 1;
        u32 unk_5    : 1;
        u32 unk_6    : 1;
        u32 unk_7    : 1;
        u32 unk_8    : 1;
        u32 unk_9    : 1;
        u32 unk_10   : 1;
        u32 unk_11   : 1;
        u32 unk_12   : 1;
        u32 unk_13   : 1;
        u32 unk_14   : 1;
        u32 unk_15   : 1;
        u32 m_Abs    : 1;
        u32 m_AbsAlt : 1;
        u32 unk_18   : 1;
        u32 unk_19   : 1;
        u32 unk_20   : 1;
        u32 unk_21   : 1;
        u32 unk_22   : 1;
        u32 unk_23   : 1;
        u32 unk_24   : 1;
        u32 unk_25   : 1;
        u32 unk_26   : 1;
        u32 unk_27   : 1;
        u32 unk_28   : 1;
        u32 unk_29   : 1;
        u32 unk_30   : 1;
        u32 unk_31   : 1;
    } m_AbsFlags;
    u8 m_PrimaryColor;
    u8 m_SecondaryColor;
    u8 m_TertiaryColor;
    u8 m_QuaternaryColor;
    u8 gap_FE8[0xD8];
    u8 m_MaxPassengers;
    u8 gap_10C4[0x7];
    float m_GasPedal;
    float m_BrakePedal;
    float m_SteerDesired;
    float m_SteerBias;
    float m_SteerActual;
    u8 gap_10DC[0x4];
    uint16_t m_CurrentGear;
    uint16_t field_10E2;
    float m_EngineRevs;
    float field_10E8;
    float field_10EC;
    float field_10F0;
    float field_10F4;
    u32 field_10F8;
    float m_EngineHealth;
    float field_1100;
    float field_1104;
    u8 m_CreatedBy;
    u8 gap_1109[0xB];
    u8 m_RespotTimer;
    u8 gap_1116[0x2];
    float m_DirtLevel;
    u8 gap_111C[0xC];
    float m_PetrolTankHealth;
    u8 gap_112C[0xB4];
    u8 m_Lights[0xD];
    u8 gap_11ED[0x3];
    u8 m_Sirens[8];
    u8 gap_11F8[0x128];
    u32 m_DoorLock;
    u8 gap_1324[0x8];
    float m_DeformationMult;
    float m_LightMult;
    u8 gap_1334[0x8];
    u32 m_HornCounter;
    u8 gap_1340[0x14];
    u32 m_VehicleType;
    u8 gap_1358[0x16C];
    struct
    {
        u32 unk_0                  : 1;
        u32 unk_1                  : 1;
        u32 unk_2                  : 1;
        // unused
        u32 m_NotDamagedUpsideDown : 1;
        u32 unk_4                  : 1;
        u32 unk_5                  : 1;
        u32 unk_6                  : 1;
        u32 unk_7                  : 1;
        u32 unk_8                  : 1;
        u32 unk_9                  : 1;
        u32 unk_10                 : 1;
        u32 unk_11                 : 1;
        u32 unk_12                 : 1;
        u32 unk_13                 : 1;
        u32 unk_14                 : 1;
        u32 unk_15                 : 1;
        u32 unk_16                 : 1;
        u32 unk_17                 : 1;
        u32 unk_18                 : 1;
        u32 unk_19                 : 1;
        u32 unk_20                 : 1;
        u32 unk_21                 : 1;
        u32 unk_22                 : 1;
        u32 unk_23                 : 1;
        u32 unk_24                 : 1;
        u32 unk_25                 : 1;
        u32 unk_26                 : 1;
        u32 unk_27                 : 1;
        u32 unk_28                 : 1;
        u32 unk_29                 : 1;
        u32 unk_30                 : 1;
        u32 unk_31                 : 1;
    } m_AutomobileFlags;
    u8 gap_14C8[0xA38];
    float m_PlaneTurn;
    float m_PlaneUpDown;
    float m_PlaneRotate;
    float m_PlaneThrust;
    u8 gap_1F10[0x2C];
    float m_PlanePropSpeed;
    u8 gap_1F40[0x190];
    //0x260->0xB03 - gps voice (byte ptr, 0-4)

    /*
    __forceinline void ProcessDirtLevel()
    {
        ms_pProcessDirtLevel(this);
    }

    __forceinline void ProcessRespotCounter(float delta)
    {
        ms_pProcessRespot(this, delta);
    }

    __forceinline void ProcessPlayerStabilityControls(void* a1)
    {
        ms_pProcessAirControl(this, a1);
    }
    */
private:
    static inline u32 ms_VersionOffset = IVSDKEx::GetGameVersion() > 1080 ? -0x50 : 0;
    static inline auto ms_pCtor                   = (void(__thiscall*)(CVehicle*))IVSDKEx::MemoryScanner::Get("CVehicle", "ctor");
    //static inline auto ms_pProcessDirtLevel       = (void(__thiscall*)(CVehicle*))(IVSDKEx::MemoryScanner::Get("CVehicle", "ProcessDirtLevel"));
    static inline auto ms_pGetVehicleLightsStatus = (u8(__thiscall*)(CVehicle*))(IVSDKEx::MemoryScanner::Get("CVehicle", "GetVehicleLightsStatus"));
    //static inline auto ms_pProcessRespot          = (void(__thiscall*)(CVehicle*, float))(IVSDKEx::MemoryScanner::Get("CVehicle", "ProcessRespotCounter"));
    //static inline auto ms_pProcessAirControl      = (void(__thiscall*)(CVehicle*, void*))(IVSDKEx::MemoryScanner::Get("CVehicle", "ProcessPlayerStabilityControls"));
    static inline auto ms_pGetNumContactWheels    = (u32(__thiscall*)(const CVehicle*))(IVSDKEx::MemoryScanner::Get("CVehicle", "GetNumContactWheels"));
    static inline auto ms_pHeightAboveCeiling     = (float(__stdcall*)(float, s32))(IVSDKEx::MemoryScanner::Get("CVehicle", "HeightAboveCeiling"));
    static inline auto ms_pUsesSiren              = (bool(__cdecl*)(u32))(IVSDKEx::MemoryScanner::Get("CVehicle", "IsLawEnforcementCarModelIndex"));
};
VALIDATE_SIZE(CVehicle, 0x20D0);

inline float& g_highLodDistanceVehicleSetting = **(float**)IVSDKEx::MemoryScanner::Get("CVehicle", "g_highLodDistanceVehicleSetting", 4);
inline float& g_lowLodDistanceVehicleSetting = **(float**)IVSDKEx::MemoryScanner::Get("CVehicle", "g_lowLodDistanceVehicleSetting", 2);