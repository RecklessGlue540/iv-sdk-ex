#pragma once

#include "../../../Common.h"
#include "../../../deps/injector/injector.hpp"

namespace rage
{
    class fiDeviceLocal
    {
        u32 vft = **(u32**)IVSDKEx::PatternScanner::Get("fiDeviceLocal", "m_pVFTable", 1);
        u8 gap_4[0x20C];
    };
    VALIDATE_SIZE(fiDeviceLocal, 0x210);


    class fiDevice
    {
    public:
        __forceinline u32 SetPath(const char* path, bool absolute)
        {
            return ms_pSetPath(this, path, absolute);
        }

        __forceinline u32 SetMountPath(const char* path)
        {
            return ms_pSetMountPath(this, path);
        }

        __forceinline u32 Close()
        {
            return ms_pClose(this);
        }

        __forceinline u32 GetLength()
        {
            uintptr_t* vft = *(uintptr_t**)this;
            ((void(__thiscall*)(fiDevice*))(vft[12]))(this);
        }

        static __forceinline bool Mount(const char* path, fiDeviceLocal* device, bool a3)
        {
            return ms_pMount(path, device, a3);
        }

    public:
        u32 vft = **(u32**)IVSDKEx::PatternScanner::Get("fiDevice", "m_pVFTable", 2);
        u8 gap_4[0x20C];

        static inline int& g_nMaxMountPoints = **(int**)IVSDKEx::PatternScanner::Get("fiDevice", "g_nMaxMountPoints", 2);

    private:
        static inline auto ms_pSetPath      = (u32(__thiscall*)(fiDevice*, char*, bool))IVSDKEx::PatternScanner::Get("fiDevice", "SetPath");
        static inline auto ms_pSetMountPath = (u32(__thiscall*)(fiDevice*, const char*))IVSDKEx::PatternScanner::Get("fiDevice", "SetMountPath");
        static inline auto ms_pClose        = (u32(__thiscall*)(fiDevice*))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("fiDevice", "Close")).get();
        static inline auto ms_pMount        = (char(__cdecl*)(const char*, fiDeviceLocal*, int))IVSDKEx::PatternScanner::Get("fiDevice", "Mount");
    };
    VALIDATE_SIZE(fiDevice, 0x210);
};