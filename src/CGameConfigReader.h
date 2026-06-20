#pragma once

#include "Common.h"

class CDataFileMgr
{
public:
    void ParseLine(const char* fileName)
    {
        ms_pParseLine(this, fileName);
    }

public:
    struct DataFile
    {
        char m_Path[128];
        uint32_t m_Type;
        uint32_t m_NextIndex;
    };

public:
    uint8_t m_Files[0x8];
    uint8_t m_DisabledFiles[0x8];
    char m_FileTypeNames[52][32];
    uint8_t field_690[0x88];

private:
    static inline auto ms_pParseLine = (void(__thiscall*)(CDataFileMgr*, const char*))IVSDKEx::PatternScanner::Get("CDataFileMgr", "ParseLine");
};
VALIDATE_SIZE(CDataFileMgr, 0x718);

inline CDataFileMgr*& gDataFileMgr = *(CDataFileMgr**)IVSDKEx::PatternScanner::Get("CDataFileMgr", "gDataFileMgr", 2);