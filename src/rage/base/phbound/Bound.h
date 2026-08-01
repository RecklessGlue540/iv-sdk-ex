#pragma once

#include "../../../Common.h"

namespace rage
{
    class phBound
    {
    public:
        u8 gap_0[0x80];

        // +0x50 off vft is set mass for cars but seems to be userpurge, todo
    };
    VALIDATE_SIZE(phBound, 0x80);


    class phBoundComposite : public phBound
    {
    public:
        u8 gap_80[0x20];
    };
    VALIDATE_SIZE(phBoundComposite, 0xA0);
};