#pragma once

#include "../../../Common.h"
#include "../../../deps/injector/injector.hpp"

namespace rage
{
    class fiDeviceLocal
    {
        u32 vft = **(u32**)IVSDKEx::PatternScanner::Get("fiDeviceLocal", "vft", 1);
        u8 gap_4[0x20C];
    };
    VALIDATE_SIZE(fiDeviceLocal, 0x210);


    class fiDevice
    {
    public:
        __forceinline u32 GetFileSize()
        {
            u32* vft = *(u32**)this;
            ((void(__thiscall*)(fiDevice*))(vft[12]))(this);
        }

        static __forceinline bool Mount(const char* path, fiDeviceLocal* device, bool a3)
        {
            return ms_pMount(path, device, a3);
        }

    public:
        static inline int& g_nMaxMountPoints = **(int**)IVSDKEx::PatternScanner::Get("fiDevice", "g_nMaxMountPoints", 2);

    private:
        static inline auto ms_pMount = (char(__cdecl*)(const char*, fiDeviceLocal*, int))IVSDKEx::PatternScanner::Get("fiDevice", "Mount");
    };
};