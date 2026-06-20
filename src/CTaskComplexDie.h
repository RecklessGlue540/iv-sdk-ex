#pragma once

#include "CTask.h"

class CTaskComplexDie : public CTaskComplex
{
public:
    CTaskComplexDie(uint32_t unk, uint32_t unk2, uint32_t unk3_44, uint32_t unk4_190, float fBlendDelta, float fAnimSpeed, uint32_t unk5_1)
    {
        ms_pCtor(this, unk, unk2, unk3_44, unk4_190, fBlendDelta, fAnimSpeed, unk5_1);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexDie*, uint32_t, uint32_t, uint32_t, uint32_t, float, float, uint32_t))IVSDKEx::PatternScanner::Get("CTaskComplexDie", "CTaskComplexDie");
};