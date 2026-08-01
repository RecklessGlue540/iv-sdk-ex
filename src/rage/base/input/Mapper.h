#pragma once

#include "../../../Common.h"

enum ioMapperSource : u32
{
    // TODO: Figure out ioMapperSource enum values.
};

namespace rage
{
    struct HistoryValue
    {
        u8 m_value;
        u8 pad_1[3];
        u32 m_timeMS;
    };
    VALIDATE_SIZE(HistoryValue, 0x8);


    struct ioValue
    {
        u32* vft;
        u8 m_InvertValue;
        u8 m_LastUpdateID;
        u8 m_Value;
        u8 m_LastValue;
        u8 field_8;
        u8 field_9;
        u8 field_A;
        u8 field_B;
        HistoryValue* m_HistoryValues;
    };
    VALIDATE_SIZE(ioValue, 0x10);


    class ioMapper
    {
    public:
        u32 m_Count;
        u32 m_PadIndex;
        ioMapperSource m_Sources[64];
        u8 gap_100[400];
        // padIndex = m_Parameters[n] >> 24;
        // param    = m_Parameters[n] & 0xFFFFFF;
        u32 m_Parameters[64]; 
        u8 gap_390[400];
        ioValue* m_Value[64];
        u8 gap_628[400];
    };
    VALIDATE_SIZE(ioMapper, 0x7B8);
}