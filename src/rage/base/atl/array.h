#pragma once

#include "../../../Common.h"

#include <cassert>

namespace rage
{
    template <typename T, typename CounterT = u16>
    class atArray
    {
    public:
        T& operator[](CounterT index)
        {
            return m_Elements[index];
        }

        const T& operator[](CounterT index) const
        {
            return m_Elements[index];
        }

        T& Front()
        {
            assert(m_Count > 0);
            return m_Elements[0];
        }

        T& Back()
        {
            assert(m_Count > 0);
            return m_Elements[m_Count - 1];
        }

    public:
        T* m_Elements;
        CounterT m_Count;
        CounterT m_Capacity;
    };
    VALIDATE_SIZE(atArray<u32>, 0x8);
}