#pragma once

#include "Task.h"

class CTaskComplexMobileMakeCall : public CTaskComplex
{
public:
    CTaskComplexMobileMakeCall(const char* speechLine, bool a2, bool a3)
    {
        ms_pCtor(this, speechLine, a2, a3);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexMobileMakeCall*, const char*, bool, bool))IVSDKEx::PatternScanner::Get("CTaskComplexMobileMakeCall", "CTaskComplexMobileMakeCall");
};