#pragma once

#include "../../Common.h"

enum eVehicleDoor : u32
{
    VEHICLE_DOOR_LEFT_FRONT = 0,
    VEHICLE_DOOR_RIGHT_FRONT,
    VEHICLE_DOOR_LEFT_REAR,
    VEHICLE_DOOR_RIGHT_REAR,
    VEHICLE_DOOR_HOOD,
    VEHICLE_DOOR_TRUNK,
};


class CCarDoor
{
public:
    // In the order from CVehicleStruct
    u32 m_BoneID;
    u8 gap_4;
    // Group for detach. Must be higher than 0.
    u8 m_GroupID;
    u8 gap_6[0x2];
    float field_8;
    u8 gap_C[0x4];
    u8 field_10;
    // 1 = closed, 4 = open?
    u8 field_11;
    u8 field_12;
    // Door is moved??
    u8 field_13;
    float field_14;
    float field_18;
    float field_1c;
    u8 field_20[0x4];
    float field_24;
    float field_28;
    u8 field_2C[0x8];

};
VALIDATE_SIZE(CCarDoor, 0x34);
VALIDATE_OFFSET(CCarDoor, m_GroupID, 0x5);