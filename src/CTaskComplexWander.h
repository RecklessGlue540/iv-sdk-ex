#pragma once

#include "CTask.h"

class CTaskComplexWander : public CTaskComplex
{
public:
    CTaskComplexWander(uint32_t moveState, float initialDir, bool bSensibly, float targetRadius, uint32_t unk1)
    {
        ms_pCtor(this, moveState, initialDir, bSensibly, targetRadius, unk1);
    }

public:
    uint8_t pad[0x80];											// 00-80
    float m_fUnk;												// 80-84 set to 0 upon initializing CTaskComplexWanderStandard

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CTaskComplexWander*, uint32_t, float, bool, float, uint32_t))IVSDKEx::PatternScanner::Get("CTaskComplexWander", "CTaskComplexWander");
};

class CTaskComplexWanderStandard : public CTaskComplexWander
{
public:
    CTaskComplexWanderStandard(uint32_t moveState, float initialDir, bool bSensibly, float targetRadius, uint32_t unk1) : CTaskComplexWander(moveState, initialDir, bSensibly, targetRadius, unk1)
    {
        // this was probably inlined
        *(uint32_t*)this = ms_pVft;
        this->m_fUnk = 0;
    }

private:
    static inline uint32_t ms_pVft = (uint32_t)IVSDKEx::PatternScanner::Get("CTaskComplexWanderStandard", "CTaskComplexWanderStandard");
};