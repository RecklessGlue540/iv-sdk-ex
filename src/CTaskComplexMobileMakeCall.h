#pragma once

#include "CTask.h"

class CTaskComplexMobileMakeCall : public CTaskComplex
{
public:
    CTaskComplexMobileMakeCall(char* speechLine, bool bUnk_1, bool bUnk2)
    {
        ms_pCtor(this, speechLine, bUnk_1, bUnk2);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexMobileMakeCall*, char*, bool, bool))IVSDKEx::PatternScanner::Get("CTaskComplexMobileMakeCall", "CTaskComplexMobileMakeCall");
};