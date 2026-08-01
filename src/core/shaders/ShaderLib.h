#pragma once

#include "../../Common.h"

class CShaderLib
{
public:
    // default, unlit, deferred, etc.
    static __forceinline u32 GetTechniqueID(const char* name)
    {
        return ms_pGetTechniqueID(name);
    }

private:
    static inline auto ms_pGetTechniqueID = (u32(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CShaderLib", "GetTechniqueID");
};