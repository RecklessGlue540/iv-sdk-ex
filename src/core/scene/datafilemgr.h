#pragma once

#include "../../rage/base/atl/Array.h"

class CDataFileMgr
{
public:
    // TODO: This sucks. Add a function that take a file type and file name as arguments.

    // Adds a file to the CDataFileMgr files.
    __forceinline void ParseLine(const char* fileName)
    {
        ms_pParseLine(this, fileName);
    }

public:
    struct DataFile
    {
        char m_Path[128];
        u32 m_Type;
        u32 m_NextIndex;
    };

public:
    rage::atArray<DataFile> m_Files;
    rage::atArray<DataFile> m_DisabledFiles;
    char m_FileTypeNames[52][32];
    DataFile m_LastType;

private:
    static inline auto ms_pParseLine = (void(__thiscall*)(CDataFileMgr*, const char*))IVSDKEx::PatternScanner::Get("CDataFileMgr", "ParseLine");
};
VALIDATE_SIZE(CDataFileMgr, 0x718);

inline CDataFileMgr*& gDataFileMgr = *(CDataFileMgr**)IVSDKEx::PatternScanner::Get("CDataFileMgr", "gDataFileMgr", 2);