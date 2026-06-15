#pragma once

#include <cstdint>
#include <cassert>

namespace IVSDKEx
{
    class VersionMgr
    {
    public:
        VersionMgr() = delete;

        static void Init();

        static inline uint32_t GetGameVersion()
        {
            return msGameVersion;
        }

        // note that the base address is added here and 0x400000 is not subtracted, so rebase your .idb to 0x0 or subtract it yourself
        template<typename T>
        static T& GetRef(uint32_t addr1070, uint32_t addr1080)
        {
            assert(msBaseAddress);

            if(msGameVersion == 1070)
                return *reinterpret_cast<T*>(msBaseAddress + addr1070);
            if(msGameVersion == 1080)
                return *reinterpret_cast<T*>(msBaseAddress + addr1080);

            return *reinterpret_cast<T*>(nullptr);
        }

        static uintptr_t GetPtr(uint32_t addr1070, uint32_t addr1080)
        {
            assert(msBaseAddress);

            if(msGameVersion == 1070)
                return msBaseAddress + addr1070;
            if(msGameVersion == 1080)
                return msBaseAddress + addr1080;

            return 0;
        }

    private:
        static void SetGameVersion();

    private:
        static inline uintptr_t msBaseAddress = 0;
        static inline uint32_t msGameVersion = 0;
    };

    inline int GetGameVersion()
    {
        return VersionMgr::GetGameVersion();
    }
}