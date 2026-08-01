#pragma once

#include "Task.h"

class CTaskComplexNM : public CTaskComplex
{
public:
    CTaskComplexNM(u32 a1, u32 a2, CTaskSimple* subTask, float a4)
    {
        ms_pCtor(this, a1, a2, subTask, a4);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexNM*, u32, u32, CTaskSimple*, float))IVSDKEx::PatternScanner::Get("CTaskComplexNM", "CTaskComplexNM");
};


class CTaskSimpleNMJumpRollFromRoadVehicle : public CTaskSimple
{
public:
    CTaskSimpleNMJumpRollFromRoadVehicle(u32 time, u32 time2)
    {
        ms_pCtor(this, time, time2);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskSimpleNMJumpRollFromRoadVehicle*, u32, u32))IVSDKEx::PatternScanner::Get("CTaskSimpleNMJumpRollFromRoadVehicle", "CTaskSimpleNMJumpRollFromRoadVehicle");
};


class CTaskSimpleNMHighFall : public CTaskSimple
{
public:
    CTaskSimpleNMHighFall(u32 a1, u32 a2, u32 a3, u32 a4)
    {
        ms_pCtor(this, a1, a2, a3, a4);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskSimpleNMHighFall*, u32, u32, u32, u32))IVSDKEx::PatternScanner::Get("CTaskSimpleNMHighFall", "CTaskSimpleNMHighFall");
};