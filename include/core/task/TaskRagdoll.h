#pragma once

#include "Task.h"
#include "../../rage/base/vector/Vector3.h"

class CTaskComplexNM : public CTaskComplex
{
public:
    CTaskComplexNM(u32 a1, u32 a2, CTaskSimple* subTask, float a4)
        : field_14(a1),
          field_18(a2),
          m_SubTask(subTask),
          field_20(a4),
          field_1C(0),
          field_24(0),
          field_25(0)
    {
    }

public:
    u32 field_14;
    u32 field_18;
    s32 field_1C;
    float field_20;
    s8 field_24;
    s8 field_25;
    CTask* m_SubTask;

    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskComplexNM@@");
};
VALIDATE_OFFSET(CTaskComplexNM, m_SubTask, 0x28);


class CTaskSimpleNM : public CTaskSimple
{
public:
    CTaskSimpleNM(u16 time1, u16 time2)
        : field_20(time1),
          field_22(time2),
          field_14(0),
          field_18(-1),
          field_1A(-1),
          field_1C(2),
          field_1D(-1),
          field_1E(-1),
          field_24(0),
          gap_15{}
    {
    }

public:
    s8 field_14;
    s8 gap_15[3];
    s16 field_18;
    s16 field_1A;
    s8 field_1C;
    s8 field_1D;
    s16 field_1E;
    s16 field_20;
    s16 field_22;
    s32 field_24;

    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskSimpleNM@@");
};
VALIDATE_OFFSET(CTaskSimpleNM, field_1D, 0x1D);
VALIDATE_OFFSET(CTaskSimpleNM, field_24, 0x24);


class CTaskSimpleNMJumpRollFromRoadVehicle : public CTaskSimpleNM
{
public:
    CTaskSimpleNMJumpRollFromRoadVehicle(u16 time1, u16 time2)
        : CTaskSimpleNM(time1, time2),
          gap_28{},
          m_Velocity(0.0f, 0.0f, 0.0f),
          field_40(false)
    {
        *(u32*)this = ms_pVFT;
    }

public:
    s8 gap_28[8];
    rage::Vector3 m_Velocity;
    bool field_40;

    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskSimpleNMJumpRollFromRoadVehicle@@");
};


class CGrabHelper
{
public:
    rage::Vector3 field_0;
    rage::Vector3 field_10;
    rage::Vector3 field_20;
    rage::Vector3 field_30;
    rage::Vector3 field_40;
    rage::Vector3 field_50;
    s32 field_60;
    s32 field_64;
    CEntity* field_68;
    s32 field_6C;
    float m_GrabStrength;
    float field_74;
    float field_78;
    s8 field_7C;
    s8 gap7D[3];
};
VALIDATE_SIZE(CGrabHelper, 0x80);
VALIDATE_OFFSET(CGrabHelper, m_GrabStrength, 0x70);


class CTaskSimpleNMHighFall : public CTaskSimpleNM
{
public:
    enum eHighFallType : u32
    {
        // TODO: eHighFallType
    };

public:
    CTaskSimpleNMHighFall(u16 time1, u16 time2, const CGrabHelper* grabHelper, eHighFallType fallType)
        : CTaskSimpleNM(time1, time2)
    {
        ms_pCtor(this, time1, time2, grabHelper, fallType);
    }

    static inline auto ms_pCtor = (void(__thiscall*)(CTaskSimpleNMHighFall*, u16, u16, const CGrabHelper*, eHighFallType))IVSDKEx::MemoryScanner::Get("CTaskSimpleNMHighFall", "ctor");

public:
    /*
    s8 gap_28[8];
    rage::Vector3 field_30;
    s8 field_40;
    s8 field_41;
    s8 gap_42[30];
    CGrabHelper m_GrabHelper;
    s32 m_FallType;
    */
};