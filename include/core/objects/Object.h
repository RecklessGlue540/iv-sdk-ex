#pragma once

#include "../scene/Physical.h"
#include "../templates/Pool.h"

class CWeapon; // TODO: CWeapon

class CObject : public CPhysical
{
public:
    inline void Construct()
    {
        ms_pCtor_1(this);
    }

    inline void Construct(s32 modelIndex, bool initAnimations, bool initPhysics)
    {
        ms_pCtor_2(this, modelIndex, initAnimations, initPhysics);
    }

public:
    s32 m_Flags;
    s32 field_214;
    s8 gap_218[0x8];
    s16 field_220;
    s8 gap_222[0x2];
    s32 field_224;
    u16 m_ObjectScriptId;
    s8 field_22A;
    s8 field_22B;
    s8 gap_22C[0x14];
    s32 m_DoorState;
    s32 field_244;
    s32 field_248;
    s8 gap_24C[0x4];
    float m_Scale;
    s32 field_254;
    s32 field_258;
    CWeapon* m_WeaponData;
    s32 field_260;
    u8 m_AudTracker[12];           /// TODO: audPlaceableTracker
    u8 m_AudObjectAudioEntity[12]; /// TODO: audObjectAudioEntity
    s32 field_27C;
    s32 field_280;
    s32 field_284;
    s32 field_288;
    s32 field_28C;
    u8 gap_290[0x90];

    static inline auto& _ms_pPool = **(CPool<CObject>***)IVSDKEx::MemoryScanner::Get("CObject", "_ms_pPool", 2);

private:
    static inline auto ms_pCtor_1 = (void(__thiscall*)(CObject*))IVSDKEx::MemoryScanner::Get("CObject", "ctor_1");
    static inline auto ms_pCtor_2 = (void(__thiscall*)(CObject*, s32, bool, bool))IVSDKEx::MemoryScanner::Get("CObject", "ctor_2");
};
VALIDATE_SIZE(CObject, 0x320);
VALIDATE_OFFSET(CObject, m_Scale, 0x250);