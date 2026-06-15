#pragma once

#include "VersionMgr.h"

#define VALIDATE_SIZE(struc, size) \
    static_assert(sizeof(struc) == size, "Size of " #struc " must be " #size ".")
#define VALIDATE_OFFSET(struc, member, offset) \
    static_assert(offsetof(struc, member) == offset, "Offset of " #struc "::" #member " must be " #offset ".")