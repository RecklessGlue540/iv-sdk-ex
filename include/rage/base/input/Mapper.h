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


    class ioValue
    {
    public:
        inline bool IsPressed() const
        {
            return (m_Value ^ m_InvertValue) > 127 && (m_LastValue ^ m_InvertValue) <= 127;
        }

        // Returns true if the value has been held down for at least durationMs milliseconds.
        inline bool HistoryHeldDown(u32 durationMs, u8 downRangeMin = 128, u8 downRangeMax = 255) const
        {
            if(!m_HistoryValues)
                return false;

            const u8 rangeMin = downRangeMax < downRangeMin ? downRangeMax : downRangeMin;
            const u8 rangeMax = downRangeMin > downRangeMax ? downRangeMin : downRangeMax;

            u32 timeNow = m_HistoryValues[m_CurrentValueIndex].m_timeMS;
            u32 startMs = (durationMs > timeNow) ? 0 : (timeNow - durationMs);

            for(u8 depth = 0; depth < MaxHistoryValues; depth++)
            {
                HistoryValue& history = m_HistoryValues[GetHistoryIndex(depth)];
                if(history.m_timeMS < startMs)
                    break;

                u8 value = history.m_value ^ m_InvertValue;
                if(value < rangeMin || value > rangeMax)
                    return false;
            }

            return true;
        }

        // Returns true if the value has been pressed in the last durationMs milliseconds.
        inline bool HistoryPressed(u32 durationMs, u32* lastTimeMsTransitioned, u8 downRangeMin = 128, u8 downRangeMax = 255) const
        {
            if(!m_HistoryValues)
                return false;

            const u8 rangeMin = downRangeMax < downRangeMin ? downRangeMax : downRangeMin;
            const u8 rangeMax = downRangeMin > downRangeMax ? downRangeMin : downRangeMax;

            u32 timeNow = m_HistoryValues[m_CurrentValueIndex].m_timeMS;
            u32 durationStartMs = (durationMs > timeNow) ? 0 : (timeNow - durationMs);

            for(u8 depth = 1; depth < MaxHistoryValues; depth++)
            {
                const HistoryValue& prevHistory = m_HistoryValues[GetHistoryIndex(depth)];
                const HistoryValue& currHistory = m_HistoryValues[GetHistoryIndex(depth - 1)];

                if(prevHistory.m_timeMS < durationStartMs)
                    break;

                u8 currValue = currHistory.m_value ^ m_InvertValue;
                u8 prevValue = prevHistory.m_value ^ m_InvertValue;
                if((currValue >= rangeMin && currValue <= rangeMax) && // down
                   (prevValue < rangeMin || prevValue > rangeMax))     // up
                {
                    if(lastTimeMsTransitioned)
                        *lastTimeMsTransitioned = GetHistoryTimeAtDepth(depth);
                    return true;
                }
            }

            return false;
        }

        inline u8 GetValue() const
        {
            return m_Value ^ m_InvertValue;
        }

        inline float GetNorm() const
        {
            float value = ((float)GetValue() - 127.5f) / 127.5f;
            if(value < -1.0f)
                value = -1.0f;
            else if(value > 1.0f)
                value = 1.0f;

            return value;
        }

        inline u8 GetHistoryIndex(u8 depth) const
        {
            if(depth > m_CurrentValueIndex)
            {
                if(depth > MaxHistoryValues - 1)
                    depth = MaxHistoryValues - 1;
                return m_CurrentValueIndex - depth + MaxHistoryValues;
            }
            else
            {
                return m_CurrentValueIndex - depth;
            }
        }

        inline u32 GetHistoryTimeAtDepth(u8 depth) const
        {
            u32 index = m_CurrentValueIndex;
            if(depth <= index)
                return m_HistoryValues[(index - depth)].m_timeMS;
            if(depth > 63u)
                depth = 63;
            return this->m_HistoryValues[(index - depth + 64)].m_timeMS;
        }

    public:
        u32* vft;
        u8 m_InvertValue;
        u8 m_LastUpdateID;
        u8 m_Value;
        u8 m_LastValue;
        u8 m_CurrentValueIndex;
        u8 field_9;
        u8 field_A;
        u8 field_B;
        HistoryValue* m_HistoryValues;

        static constexpr u32 MaxHistoryValues = 64;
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