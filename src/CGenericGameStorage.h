#pragma once

#include "Common.h"

#include <cstdio>

class CGenericGameStorage
{
public:
    // Set 'slot' to -1 for an autosave.
    static __forceinline int BeginGameSave(int32_t slot)
    {
        ms_pBeginGameSave(slot);
    }

    static __forceinline int BeginGameLoad(int32_t slot)
    {
        ms_pBeginGameLoad(slot);
    }

    static __forceinline const char* GetDefaultPcSaveFileName()
    {
        return "SGTA4";
    }

    static __forceinline void MakeValidSaveName(char* saveName, int slot)
    {
        sprintf(saveName, "%s%02d", GetDefaultPcSaveFileName(), slot);
    }

    static __forceinline bool SaveDataToWorkBuffer(void* data, int32_t size)
    {
        return ms_pSaveDataToWorkBuffer(data, size);
    }

    static __forceinline bool LoadDataFromWorkBuffer(void* data, int32_t size)
    {
        return ms_pLoadDataFromWorkBuffer(data, size);
    }

public:
    // Name of the currently loaded save file.
    static inline char* ms_NameOfFileOnDisc = (char*)IVSDKEx::PatternScanner::Get("CGenericGameStorage", "ms_NameOfFileOnDisc");

private:
    static inline auto ms_pBeginGameSave            = (int(__cdecl*)(int32_t))IVSDKEx::PatternScanner::Get("CGenericGameStorage", "BeginGameSave");
    static inline auto ms_pBeginGameLoad            = (int(__cdecl*)(int32_t))IVSDKEx::PatternScanner::Get("CGenericGameStorage", "BeginGameLoad");
    static inline auto ms_pSaveDataToWorkBuffer     = (bool(__cdecl*)(void*, int32_t))IVSDKEx::PatternScanner::Get("CGenericGameStorage", "SaveDataToWorkBuffer");
    static inline auto ms_pLoadDataFromWorkBuffer   = (bool(__cdecl*)(void*, int32_t))IVSDKEx::PatternScanner::Get("CGenericGameStorage", "LoadDataFromWorkBuffer");
};