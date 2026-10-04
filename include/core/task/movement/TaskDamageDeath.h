#pragma once

#include "../Task.h"

class CTaskComplexDie : public CTaskComplex
{
public:
    CTaskComplexDie(u32 a1, u32 a2, u32 a3, u32 a4, float blendDelta, float animSpeed, u32 a7)
    {
        ms_pCtor(this, a1, a2, a3, a4, blendDelta, animSpeed, a7);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexDie*, u32, u32, u32, u32, float, float, u32))IVSDKEx::PatternScanner::Get("CTaskComplexDie", "CTaskComplexDie");
};