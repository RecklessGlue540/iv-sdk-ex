#pragma once

#include "Task.h"

class CTaskComplexWander : public CTaskComplex
{
public:
    CTaskComplexWander(u32 moveState, float initialDir, bool sensibly, float targetRadius, u32 a5)
    {
        ms_pCtor(this, moveState, initialDir, sensibly, targetRadius, a5);
    }

public:
    u8 gap_0[0x80];
    float m_Unk;

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexWander*, u32, float, bool, float, u32))IVSDKEx::PatternScanner::Get("CTaskComplexWander", "CTaskComplexWander");
};


class CTaskComplexWanderStandard : public CTaskComplexWander
{
public:
    CTaskComplexWanderStandard(u32 moveState, float initialDir, bool sensibly, float targetRadius, u32 a5) 
        : CTaskComplexWander(moveState, initialDir, sensibly, targetRadius, a5)
    {
        *(u32*)this = ms_pVft;
        this->m_Unk = 0;
    }

private:
    static inline u32 ms_pVft = (u32)IVSDKEx::PatternScanner::Get("CTaskComplexWanderStandard", "CTaskComplexWanderStandard");
};