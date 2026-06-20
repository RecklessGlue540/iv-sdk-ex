#pragma once

#include "Common.h"
#include "injector/injector.hpp"

namespace rage
{
    class fiDeviceLocal
    {
        uint32_t m_pVFTable = **(uint32_t**)IVSDKEx::PatternScanner::Get("fiDeviceLocal", "m_pVFTable", 1);
        uint8_t pad[0x20C];
    };
    VALIDATE_SIZE(fiDeviceLocal, 0x210);

    class fiDevice
    {
    public:
        uint32_t SetPath(char* path, bool bAbsolute)
        {
            return ms_pSetPath(this, path, bAbsolute);
        }

        uint32_t SetMountPath(char* path)
        {
            return ms_pSetMountPath(this, path);
        }

        static bool Mount(char* path, fiDeviceLocal* device, bool bUnk1)
        {
            return ms_pMount(path, device, bUnk1);
        }

        uint32_t Close()
        {
            return ms_pClose(this);
        }

        uint32_t GetLength()
        {
            uintptr_t* vft = *(uintptr_t**)this;
            ((void(__thiscall*)(fiDevice*))(vft[12]))(this);
        }

    public:
        uint32_t m_pVFTable = **(uint32_t**)IVSDKEx::PatternScanner::Get("fiDevice", "m_pVFTable", 2);
        uint8_t pad[0x20C];

        static inline int& g_nMaxMountPoints = **(int**)IVSDKEx::PatternScanner::Get("fiDevice", "g_nMaxMountPoints", 2);

    private:
        static inline auto ms_pSetPath      = (uint32_t(__thiscall*)(fiDevice*, char*, bool))IVSDKEx::PatternScanner::Get("fiDevice", "SetPath");
        static inline auto ms_pSetMountPath = (uint32_t(__thiscall*)(fiDevice*, const char*))IVSDKEx::PatternScanner::Get("fiDevice", "SetMountPath");
        static inline auto ms_pClose        = (uint32_t(__thiscall*)(fiDevice*))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("fiDevice", "Close")).get();
        static inline auto ms_pMount        = (char(__cdecl*)(const char*, fiDeviceLocal*, int))IVSDKEx::PatternScanner::Get("fiDevice", "Mount");
    };
    VALIDATE_SIZE(fiDevice, 0x210);
};