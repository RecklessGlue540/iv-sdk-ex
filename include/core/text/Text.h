#pragma once

#include "../../Common.h"

class CText
{
public:
    const wchar_t* Get(const char* textLabel)
    {
        return ms_pGet(this, textLabel);
    }

private:
    static inline auto ms_pGet = (const wchar_t* (__thiscall*)(CText*, const char*))IVSDKEx::MemoryScanner::Get("CText", "Get");
};

inline auto& TheText = **(CText**)IVSDKEx::MemoryScanner::Get("CText", "TheText");