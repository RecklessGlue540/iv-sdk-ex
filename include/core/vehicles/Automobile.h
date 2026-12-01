#pragma once

#include "Vehicle.h"
#include "Wheel.h"
#include "Door.h"

class CAutomobile : public CVehicle
{
public:
    // Getters:

    __forceinline auto& GetAutomobileFlags()
    {
        FIXUP_OFFSET(decltype(m_AutomobileFlags)&, m_AutomobileFlags, ms_VersionOffset);
    }

    __forceinline float& GetWaterCannonOrientation()
    {
        FIXUP_OFFSET(float&, m_WaterCannonOrientation, ms_VersionOffset);
    }

    __forceinline float& GetWaterCannonElevation()
    {
        FIXUP_OFFSET(float&, m_WaterCannonElevation, ms_VersionOffset);
    }

    __forceinline rage::Vector3& GetWaterCannonDirection()
    {
        FIXUP_OFFSET(rage::Vector3&, m_WaterCannonDirection, ms_VersionOffset);
    }

    __forceinline CWheel& GetAutomobileWheel(size_t index)
    {
        assert(index < 6);
        CWheel* wheels = (CWheel*)((u32)&m_CarWheels + ms_VersionOffset);
        return wheels[index];
    }

    __forceinline CCarDoor& GetAutomobileDoor(size_t index)
    {
        assert(index < 6);
        CCarDoor* doors = (CCarDoor*)((u32)&m_CarDoors + ms_VersionOffset);
        return doors[index];
    }

private:
    s8 gap_1358[296];
    s32 field_1480;
    s32 field_1484;
    s32 field_1488;
    s8 gap_148C[52];
    float field_14C0;
    struct
    {
        u32 m_TaxiLightOn           : 1; // 0x1
        u32 m_CanRespray            : 1; // 0x2
        u32 m_WaterTight            : 1; // 0x4
        u32 m_NotDamagedUpsideDown  : 1; // 0x8 - Unused
        u32 m_AutomobileFlag_Unk_4  : 1; 
        u32 m_AutomobileFlag_Unk_5  : 1;
        u32 m_FiringWaterCannon     : 1; // 0x40
        u32 m_AllowedToDrown        : 1; // 0x80
        u32 m_AutomobileFlag_Unk_8  : 1;
        u32 m_AutomobileFlag_Unk_9  : 1;
        u32 m_AutomobileFlag_Unk_10 : 1;
        u32 m_AutomobileFlag_Unk_11 : 1;
        u32 m_AutomobileFlag_Unk_12 : 1;
        u32 m_AutomobileFlag_Unk_13 : 1;
        u32 m_AutomobileFlag_Unk_14 : 1;
        u32 m_AutomobileFlag_Unk_15 : 1;
        u32 m_AutomobileFlag_Unk_16 : 1;
        u32 m_AutomobileFlag_Unk_17 : 1;
        u32 m_AutomobileFlag_Unk_18 : 1;
        u32 m_AutomobileFlag_Unk_19 : 1;
        u32 m_AutomobileFlag_Unk_20 : 1;
        u32 m_AutomobileFlag_Unk_21 : 1;
        u32 m_AutomobileFlag_Unk_22 : 1;
        u32 m_AutomobileFlag_Unk_23 : 1;
        u32 m_AutomobileFlag_Unk_24 : 1;
        u32 m_AutomobileFlag_Unk_25 : 1;
        u32 m_AutomobileFlag_Unk_26 : 1;
        u32 m_AutomobileFlag_Unk_27 : 1;
        u32 m_AutomobileFlag_Unk_28 : 1;
        u32 m_AutomobileFlag_Unk_29 : 1;
        u32 m_AutomobileFlag_Unk_30 : 1;
        u32 m_AutomobileFlag_Unk_31 : 1;
    } m_AutomobileFlags;
    s32 field_14C8;
    s32 field_14CC;
    float field_14D0;
    float m_Traction;
    float field_14D8;
    float field_14DC;
    s32 field_14E0;
    float field_14E4;
    float m_WaterCannonOrientation;
    float m_WaterCannonElevation;
    float field_14F0;
    s8 gap_14F4[4];
    s8 field_14F8;
    float field_14FC;
    s8 gap_1500[16];
    rage::Vector3 m_WaterCannonDirection;
    CWheel m_CarWheels[6];
    CCarDoor m_CarDoors[6];

};
VALIDATE_SIZE(CCarDoor, 0x34);
VALIDATE_OFFSET(CCarDoor, m_GroupID, 0x5);