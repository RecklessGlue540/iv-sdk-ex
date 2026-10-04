#pragma once

#include "../../Common.h"

#include <cstdio>

class CGenericGameStorage
{
public:
    // Set 'slot' to -1 for an autosave.
    static __forceinline s32 BeginGameSave(s32 slot)
    {
        ms_pBeginGameSave(slot);
    }

    static __forceinline s32 BeginGameLoad(u32 slot)
    {
        ms_pBeginGameLoad(slot);
    }

    static __forceinline const char* GetDefaultPcSaveFileName()
    {
        return "SGTA4";
    }

    static __forceinline void MakeValidSaveName(char* saveName, u32 slot)
    {
        sprintf(saveName, "%s%02d", GetDefaultPcSaveFileName(), slot);
    }

    static __forceinline bool SaveDataToWorkBuffer(void* data, s32 size)
    {
        return ms_pSaveDataToWorkBuffer(data, size);
    }

    static __forceinline bool LoadDataFromWorkBuffer(void* data, s32 size)
    {
        return ms_pLoadDataFromWorkBuffer(data, size);
    }

public:
    // Name of the currently loaded save file.
    static inline char* ms_NameOfFileOnDisc = (char*)IVSDKEx::PatternScanner::Get("CGenericGameStorage", "ms_NameOfFileOnDisc");
    // Name of the last mission passed.
    static inline auto ms_NameToDisplay = (wchar_t*)IVSDKEx::PatternScanner::Get("CGenericGameStorage", "ms_NameToDisplay");

private:
    static inline auto ms_pBeginGameSave            = (s32(__cdecl*)(s32))IVSDKEx::PatternScanner::Get("CGenericGameStorage", "BeginGameSave");
    static inline auto ms_pBeginGameLoad            = (s32(__cdecl*)(s32))IVSDKEx::PatternScanner::Get("CGenericGameStorage", "BeginGameLoad");
    static inline auto ms_pSaveDataToWorkBuffer     = (bool(__cdecl*)(void*, s32))IVSDKEx::PatternScanner::Get("CGenericGameStorage", "SaveDataToWorkBuffer");
    static inline auto ms_pLoadDataFromWorkBuffer   = (bool(__cdecl*)(void*, s32))IVSDKEx::PatternScanner::Get("CGenericGameStorage", "LoadDataFromWorkBuffer");
};