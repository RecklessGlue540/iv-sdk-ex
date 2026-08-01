#pragma once

#include "../Pools.h"

class CTask
{
public:
    void* operator new(size_t size)
    {
        return CPools::ms_pTaskPool->New();
    }

    void operator delete(void*, size_t, u32) 
    {
    };
};


class CTaskComplex : public CTask
{
public:

};


class CTaskSimple : public CTask
{
public:

};