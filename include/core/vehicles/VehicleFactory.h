#pragma once

#include "Vehicle.h"

class CVehicleFactory
{
public:

};

class CVehicleFactoryNY : CVehicleFactory
{
public:
    CVehicle* CreateVehicle(u32 model, u32 createdBy, rage::Matrix34* mat, bool network)
    {
        return ((CVehicle*(__thiscall*)(CVehicleFactoryNY*, u32, u32, rage::Matrix34*, bool))(*(void***)this)[1])(this, model, createdBy, mat, network);
    }

public:
    static inline CVehicleFactoryNY*& sm_pInstance = **(CVehicleFactoryNY***)IVSDKEx::PatternScanner::Get("CVehicleFactory", "sm_pInstance", 2);
};
