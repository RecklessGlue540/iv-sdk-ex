#pragma once

#include "../../Common.h"

class CText
{
public:
    const wchar_t* Get(const char* ident)
    {
        return ms_pGet(this, ident);
    }

private:
    static inline auto ms_pGet = (const wchar_t* (__thiscall*)(CText*, const char*))IVSDKEx::PatternScanner::Get("CText", "Get");
};

inline auto& TheText = **(CText**)IVSDKEx::PatternScanner::Get("CText", "TheText");