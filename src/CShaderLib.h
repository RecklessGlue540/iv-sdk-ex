#pragma once

class CShaderLib
{
public:
    // default, unlit, deferred, etc.
    static int GetTechniqueID(const char* name)
    {
        return ms_pGetTechniqueID(name);
    }

private:
    static inline auto ms_pGetTechniqueID = (int(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CShaderLib", "GetTechniqueID");
};