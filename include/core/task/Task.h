#pragma once

#include "../templates/Pool.h"

class CTask
{
public:
    void* operator new(size_t size)
    {
        return _ms_pPool->New();
    }

    void operator delete(void*, size_t, u32) 
    {
    };

public:
    static inline auto& _ms_pPool = **(CPool<CTask>***)IVSDKEx::PatternScanner::Get("CTask", "ms_pPool", 2);
};


class CTaskComplex : public CTask
{
public:

};


class CTaskSimple : public CTask
{
public:

};