#pragma once

#include "CTask.h"

class CTaskSimpleNMHighFall : public CTaskSimple
{
public:
    //CTaskSimpleNMHighFall::CTaskSimpleNMHighFall(v33, 1000, 10000, 0, 0)
    CTaskSimpleNMHighFall(uint32_t nUnk, uint32_t nUnk2, uint32_t nUnk3, uint32_t nUnk4)
    {
        ms_pCtor(this, nUnk, nUnk2, nUnk3, nUnk4);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskSimpleNMHighFall*, uint32_t, uint32_t, uint32_t, uint32_t))IVSDKEx::PatternScanner::Get("CTaskSimpleNMHighFall", "CTaskSimpleNMHighFall");
};