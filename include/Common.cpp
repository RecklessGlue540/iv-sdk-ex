#define WIN32_LEAN_AND_MEAN

#pragma comment(lib, "version.lib")

#include "Common.h"

#include <string>
#include <windows.h>

static s32(__stdcall* g_SetProtectedDWORD)(void* buffer, u32 offset, const s32* value); // GetProcAddress(GetXLiveModule(), MAKEINTRESOURCEA(5021));

namespace IVSDKEx
{
    u32 GetGameVersion()
    {
        static uint32_t version = 0;

        if(version != 0)
            return version;

        TCHAR szFileName[MAX_PATH];
        GetModuleFileName(NULL, szFileName, MAX_PATH);

        DWORD  verHandle = 0;
        UINT   size = 0;
        LPBYTE lpBuffer = NULL;
        DWORD  verSize = GetFileVersionInfoSize(szFileName, &verHandle);

        if(verSize != NULL)
        {
            LPSTR verData = new char[verSize];

            if(GetFileVersionInfo(szFileName, verHandle, verSize, verData))
            {
                if(VerQueryValue(verData, TEXT("\\"), (VOID FAR * FAR*) & lpBuffer, &size))
                {
                    if(size)
                    {
                        VS_FIXEDFILEINFO* verInfo = (VS_FIXEDFILEINFO*)lpBuffer;
                        if(verInfo->dwSignature == 0xfeef04bd)
                        {
                            std::string str = std::to_string((verInfo->dwFileVersionMS >> 16) & 0xffff);
                            str += std::to_string((verInfo->dwFileVersionMS >> 0) & 0xffff);
                            str += std::to_string((verInfo->dwFileVersionLS >> 16) & 0xffff);
                            str += std::to_string((verInfo->dwFileVersionLS >> 0) & 0xffff);
                            version = std::stoi(str);
                        }
                    }
                }
            }
            delete[] verData;
        }

        return version;
    }

    static HMODULE GetXLiveModule()
    {
        static HMODULE xlive = LoadLibrary(L"xlive.dll");
        return xlive;
    }

    static s32 __stdcall GetProtectedDWORD_CE(const void* protectedBuffer, u32 offset, s32* value)
    {
        return ((s32*)protectedBuffer)[offset];
    }

    static u8 __stdcall GetProtectedByte_CE(const void* protectedBuffer, u32 offset, u8* value)
    {
        return ((u8*)protectedBuffer)[offset];
    }

    static void __stdcall SetProtectedDWORD_CE(void* protectedBuffer, u32 offset, s32 value)
    {
        ((s32*)protectedBuffer)[offset] = value;
    }

    static void __stdcall SetProtectedByte_CE(void* protectedBuffer, u32 offset, u8 value)
    {
        ((s32*)protectedBuffer)[offset] = value;
    }

    s32 GetProtectedDWORD(const void* protectedBuffer, u32 offset)
    {
        static auto s_Impl = GetXLiveModule() ? (s32(__stdcall*)(const void*, u32, s32*))GetProcAddress(GetXLiveModule(), MAKEINTRESOURCEA(5020)) : GetProtectedDWORD_CE;

        s32 value = -1;
        s_Impl(protectedBuffer, offset, &value);
        return value;
    }

    u8 GetProtectedByte(const void* protectedBuffer, u32 offset)
    {
        static auto s_Impl = GetXLiveModule() ? (u8(__stdcall*)(const void*, u32, u8*))GetProcAddress(GetXLiveModule(), MAKEINTRESOURCEA(5018)) : GetProtectedByte_CE;

        u8 value = 0;
        s_Impl(protectedBuffer, offset, &value);
        return value;
    }

    void SetProtectedDWORD(void* protectedBuffer, u32 offset, s32 value)
    {
        static auto s_Impl = GetXLiveModule() ? (void(__stdcall*)(void*, u32, s32))GetProcAddress(GetXLiveModule(), MAKEINTRESOURCEA(5021)) : SetProtectedDWORD_CE;

        s_Impl(protectedBuffer, offset, value);
    }

    void SetProtectedByte(void* protectedBuffer, u32 offset, u8 value)
    {
        static auto s_Impl = GetXLiveModule() ? (void(__stdcall*)(void*, u32, u8))GetProcAddress(GetXLiveModule(), MAKEINTRESOURCEA(5019)) : SetProtectedByte_CE;

        s_Impl(protectedBuffer, offset, value);
    }
}