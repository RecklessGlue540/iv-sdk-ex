#pragma once

#include "CTask.h"

class CTaskComplexNM : public CTaskComplex
{
public:
    //CTaskComplexNM::CTaskComplexNM(v35, 2000, 10000, v34, COERCE_INT(0.0))
    CTaskComplexNM(uint32_t nUnk, uint32_t nUnk2, CTaskSimple* pSubTask, float fUnk)
    {
        ms_pCtor(this, nUnk, nUnk2, pSubTask, fUnk);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexNM*, uint32_t, uint32_t, CTaskSimple*, float))IVSDKEx::PatternScanner::Get("CTaskComplexNM", "CTaskComplexNM");
};