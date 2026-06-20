#pragma once

#include "CTask.h"

class CTaskSimpleNMJumpRollFromRoadVehicle : public CTaskSimple
{
public:
    CTaskSimpleNMJumpRollFromRoadVehicle(uint32_t time, uint32_t time2)
    {
        ms_pCtor(this, time, time2);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskSimpleNMJumpRollFromRoadVehicle*, uint32_t, uint32_t))IVSDKEx::PatternScanner::Get("CTaskSimpleNMJumpRollFromRoadVehicle", "CTaskSimpleNMJumpRollFromRoadVehicle");
};