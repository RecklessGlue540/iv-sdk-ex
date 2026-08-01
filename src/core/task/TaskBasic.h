#pragma once

#include "Task.h"

class CTaskComplexInWater : public CTaskComplex
{
public:
    CTaskComplexInWater(u32 a1, u32 a2, bool a3)
    {
        ms_pCtor(this, a1, a2, a3);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexInWater*, u32, u32, bool))IVSDKEx::PatternScanner::Get("CTaskComplexInWater", "CTaskComplexInWater");
};