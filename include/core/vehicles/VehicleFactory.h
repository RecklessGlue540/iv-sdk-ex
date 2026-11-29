#pragma once

#include "Vehicle.h"

class CVehicleFactory
{
public:
    CVehicle* CreateVehicle(s32 modelIndex, eVehicleCreatedBy createdBy, const rage::Matrix34& mtx, bool networked)
    {
        auto fn = (CVehicle* (__thiscall*)(CVehicleFactory*, s32, u32, const rage::Matrix34&, bool))vft[1];
        return fn(this, modelIndex, createdBy, mtx, networked);
    }

    void Destroy(CVehicle& vehicle)
    {
        auto fn = (void (__thiscall*)(CVehicleFactory*, CVehicle&))vft[2];
        return fn(this, vehicle);
    }

public:
    u32* vft;
};

class CVehicleFactoryNY : public CVehicleFactory
{
public:
    static inline CVehicleFactoryNY*& sm_pInstance = **(CVehicleFactoryNY***)IVSDKEx::MemoryScanner::Get("CVehicleFactory", "sm_pInstance", 2);
};
