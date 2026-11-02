#pragma once

#include "../../../Common.h"

namespace rage
{
    class audRpf
    {
    public:
        static __forceinline void MountArchive(const char* fileName, const char* mountPoint)
        {
            ms_pMountArchive(fileName, mountPoint);
        }

    private:
        static inline auto ms_pMountArchive = (void(__cdecl*)(const char*, const char*))IVSDKEx::PatternScanner::Get("audRpf", "MountArchive");
    };
}