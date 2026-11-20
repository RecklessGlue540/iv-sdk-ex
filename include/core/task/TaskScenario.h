#pragma once

#include "Task.h"
#include <cstring>

class CPed;

class CTaskComplexMobileMakeCall : public CTaskComplex
{
public:
    enum MoveAction : u32
    {
        // TODO: CTaskComplexMobileMakeCall::MoveAction
    };

public:
    CTaskComplexMobileMakeCall(const char* speechLine, MoveAction moveAction, CPed* caller)
        : m_MoveAction(moveAction),
          m_Caller(caller),
          field_18(0),
          field_1C(1),
          field_48(0),
          field_49(0),
          gap_44{},
          gap_4A{}
    {
        *(u32*)this = ms_pVFT;
        strcpy(m_SpeechLine, speechLine);
    }

public:
    MoveAction m_MoveAction;
    s32 field_18;
    s32 field_1C;
    char m_SpeechLine[32];
    CPed* m_Caller;
    s8 gap_44[4];
    s8 field_48;
    s8 field_49;
    s8 gap_4A[2];

    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCTaskComplexMobileMakeCall@@");
};
VALIDATE_OFFSET(CTaskComplexMobileMakeCall, m_Caller, 0x40);