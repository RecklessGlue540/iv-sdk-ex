#pragma once

#include "PatternScanner.h"

#include <cstdint>

class CStreamingEngine
{
public:
    void AddImageToList(const char* sPath, uint8_t unk1, int32_t unkNeg1)
    {
        ms_pAddImageToList(sPath, unk1, unkNeg1);
    }

private:
    static inline auto ms_pAddImageToList = (void(__cdecl*)(const char*, uint8_t, int32_t))IVSDKEx::PatternScanner::Get("CStreamingEngine", "AddImageToList");
};