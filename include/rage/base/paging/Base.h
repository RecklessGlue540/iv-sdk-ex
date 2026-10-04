#pragma once

#include "../../../Common.h"

namespace rage
{
    class datBase
    {
    public:
        u32* vft;
    };


    class pgBasePageMap
    {
    public:
        u8 m_VirtualCount;
        u8 m_PhysicalCount;
        u8 field_2[2];
        union
        {
            u8* m_Data[128];
            u32 m_DataOffset[128];
        };
    };


    class pgBase : public datBase
    {
    public:
        pgBasePageMap* m_PageMap = nullptr;
    };
    VALIDATE_SIZE(pgBase, 0x8);
}