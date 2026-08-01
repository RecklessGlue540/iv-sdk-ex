#pragma once

#include "../../Common.h"

class CFileMgr
{
public:
    static __forceinline u8* OpenFile(char* filePath, char* mode)
    {
        return ms_pOpenFile(filePath, mode);
    }

    static __forceinline void CloseFile(u8* file)
    {
        ms_pCloseFile(file);
    }

    static __forceinline char* ReadLine(u8* file, bool replaceDemilitersWithSpaces)
    {
        return ms_pReadLine(file, replaceDemilitersWithSpaces);
    }

private:
    static inline auto ms_pOpenFile  = (u8*(__cdecl*)(char*, char*))IVSDKEx::PatternScanner::Get("CFileMgr", "OpenFile");
    static inline auto ms_pCloseFile = (void(__cdecl*)(u8*))IVSDKEx::PatternScanner::Get("CFileMgr", "CloseFile");
    static inline auto ms_pReadLine  = (char* (__cdecl*)(u8*, bool))IVSDKEx::PatternScanner::Get("CFileMgr", "ReadLine");
};