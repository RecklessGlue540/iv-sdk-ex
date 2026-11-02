#pragma once

#include "../../../Common.h"

namespace rage
{
    class fiPackfile
    {
    public:
        fiPackfile()
        {
            ms_pCtor(this);
        }

        __forceinline bool OpenPackfile(const char* path, char a2, char a3, int a4)
        {
            return ms_pOpenPackfile(this, path, a2, a3, a4);
        }

        __forceinline bool Mount(const char* mountPoint)
        {
            return ms_pMount(this, mountPoint);
        }

    public:
        u8 gap_0[0x478];

    private:
        static inline auto ms_pCtor         = (void(__thiscall*)(fiPackfile*))IVSDKEx::PatternScanner::Get("fiPackfile", "ctor");
        static inline auto ms_pOpenPackfile = (bool(__thiscall*)(fiPackfile*, const char*, char, char, int))IVSDKEx::PatternScanner::Get("fiPackfile", "OpenPackfile");
        static inline auto ms_pMount        = (bool(__thiscall*)(fiPackfile*, const char*))IVSDKEx::PatternScanner::Get("fiPackfile", "Mount");
    };
    VALIDATE_SIZE(fiPackfile, 0x478);
}