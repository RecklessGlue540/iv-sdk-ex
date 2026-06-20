#pragma once

#include "CTask.h"

class CTaskSimpleSidewaysDive : public CTaskSimple
{
public:
    CTaskSimpleSidewaysDive(bool bDirection)
    {
        ms_pCtor(this, bDirection);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskSimpleSidewaysDive*, bool))IVSDKEx::PatternScanner::Get("CTaskSimpleSidewaysDive", "CTaskSimpleSidewaysDive");
};