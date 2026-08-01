#pragma once

#include "../../../Common.h"

namespace rage
{
    class audMetadataManager
    {
    public:
        __forceinline void LoadMetadataFile(const char* path)
        {
            ms_pLoadMetadataFile(this, path);
        }

        u8 gap_0[0x5C];
    private:
        static inline auto ms_pLoadMetadataFile = (void(__thiscall*)(audMetadataManager*, const char*))IVSDKEx::PatternScanner::Get("audMetadataManager", "LoadMetadataFile");
    };
    VALIDATE_SIZE(audMetadataManager, 0x5C);
}