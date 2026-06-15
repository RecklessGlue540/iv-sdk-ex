#include <cassert>

class AddressSetter
{
public:
    static uint32_t GetVersionFromEXE()
    {
        TCHAR szFileName[MAX_PATH];

        GetModuleFileName(NULL, szFileName, MAX_PATH);

        DWORD  verHandle = 0;
        UINT   size = 0;
        LPBYTE lpBuffer = NULL;
        DWORD  verSize = GetFileVersionInfoSize(szFileName, &verHandle);

        if (verSize != NULL)
        {
            LPSTR verData = new char[verSize];

            if (GetFileVersionInfo(szFileName, verHandle, verSize, verData))
            {
                if (VerQueryValue(verData, TEXT("\\"), (VOID FAR * FAR*) & lpBuffer, &size))
                {
                    if (size)
                    {
                        VS_FIXEDFILEINFO* verInfo = (VS_FIXEDFILEINFO*)lpBuffer;
                        if (verInfo->dwSignature == 0xfeef04bd)
                        {
                            std::string str = std::to_string((verInfo->dwFileVersionMS >> 16) & 0xffff);
                            str += std::to_string((verInfo->dwFileVersionMS >> 0) & 0xffff);
                            str += std::to_string((verInfo->dwFileVersionLS >> 16) & 0xffff);
                            str += std::to_string((verInfo->dwFileVersionLS >> 0) & 0xffff);
                            delete[] verData;
                            return std::stoi(str);
                        }
                    }
                }
            }
            delete[] verData;
        }
        return 0;
    }

    // 1040 is too different to support in this project
    static void DetermineVersion()
    {
        uint32_t ver = GetVersionFromEXE();
        switch (ver)
        {
        case 1070:
            IVSDKEx::GameVer = IVSDKEx::VERSION_1070;
            break;
        case 1080:
            IVSDKEx::GameVer = IVSDKEx::VERSION_1080;
            break;
        default:
            IVSDKEx::GameVer = IVSDKEx::VERSION_NONE;
            break;
        }
    }

    static void Init()
    {
        DetermineVersion();
        msBaseAddress = (uint32_t)GetModuleHandle(NULL);
    }

    // note that the base address is added here and 0x400000 is not subtracted, so rebase your .idb to 0x0 or subtract it yourself
    template<typename T> 
    static T& GetRef(uint32_t addr1070, uint32_t addr1080)
    {
        if(!msBaseAddress)
        {
            Init();
        }

        if (IVSDKEx::GameVer == IVSDKEx::VERSION_1070) return *reinterpret_cast<T*>(msBaseAddress + addr1070);
        if (IVSDKEx::GameVer == IVSDKEx::VERSION_1080) return *reinterpret_cast<T*>(msBaseAddress + addr1080);
        return *reinterpret_cast<T*>(nullptr);
    }

    static uintptr_t Get(uint32_t addr1070, uint32_t addr1080)
    {
        if(!msBaseAddress)
        {
            Init();
        }

        if (IVSDKEx::GameVer == IVSDKEx::VERSION_1070) return msBaseAddress + addr1070;
        if (IVSDKEx::GameVer == IVSDKEx::VERSION_1080) return msBaseAddress + addr1080;
        return 0;
    }

private:
    static inline uint32_t msBaseAddress;
};