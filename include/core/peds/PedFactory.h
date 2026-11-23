#pragma once

#include "Ped.h"
#include "DummyPed.h"

class CControlledByInfo
{
public:
    bool m_IsControlledByNetwork;
    bool m_IsPlayer;
};


class CPedFactory
{
public:
    u32* vft;
};

class CPedFactoryNY : public CPedFactory
{
public:
    CDummyPed* CreateDummyPed(CPed& cloneFrom, bool networked)
    {
        auto fn = (CDummyPed* (__thiscall*)(CPedFactoryNY*, CPed&, bool))vft[1];
        return fn(this, cloneFrom, networked);
    }
    
    CDummyPed* CreateDummyPed(u32 modelIndex, const rage::Matrix34& matrix, bool networked)
    {
        auto fn = (CDummyPed* (__thiscall*)(CPedFactoryNY*, u32, const rage:: Matrix34&, bool))vft[2];
        return fn(this, modelIndex, matrix, networked);
    }

    void DestroyDummyPed(CDummyPed& dummyPed)
    {
        auto fn = (void (__thiscall*)(CPedFactoryNY*, CDummyPed&))vft[3];
        return fn(this, dummyPed);
    }

    CPed* CreatePed(CPed& cloneFrom, s32 unused = 0)
    {
        auto fn = (CPed* (__thiscall*)(CPedFactoryNY*, CPed&, s32))vft[4];
        return fn(this, cloneFrom, unused);
    }

    CPed* CreatePed(CControlledByInfo* controlledBy, s32 modelIndex, const rage::Matrix34& mtx, s32 networked, bool unk)
    {
        auto fn = (CPed* (__thiscall*)(CPedFactoryNY*, CControlledByInfo*, s32, const rage::Matrix34&, s32, bool))vft[5];
        return fn(this, controlledBy, modelIndex, mtx, networked, unk);
    }

public:
    static inline CPedFactoryNY*& ms_pInstance = **(CPedFactoryNY***)IVSDKEx::MemoryScanner::Get("CPedFactory", "ms_pInstance", 2);
};