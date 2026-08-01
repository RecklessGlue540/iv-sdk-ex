#pragma once

#include "../../../../task/Task.h"

class CTaskSimpleSidewaysDive : public CTaskSimple
{
public:
    __forceinline CTaskSimpleSidewaysDive(bool direction)
    {
        ms_pCtor(this, direction);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskSimpleSidewaysDive*, bool))IVSDKEx::PatternScanner::Get("CTaskSimpleSidewaysDive", "CTaskSimpleSidewaysDive");
};