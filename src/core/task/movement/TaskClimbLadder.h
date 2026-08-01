#pragma once

#include "../Task.h"

class CObject;

class CTaskComplexClimbLadder : public CTaskComplex
{
public:
    CTaskComplexClimbLadder(CObject* ladder, u32 type, u32 a3)
    {
        ms_pCtor(this, ladder, type, a3);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexClimbLadder*, CObject*, u32, u32))IVSDKEx::PatternScanner::Get("CTaskComplexClimbLadder", "CTaskComplexClimbLadder");
};