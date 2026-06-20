#pragma once

#include "CVehicle.h"

class CMatrix;

class CVehicleFactory
{
public:

};

class CVehicleFactoryNY : CVehicleFactory
{
public:

    CVehicle* CreateVehicle(int32_t model, int32_t createdBy, CMatrix* mat, bool bNetwork)
    {
        return ((CVehicle*(__thiscall*)(CVehicleFactoryNY*, int32_t, int32_t, CMatrix*, bool))(*(void***)this)[1])(this, model, createdBy, mat, bNetwork);
    }
};

inline CVehicleFactoryNY*& VehicleFactory = **(CVehicleFactoryNY***)IVSDKEx::PatternScanner::Get("CVehicleFactory", "VehicleFactory", 2);