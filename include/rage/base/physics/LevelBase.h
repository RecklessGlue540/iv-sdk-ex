#pragma once

#include "../paging/Base.h"

namespace rage
{
    class phLevelBase : public datBase
    {
    public:
        enum eObjectState : u32
        {
            OBJECTSTATE_ACTIVE = 0,
            OBJECTSTATE_INACTIVE,
            OBJECTSTATE_FIXED,
            OBJECTSTATE_NONEXISTENT,
            OBJECTSTATE_CNT
        };
    };
}