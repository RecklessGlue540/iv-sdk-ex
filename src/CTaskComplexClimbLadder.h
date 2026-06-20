#pragma once

#include "CTask.h"

class CObject;

class CTaskComplexClimbLadder : public CTaskComplex
{
public:
    CTaskComplexClimbLadder(CObject* ladder, int32_t type, uint32_t unk0)
    {
        ms_pCtor(this, ladder, type, unk0);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexClimbLadder*, CObject*, int32_t, uint32_t))IVSDKEx::PatternScanner::Get("CTaskComplexClimbLadder", "CTaskComplexClimbLadder");
};