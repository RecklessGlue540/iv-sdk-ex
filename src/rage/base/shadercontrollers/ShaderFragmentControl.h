#pragma once

#include "../paging/Base.h"

namespace rage
{
    class ShaderFragment : public datBase
    {
    public:
        u32* vft;
        u8 gap_4[0x8];
    };
    VALIDATE_SIZE(ShaderFragment, 0x10);
}