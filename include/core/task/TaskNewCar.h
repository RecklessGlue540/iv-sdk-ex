#pragma once

#include "Task.h"

enum Seat : s32
{
    SEAT_NETWORK        = -5, // Get into the passenger seat if the driver is friendly
    SEAT_TRAIN          = -6, // Trains will only work using this type but regular cars are unaffected
    SEAT_DEFAULT_PLAYER = -7,
};


class CVehicle;


class CTaskComplexVehicleSubtask : public CTaskComplex
{
public:
    CTaskComplexVehicleSubtask(CVehicle* vehicle, Seat seat, u32 flags, u32 a4)
        : m_Vehicle(vehicle),
          m_VehicleSeat(seat),
          m_Flags(flags),
          field_20(a4),
          field_1C(0),
          field_2C(3),
          field_30((flags & 0x10) != 0),
          field_31(0),
          field_32(0),
          field_33(0),
          gap_28{}
    {
    }

public:
    s32 m_Flags;
    CVehicle* m_Vehicle;
    char field_1C;
    s32 field_20;
    Seat m_VehicleSeat;
    s8 gap_28[4];
    s32 field_2C;
    bool field_30;
    s8 field_31;
    s8 field_32;
    s8 field_33;

    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskComplexVehicleSubtask@@");
};
VALIDATE_OFFSET(CTaskComplexVehicleSubtask, m_VehicleSeat, 0x24);
VALIDATE_OFFSET(CTaskComplexVehicleSubtask, m_Vehicle, 0x18);


class CTaskComplexNewGetInVehicle : public CTaskComplexVehicleSubtask
{
public:
    enum EnterCarStatus : u32
    {
        // TODO: EnterCarStatus
    };

public:
    CTaskComplexNewGetInVehicle(CVehicle* vehicle, Seat seat, EnterCarStatus enterStatus, u32 flags, float a5)
        : CTaskComplexVehicleSubtask(vehicle, seat, flags, -1),
          field_3C(a5),
          m_EnterStatus(enterStatus),
          field_34(0),
          field_40(0.0f),
          field_44(0),
          field_48(0.0f),
          field_4C(0.75f),
          field_50(-1),
          field_54(-1),
          field_58(0.0f)
    {
        *(u32*)this = ms_pVFT;
    }

public:
    s32 field_34;
    EnterCarStatus m_EnterStatus;
    float field_3C;
    float field_40;
    s8 field_44;
    float field_48;
    float field_4C;
    s32 field_50;
    s32 field_54;
    float field_58;

    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskComplexNewGetInVehicle@@");
};
VALIDATE_OFFSET(CTaskComplexNewGetInVehicle, m_EnterStatus, 0x38);