#pragma once

#include "../../../Common.h"
#include "../../../deps/injector/injector.hpp"

namespace rage
{
    class fiDevice
    {
    public:
        __forceinline u32 GetFileSize()
        {
            ((void(__thiscall*)(fiDevice*))(vft[12]))(this);
        }

        static __forceinline bool Mount(const char* path, fiDevice* device, bool a3)
        {
            return ms_pMount(path, device, a3);
        }

    public:
        u32* vft;

        static inline int& g_nMaxMountPoints = **(int**)IVSDKEx::MemoryScanner::Get("fiDevice", "g_nMaxMountPoints", 2);

    private:
        static inline auto ms_pMount = (char(__cdecl*)(const char*, fiDevice*, int))IVSDKEx::MemoryScanner::Get("fiDevice", "Mount");
    };


    class fiDeviceLocal : public fiDevice
    {
    public:
        u8 gap_4[0x20C];

    private:
        static inline u32 ms_pVFT = **(u32**)IVSDKEx::MemoryScanner::GetVTable(".?AVfiDeviceLocal@rage@@");
    };
    VALIDATE_SIZE(fiDeviceLocal, 0x210);
};