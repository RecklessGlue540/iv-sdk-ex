#pragma once

#define POOL_FLAG_ISFREE        0x80
#define POOL_FLAG_REFERENCEMASK 0x7f

#include "Common.h"

template<typename T>
class CPool
{
public:
    CPool(uint32_t count, char* name, uint32_t entrySize)
        : m_nCount(count)
        , m_nEntrySize(entrySize)
        , m_nTop(-1)
        , m_nUsed(0)
        , m_bAllocated(true)
    {
        // TODO: use rage allocators
        m_pObjects = new uint8_t[entrySize * count];
        m_pFlags   = new uint8_t(count);

        for(uint32_t i = 0; i < count; i++)
        {
            m_pFlags[i] |= POOL_FLAG_ISFREE | 1;
        }
    }

    ~CPool()
    {
        // TODO: use rage allocators
        delete[] m_pObjects;
        delete[] m_pFlags;
        m_pObjects = m_pFlags = nullptr;

        m_nCount = 0;
        m_nEntrySize = 0;
        m_nTop = -1;
        m_nUsed = 0;
        m_bAllocated = false;
    }

    T* GetAt(uint32_t nHandle)
    {
        uint32_t index = nHandle >> 8;
        if(m_pFlags[index] == (uint8_t)nHandle)
            return (T*)&m_pObjects[index * m_nEntrySize];
        else
            return nullptr;
    }

    uint32_t GetIndex(T* pObject)
    {
        uint32_t index = ((uint32_t)pObject - (uint32_t)m_pObjects) / m_nEntrySize;
        return (index << 8) + (uint32_t)m_pFlags[index];
    }

    T* Get(int slot)
    {
        if(!IsFree(slot))
            return nullptr;
        return (T*)&m_pObjects[m_nEntrySize * slot];
    }

    T* New()
    {
        uint32_t freeIndex = m_nTop;
        bool wrapped = false;
        do
        {
            if(++freeIndex == m_nCount)
            {
                freeIndex = 0;
                if(wrapped)
                    return nullptr;
                wrapped = true;
            }
        } while((m_pFlags[freeIndex] & POOL_FLAG_ISFREE) == 0);

        m_pFlags[freeIndex] &= ~POOL_FLAG_ISFREE;
        SetReference(freeIndex, (m_pFlags[freeIndex] & POOL_FLAG_REFERENCEMASK) + 1);
        ++m_nUsed;
        m_nTop = freeIndex;

        return (T*)&m_pObjects[freeIndex * m_nEntrySize];
    }

    inline bool IsFree(int slot)
    {
        return !(m_pFlags[slot] & POOL_FLAG_ISFREE);
    }

    uint32_t AddReference(int slot)
    {
        if(!IsFree(slot))
        {
            T* entry = (T*)&m_pObjects[m_nEntrySize * slot];
            return ++entry->m_nRefCount;
        }

        return 0;
    }

    int FindNextUsed(int curr)
    {
        for (int i = curr; i < m_nCount; i++)
        {
            if (IsFree(i))
                return i;
        }
        return -1;
    }

    // pool iterator
    struct Iterator
    {
        Iterator(CPool<T>* ptr, int id)
        {
            pool = ptr;
            index = id;
        }

        T* operator*() const { return pool->Get(index); }
        Iterator& operator++()
        {
            index = pool->FindNextUsed(index + 1);
            return *this;
        }
        bool operator!= (const Iterator& b) { return index != b.index; };

    private:
        CPool<T>* pool;
        int index = 0;
    };

public:
    uint8_t* m_pObjects;				// 00-04
    uint8_t* m_pFlags;					// 04-08
    uint32_t m_nCount;					// 08-0C
    uint32_t m_nEntrySize;				// 0C-10
    int32_t m_nTop;						// 10-14
    uint32_t m_nUsed;					// 14-18
    uint8_t m_bAllocated;				// 18-19
    uint8_t pad[3];						// 19-1C

private:
    inline void SetReference(uint32_t index, uint8_t refCount)
    {
        uint8_t& flag = m_pFlags[index];
        if((refCount & POOL_FLAG_REFERENCEMASK) <= 1)
            flag = (flag & POOL_FLAG_ISFREE) | 1;
        else
            flag = (flag & POOL_FLAG_ISFREE) | (refCount & POOL_FLAG_REFERENCEMASK);
    }
};
VALIDATE_SIZE(CPool<int>, 0x1C);
VALIDATE_OFFSET(CPool<int>, m_nEntrySize, 0xC);
VALIDATE_OFFSET(CPool<int>, m_bAllocated, 0x18);

template<typename T>
auto begin(CPool<T>* pool) { return CPool<T>::Iterator(pool, pool->FindNextUsed(0)); }
template<typename T>
auto end(CPool<T>* pool) { return CPool<T>::Iterator(pool, -1); }