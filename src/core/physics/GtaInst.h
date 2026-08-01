#pragma once

#include "../../rage/base/physics/Inst.h"
#include "../../deps/injector/injector.hpp"

class gtaFragType;

class phInstGta : public rage::phInst
{
public:
    u8 gap_50[0xC];
    u32* m_UnkImportant;
    u8 pad2[0x0C];
    gtaFragType* m_FragType;

    // This is what's used to detach car parts, groupId is in the same order as groups are in the .oft file.
    // Use CCarDoor::m_GroupID for vehicle doors, haven't found a way to see the rest of the bones, or anything for other entity types other than guessing
    __forceinline phInstGta* BreakOffAbove(u32 groupId)
    {
        return ms_pBreakOffAbove(this, groupId);
    }

private:
    static inline auto ms_pBreakOffAbove = (phInstGta*(__thiscall*)(phInstGta*, signed int))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("phInstGta", "BreakOffAbove")).get();
};
VALIDATE_OFFSET(phInstGta, m_FragType, 0x6C);
VALIDATE_OFFSET(phInstGta, m_UnkImportant, 0x5C);