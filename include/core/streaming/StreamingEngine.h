#pragma once

#include "StreamingInfo.h"

class CStreamingInfoManager;


class CStreamingEngine
{
public:
    static void __forceinline AddImageToList(const char* filePath, u8 a2, u32 flags)
    {
        ms_pAddImageToList(filePath, a2, flags);
    }

public:
    static inline CStreamingInfoManager& ms_info = **(CStreamingInfoManager**)IVSDKEx::PatternScanner::Get("CStreamingEngine", "ms_info", 2);
    static inline CModuleDescArray& ms_modules   = **(CModuleDescArray**)IVSDKEx::PatternScanner::Get("CStreamingEngine", "ms_modules", 1);

private:
    static inline auto ms_pAddImageToList = (void(__cdecl*)(const char*, u8, u32))IVSDKEx::PatternScanner::Get("CStreamingEngine", "AddImageToList");
};