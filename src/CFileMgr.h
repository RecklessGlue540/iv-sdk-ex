#pragma once

#include "Common.h"

class CFileMgr
{
public:
    static uint8_t* OpenFile(char* sPath, char* mode)
    {
        return ms_pOpenFile(sPath, mode);
    }

    static void CloseFile(uint8_t* file)
    {
        ms_pCloseFile(file);
    }

    static char* ReadLine(uint8_t* file, bool replaceDemilitersWithSpaces)
    {
        return ms_pReadLine(file, replaceDemilitersWithSpaces);
    }

private:
    static inline auto ms_pOpenFile  = (uint8_t*(__cdecl*)(char*, char*))IVSDKEx::PatternScanner::Get("CFileMgr", "OpenFile");
    static inline auto ms_pCloseFile = (void(__cdecl*)(uint8_t*))IVSDKEx::PatternScanner::Get("CFileMgr", "CloseFile");
    static inline auto ms_pReadLine  = (char* (__cdecl*)(uint8_t*, bool))IVSDKEx::PatternScanner::Get("CFileMgr", "ReadLine");
};