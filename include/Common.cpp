#define WIN32_LEAN_AND_MEAN

#pragma comment(lib, "version.lib")

#include "Common.h"

#include <string>
#include <windows.h>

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
}