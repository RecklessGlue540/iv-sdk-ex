#pragma once

#include "Common.h"

namespace rage
{
    class fiPackfile
    {
    public:
        fiPackfile()
        {
            ms_pCtor(this);
        }

        bool OpenPackfile(char* path, char unk1_1, char unk2_0, int unk3_0or3)
        {
            return ms_pOpenPackfile(this, path, unk1_1, unk2_0, unk3_0or3);
        }

        bool Mount(char* mountPoint)
        {
            return ms_pMount(this, mountPoint);
        }

    public:
        uint8_t pad[0x478];         // 000-478

    private:
        static inline auto ms_pCtor         = (void(__thiscall*)(fiPackfile*))IVSDKEx::PatternScanner::Get("fiPackfile", "fiPackfile");
        static inline auto ms_pOpenPackfile = (bool(__thiscall*)(fiPackfile*, char*, char, char, int))IVSDKEx::PatternScanner::Get("fiPackfile", "OpenPackfile");
        static inline auto ms_pMount        = (bool(__thiscall*)(fiPackfile*, char*))IVSDKEx::PatternScanner::Get("fiPackfile", "Mount");
    };
    VALIDATE_SIZE(fiPackfile, 0x478);
}