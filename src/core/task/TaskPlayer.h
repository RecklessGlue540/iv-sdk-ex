#pragma once

#include "Task.h"

class CTaskComplexPlayerOnFoot : public CTaskComplex
{
public:
    CTaskComplexPlayerOnFoot()
    {
        ms_pCtor(this);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexPlayerOnFoot*))IVSDKEx::PatternScanner::Get("CTaskComplexPlayerOnFoot", "CTaskComplexPlayerOnFoot");
};