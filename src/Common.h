#pragma once

#include "PatternScanner.h"
#include "Types.h"

#define VALIDATE_SIZE(struc, size) \
    static_assert(sizeof(struc) == size, "Size of " #struc " must be " #size ".")
#define VALIDATE_OFFSET(struc, member, offset) \
    static_assert(offsetof(struc, member) == offset, "Offset of " #struc "::" #member " must be " #offset ".")

#define FIXUP_OFFSET(type, member, offset) \
        u32* p = (u32*)((u32)&member + offset); \
        return (type)*p

namespace IVSDKEx
{
    u32 GetGameVersion();
}