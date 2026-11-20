#pragma once

#include "../../../../task/Task.h"

class CTaskSimpleSidewaysDive : public CTaskSimple
{
public:
    enum eDiveDirection : s32
    {
        // TOOD: eDiveDirection
    };

public:
    CTaskSimpleSidewaysDive(eDiveDirection direction)
        : m_DiveDirection(direction)
    {
        *(u32*)this = ms_pVFT;
    }

public:
    eDiveDirection m_DiveDirection;

    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskSimpleSidewaysDive@@");
};