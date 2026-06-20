#pragma once

#include "Common.h"

#include <cstdint>

class CBaseDC
{
public:
    void* operator new(size_t nSize, uint32_t nUnk0)
    {
        return ms_pNew(nSize, nUnk0);
    }

    void operator delete(void*, size_t, uint32_t) 
    {
    };

    void Init()
    {
        ms_pInit(this);
    }

public:
    uint8_t pad[0x8];       // 00-08

private:
    static inline auto ms_pNew = (CBaseDC*(__cdecl*)(size_t, uint32_t))IVSDKEx::PatternScanner::Get("CBaseDC", "New");
    static inline auto ms_pInit = (void(__thiscall*)(CBaseDC*))IVSDKEx::PatternScanner::Get("CBaseDC", "Init");
};
VALIDATE_SIZE(CBaseDC, 0x8);