#pragma once

#define POOL_FLAG_ISFREE        0x80
#define POOL_FLAG_REFERENCEMASK 0x7f

#include "../../Common.h"

template<typename T>
class CPool
{
public:
    CPool(u32 count, char* name, u32 entrySize)
        : m_Count(count)
        , m_EntrySize(entrySize)
        , m_Top(-1)
        , m_Used(0)
        , m_Allocated(true)
    {
        // TODO: use rage allocators
        m_Objects = new u8[entrySize * count];
        m_Flags   = new u8(count);

        for(u32 i = 0; i < count; i++)
        {
            m_Flags[i] |= POOL_FLAG_ISFREE | 1;
        }
    }

    ~CPool()
    {
        // TODO: use rage allocators
        delete[] m_Objects;
        delete[] m_Flags;
        m_Objects = m_Flags = nullptr;

        m_Count = 0;
        m_EntrySize = 0;
        m_Top = -1;
        m_Used = 0;
        m_Allocated = false;
    }

    T* GetAt(u32 handle)
    {
        u32 index = handle >> 8;
        if(m_Flags[index] == (u8)handle)
            return (T*)&m_Objects[index * m_EntrySize];
        else
            return nullptr;
    }

    u32 GetIndex(T* object)
    {
        u32 index = ((u32)object - (u32)object) / m_EntrySize;
        return (index << 8) + (u32)m_Flags[index];
    }

    T* Get(u32 slot)
    {
        if(!IsFree(slot))
            return nullptr;
        return (T*)&m_Objects[m_EntrySize * slot];
    }

    T* New()
    {
        u32 freeIndex = m_Top;
        bool wrapped = false;
        do
        {
            if(++freeIndex == m_Count)
            {
                freeIndex = 0;
                if(wrapped)
                    return nullptr;
                wrapped = true;
            }
        } while((m_Flags[freeIndex] & POOL_FLAG_ISFREE) == 0);

        m_Flags[freeIndex] &= ~POOL_FLAG_ISFREE;
        SetReference(freeIndex, (m_Flags[freeIndex] & POOL_FLAG_REFERENCEMASK) + 1);
        ++m_Used;
        m_Top = freeIndex;

        return (T*)&m_Objects[freeIndex * m_EntrySize];
    }

    inline bool IsFree(u32 slot)
    {
        return !(m_Flags[slot] & POOL_FLAG_ISFREE);
    }

    u32 AddReference(u32 slot)
    {
        if(!IsFree(slot))
        {
            T* entry = (T*)&m_Objects[m_EntrySize * slot];
            SetReference(slot, (m_Flags[slot] & POOL_FLAG_REFERENCEMASK) + 1);
            return m_Flags[slot] & POOL_FLAG_REFERENCEMASK;
        }

        return 0;
    }

    int FindNextUsed(u32 curr)
    {
        for (u32 i = curr; i < m_Count; i++)
        {
            if (IsFree(i))
                return i;
        }
        return -1;
    }

    struct Iterator
    {
        Iterator(CPool<T>* ptr, u32 id)
        {
            pool = ptr;
            index = id;
        }

        T* operator*() const 
        {
            return pool->Get(index); 
        }

        Iterator& operator++()
        {
            index = pool->FindNextUsed(index + 1);
            return *this;
        }

        bool operator!= (const Iterator& rhs) 
        {
            return index != rhs.index; 
        };

    private:
        CPool<T>* pool;
        int index = 0;
    };

public:
    u8* m_Objects;
    u8* m_Flags;
    u32 m_Count;
    u32 m_EntrySize;
    s32 m_Top;
    u32 m_Used;
    u8 m_Allocated;
    u8 pad_19[3];

private:
    inline void SetReference(u32 index, u8 refCount)
    {
        u8& flag = m_Flags[index];
        if((refCount & POOL_FLAG_REFERENCEMASK) <= 1)
            flag = (flag & POOL_FLAG_ISFREE) | 1;
        else
            flag = (flag & POOL_FLAG_ISFREE) | (refCount & POOL_FLAG_REFERENCEMASK);
    }
};
VALIDATE_SIZE(CPool<int>, 0x1C);
VALIDATE_OFFSET(CPool<int>, m_EntrySize, 0xC);
VALIDATE_OFFSET(CPool<int>, m_Allocated, 0x18);

template<typename T>
auto begin(CPool<T>* pool) { return CPool<T>::Iterator(pool, pool->FindNextUsed(0)); }
template<typename T>
auto end(CPool<T>* pool) { return CPool<T>::Iterator(pool, -1); }