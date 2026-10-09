#pragma once

#include "Ped.h"

class CPedFactory
{
public:
    u32* vft;
};

class CPedFactoryNY : public CPedFactory
{
public:
    CPed* CreatePed(CControlledByInfo* controlledBy, s32 modelIndex, rage::Matrix34* mtx, s32 networked, bool unk)
    {
        return ((CPed*(__thiscall*)(CPedFactoryNY*, CControlledByInfo*, s32, rage::Matrix34*, s32, bool))(*(void***)this)[5])(this, controlledBy, modelIndex, mtx, networked, unk);
    }

public:
    static inline CPedFactoryNY*& ms_pInstance = **(CPedFactoryNY***)IVSDKEx::PatternScanner::Get("CPedFactory", "ms_pInstance", 2);
};