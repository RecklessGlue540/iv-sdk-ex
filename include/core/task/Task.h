#pragma once

#include "../templates/Pool.h"

class CTask
{
public:
    CTask()
        : vft(nullptr),
          m_Parent(nullptr),
          m_SubTask(nullptr),
          m_Flags(0),
          field_10(0)
    {
    }

    void* operator new(size_t size)
    {
        return _ms_pPool->New();
    }

    void operator delete(void* ptr)
    {
    };

    void operator delete(void*, size_t, u32) 
    {
    };

public:
    u32* vft;
    CTask* m_Parent;
    CTask* m_SubTask;
    s32 m_Flags;
    s32 field_10;

    static inline auto& _ms_pPool = **(CPool<CTask>***)IVSDKEx::MemoryScanner::Get("CTask", "ms_pPool", 2);
};
VALIDATE_SIZE(CTask, 0x14);


class CTaskComplex : public CTask
{
public:
    CTaskComplex()
    {
    }
};


class CTaskSimple : public CTask
{
public:
    CTaskSimple()
    {
    }
};