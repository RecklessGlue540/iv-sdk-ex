#pragma once

#include "../../Common.h"

namespace rage
{
    class fiStream; // TODO: fiStream
}

class CFileMgr
{
public:
    static __forceinline rage::fiStream* OpenFile(const char* filePath, const char* mode)
    {
        return ms_pOpenFile(filePath, mode);
    }

    static __forceinline void CloseFile(rage::fiStream* file)
    {
        ms_pCloseFile(file);
    }

    static __forceinline char* ReadLine(rage::fiStream* file, bool replaceDemilitersWithSpaces)
    {
        return ms_pReadLine(file, replaceDemilitersWithSpaces);
    }

private:
    static inline auto ms_pOpenFile  = (rage::fiStream *(__cdecl*)(const char*, const char*))IVSDKEx::PatternScanner::Get("CFileMgr", "OpenFile");
    static inline auto ms_pCloseFile = (void(__cdecl*)(rage::fiStream*))IVSDKEx::PatternScanner::Get("CFileMgr", "CloseFile");
    static inline auto ms_pReadLine  = (char* (__cdecl*)(rage::fiStream*, bool))IVSDKEx::PatternScanner::Get("CFileMgr", "ReadLine");
};