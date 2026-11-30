#pragma once

#include <string_view>
#include <string>
#include <vector>
#include <unordered_map>
#include <fstream>

namespace IVSDKEx
{
    class MemoryScanner
    {
    public:
        MemoryScanner() = delete;

        static uintptr_t Get(std::string_view section, std::string_view key, uint32_t offset = 0, uint32_t index = 0);
        static uintptr_t GetVTable(std::string_view mangledName);

    private:
        static void Init();
        static void ReadConfigFile(std::ifstream& file, bool isPatternsFile);

    private:
        struct AddressMapKey
        {
            AddressMapKey() = default;
            AddressMapKey(std::string_view section, std::string_view key)
                : Section(section), Key(key)
            {
            }

            bool operator==(const AddressMapKey& rhs) const
            {
                return Section == rhs.Section && Key == rhs.Key;
            }

            std::string Section;
            std::string Key;
        };

        struct AddressMapKeyHasher
        {
            std::size_t operator()(const AddressMapKey& key) const
            {
                std::size_t a = std::hash<std::string>{}(key.Section);
                std::size_t b = std::hash<std::string>{}(key.Key);

                return a ^ (b << 1);
            }
        };

        struct AddressCache
        {
            ~AddressCache();
            AddressCache() = default;

            std::unordered_map<AddressMapKey, std::vector<uintptr_t>, AddressMapKeyHasher> Map;
            std::string ConfigPath;
        };

    public:
        static inline AddressCache ms_Addresses;
        static inline uintptr_t ms_BaseAddress = 0;
        static inline uintptr_t ms_ReadOnlyDataSectionBegin = 0;
        static inline uintptr_t ms_ReadOnlyDataSectionEnd   = 0;
        static inline uintptr_t ms_InitDataSectionBegin = 0;
        static inline uintptr_t ms_InitDataSectionEnd = 0;
    };
}