#pragma once

#include "../../Common.h"

class CStreamingEngine
{
public:
    static void __forceinline AddImageToList(const char* filePath, u8 a2, u32 flags)
    {
        ms_pAddImageToList(filePath, a2, flags);
    }

private:
    static inline auto ms_pAddImageToList = (void(__cdecl*)(const char*, u8, u32))IVSDKEx::PatternScanner::Get("CStreamingEngine", "AddImageToList");
};