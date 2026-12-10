#pragma once

#include "Base.h"
#include "../atl/Array.h"
#include "../StringHash.h"

namespace rage
{
    template<typename T>
    class pgDictionary : pgBase
    {
    public:
        T* Find(const char* name)
        {
            return Find(atStringHash(name));
        }

        T* Lookup(u32 code)
        {
            pgDictionary* dict = this;
            u32 left = 0;
            u32 right = m_Codes.m_Count - 1;
            while(true)
            {
                u32 middle = (left + right) / 2;

                u32 element = m_Codes[middle];
                if(element == code)
                    return m_Entries[middle];
                else if(element < code)
                    left = middle + 1;
                else if(element > code)
                    right = middle - 1;
                if(left > right)
                    dict = m_Parent;

                if(!dict)
                    return nullptr;
            }
        }

    public:
        pgDictionary* m_Parent = nullptr;
        u32 m_RefCount = 1;
        atArray<u32> m_Codes;
        atArray<T*> m_Entries;
    };
    VALIDATE_SIZE(pgDictionary<u32>, 0x20);
}