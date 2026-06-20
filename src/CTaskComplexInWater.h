#pragma once

#include "CTask.h"

class CTaskComplexInWater : public CTaskComplex
{
public:
    CTaskComplexInWater(uint32_t unk, uint32_t unk2, bool bUnk)
    {
        ms_pCtor(this, unk, unk2, bUnk);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexInWater*, uint32_t, uint32_t, bool))IVSDKEx::PatternScanner::Get("CTaskComplexInWater", "CTaskComplexInWater");
};