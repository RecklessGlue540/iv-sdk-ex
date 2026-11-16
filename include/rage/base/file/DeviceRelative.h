#pragma once

#include "DeviceCommon.h"
#include <cstring>

namespace rage
{
    class fiDeviceRelative : public fiDevice
    {
    public:
        __forceinline u32 Init(const char* path, bool absolute)
        {
            return ms_pInit(this, path, absolute);
        }

        __forceinline void MountAs(const char* path)
        {
            if(Mount(path, this, field_20C))
            {
                if(path)
                    m_PathLen = strlen(path) - 1;
                else
                    m_PathLen = -1;
            }
        }

    public:
        static u32 vft = **(u32**)IVSDKEx::MemoryScanner::GetVTable(".?AVfiDeviceRelative@rage@@");
        char m_Directory[512];
        fiDeviceLocal* m_LocalDevice;
        s32 m_PathLen;
        s8 field_20C;
        s8 gap_20D[2];
        s8 field_20F;

    private:
        static inline auto ms_pInit = (u32(__thiscall*)(fiDevice*, const char*, bool))IVSDKEx::MemoryScanner::Get("fiDeviceRelative", "Init");
    };
    VALIDATE_SIZE(fiDeviceRelative, 0x210);
};