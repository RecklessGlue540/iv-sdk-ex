#pragma once

#include "Task.h"

enum eNewGetInVehicleType : s32
{
    GET_IN_NETWORK = -5, // get into the passenger seat if the driver is friendly
    GET_IN_TRAIN = -6,   // trains will only work using this type but regular cars are unaffected
    GET_IN_DEFAULT_PLAYER = -7,
};


class CTaskComplexNewGetInVehicle : public CTaskComplex
{
public:
    CTaskComplexNewGetInVehicle(CVehicle* veh, eNewGetInVehicleType getInType, u32 a3, u32 a4, float a5)
    {
        ms_pCtor(this, veh, getInType, a3, a4, a5);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexNewGetInVehicle*, CVehicle*, eNewGetInVehicleType, u32, u32, float))IVSDKEx::PatternScanner::Get("CTaskComplexNewGetInVehicle", "CTaskComplexNewGetInVehicle");
};