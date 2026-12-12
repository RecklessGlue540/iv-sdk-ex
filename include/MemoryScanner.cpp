#define WIN32_LEAN_AND_MEAN

#include "MemoryScanner.h"
#include "deps/Hooking.Patterns/Hooking.Patterns.h"

#include <windows.h>
#include <fstream>
#include <vector>
#include <algorithm>
#include <sstream>
#include <filesystem>

namespace IVSDKEx
{
    static std::string s_GameVersionStr{};
    static std::filesystem::path s_PluginWorkingDir{};

    void MemoryScanner::Init()
    {
        if(ms_BaseAddress)
            return;

        ms_BaseAddress = (uintptr_t)GetModuleHandle(nullptr);

        TCHAR szFileName[MAX_PATH];
        GetModuleFileName(nullptr, szFileName, MAX_PATH);

        DWORD  verHandle = 0;
        UINT   size = 0;
        LPBYTE lpBuffer = nullptr;
        DWORD  verSize = GetFileVersionInfoSize(szFileName, &verHandle);

        if(verSize)
        {
            LPSTR verData = new char[verSize];

            if(GetFileVersionInfo(szFileName, verHandle, verSize, verData))
            {
                if(VerQueryValue(verData, TEXT("\\"), (VOID FAR* FAR*)&lpBuffer, &size))
                {
                    if(size)
                    {
                        VS_FIXEDFILEINFO* verInfo = (VS_FIXEDFILEINFO*)lpBuffer;
                        if(verInfo->dwSignature == 0xfeef04bd)
                        {
                            s_GameVersionStr  = std::to_string((verInfo->dwFileVersionMS >> 16) & 0xffff);
                            s_GameVersionStr += std::to_string((verInfo->dwFileVersionMS >> 0) & 0xffff);
                            s_GameVersionStr += std::to_string((verInfo->dwFileVersionLS >> 16) & 0xffff);
                            s_GameVersionStr += std::to_string((verInfo->dwFileVersionLS >> 0) & 0xffff);
                        }
                    }
                }
            }

            delete[] verData;
        }

        auto dos = (const IMAGE_DOS_HEADER*)ms_BaseAddress;
        auto nt = (const IMAGE_NT_HEADERS32*)((const uint8_t*)ms_BaseAddress + dos->e_lfanew);
        
        IMAGE_SECTION_HEADER* section = IMAGE_FIRST_SECTION(nt);
        for(WORD i = 0; i < nt->FileHeader.NumberOfSections; i++, section++)
        {
            if(strncmp((char*)section->Name, ".rdata", 8) == 0)
            {
                ms_ReadOnlyDataSectionBegin = (uintptr_t)ms_BaseAddress + section->VirtualAddress;
                ms_ReadOnlyDataSectionEnd   = ms_ReadOnlyDataSectionBegin + section->Misc.VirtualSize;
            }
            if(strncmp((char*)section->Name, ".data", 7) == 0)
            {
                ms_InitDataSectionBegin = (uintptr_t)ms_BaseAddress + section->VirtualAddress;
                ms_InitDataSectionEnd   = ms_ReadOnlyDataSectionBegin + section->Misc.VirtualSize;
            }

            if(ms_ReadOnlyDataSectionBegin && ms_InitDataSectionBegin)
                break;
        }

        s_PluginWorkingDir = std::filesystem::current_path();

        std::string versionFilePath = s_PluginWorkingDir.string() + "\\" + "IVSDKEx." + s_GameVersionStr + ".ini";
        ms_Addresses.ConfigPath = versionFilePath;

        std::ifstream patternsFile(s_PluginWorkingDir.string() + "\\" + "IVSDKEx.Patterns.ini");
        std::ifstream versionFile(versionFilePath);

        if(!versionFile.good() && !patternsFile.good())
        {
            MessageBoxA(nullptr, "No config file was found. Make sure you installed the mod correctly.", "IVSDKEx", MB_ICONERROR);
            std::abort();
        }

        if(versionFile.good())
            ReadConfigFile(versionFile, false);
        else
            ReadConfigFile(patternsFile, true);
    }

    void MemoryScanner::ReadConfigFile(std::ifstream& file, bool isPatternsFile)
    {
        // if the patterns file is being read twice it means an address is not in the patterns or addresses config.
        static bool s_PatternsRead = false;
        if(s_PatternsRead)
            return;

        FILE* fp;
        if(isPatternsFile)
        {
            AllocConsole();
            freopen_s(&fp, "CONOUT$", "w", stdout);
            s_PatternsRead = true;
        }

        std::string line;
        std::size_t linesRead = 0;
        std::size_t numLines = 0;
        std::string section;
        std::stringstream errors;
        size_t numErrors = 0;

        // get the number of lines to use as a progress indicator.
        while(std::getline(file, line))
            ++numLines;

        file.clear();
        file.seekg(0, std::ios::beg);

        while(std::getline(file, line))
        {
            linesRead++;

            size_t start = line.find_first_not_of(" \t\r\n");

            if(start == std::string::npos)
                continue;
            // skip comments
            if(line[start] == ';' || line[start] == '#')
                continue;

            // read section
            if(line[start] == '[')
            {
                size_t end = line.find(']', start);
                if(end != std::string::npos)
                {
                    section = line.substr(start + 1, end - start - 1);
                }
                continue;
            }

            // read key and value(s)
            size_t delimPos = line.find('=', start);
            if(delimPos != std::string::npos)
            {
                std::string key = line.substr(start, delimPos - start);
                key.erase(key.find_last_not_of(" \t") + 1);
                auto mapKey = AddressMapKey{section, key};

                size_t valueStart = line.find_first_not_of(" \t", delimPos + 1);
                if(valueStart != std::string::npos)
                {
                    std::string value = line.substr(valueStart);
                    value.erase(value.find_last_not_of(" \t\r\n") + 1);

                    // relative offset
                    if(value.find("0x") == 0 || value.find("0X") == 0)
                    {
                        // multiple offsets
                        if(value.find(",") != value.npos)
                        {
                            std::stringstream valueSS{value};
                            while(std::getline(valueSS, value, ','))
                            {
                                auto start = value.find_first_not_of(" \t");
                                auto end = value.find_last_not_of(" \t");
                                if(start != std::string::npos)
                                {
                                    std::string addrStr = value.substr(start, end - start + 1);
                                    uintptr_t addr = (uintptr_t)std::stoul(addrStr, nullptr, 16);
                                    ms_Addresses.Map[mapKey].emplace_back(ms_BaseAddress + addr);
                                }
                            }
                        }
                        // one offset
                        else
                        {
                            uintptr_t addr = (uintptr_t)std::stoul(value, nullptr, 16);
                            ms_Addresses.Map[mapKey].emplace_back(ms_BaseAddress + addr);
                        }
                    }
                    // pattern
                    else
                    {
                        float progress = ((float)linesRead / (float)numLines) * 100.0f;
                        printf("[IVSDKEX] (%.3f%%) Scanning pattern for section \"%s\" and key \"%s\"\n", progress, section.c_str(), key.c_str());

                        hook::pattern pattern;
                        bool foundMatches = false;
                        // multiple patterns
                        if(value.find(",") != value.npos)
                        {
                            std::stringstream valueSS{value};
                            while(std::getline(valueSS, value, ','))
                            {
                                auto start = value.find_first_not_of(" \t");
                                auto end = value.find_last_not_of(" \t");
                                if(start != std::string::npos)
                                {
                                    std::string patternStr = value.substr(start, end - start + 1);

                                    pattern = hook::pattern(patternStr);
                                    foundMatches = foundMatches || !pattern.empty();

                                    for(size_t i = 0; i < pattern.size(); i++)
                                    {
                                        uintptr_t addr = (uintptr_t)pattern.get(i).get<uintptr_t>(0);
                                        ms_Addresses.Map[mapKey].emplace_back(addr);
                                    }
                                }
                            }
                        }
                        // one pattern
                        else
                        {
                            float progress = ((float)linesRead / (float)numLines) * 100.0f;
                            printf("[IVSDKEX] (%.3f%%) Scanning pattern for section \"%s\" and key \"%s\"\n", progress, section.c_str(), key.c_str());

                            pattern = hook::pattern(value);
                            foundMatches = foundMatches || !pattern.empty();

                            for(size_t i = 0; i < pattern.size(); i++)
                            {
                                uintptr_t addr = (uintptr_t)pattern.get(i).get<uintptr_t>(0);
                                ms_Addresses.Map[mapKey].emplace_back(addr);
                            }
                        }

                        if(!foundMatches && numErrors < 10)
                        {
                            errors << section << ", " << key << '\n';
                            numErrors++;
                        }
                    }
                }
            }
        }

        if(numErrors != 0)
        {
            std::string errorsStr = "No matches were found for the following pattern section key pairs:\n";
            errorsStr.append(errors.str());
            errorsStr.append("\nGame Version: ").append(s_GameVersionStr);
            MessageBoxA(nullptr, errorsStr.c_str(), "IVSDKEx", MB_ICONERROR);

            if(isPatternsFile)
            {
                freopen_s(&fp, "NUL", "w", stdout);
                FreeConsole();
            }

            std::abort();
        }

        if(isPatternsFile)
        {
            freopen_s(&fp, "NUL", "w", stdout);
            FreeConsole();
        }
    }

    uintptr_t MemoryScanner::Get(std::string_view section, std::string_view key, uint32_t offset, uint32_t index)
    {
        Init();

        auto mapKey = AddressMapKey{section, key};
        if(ms_Addresses.Map.contains(mapKey))
        {
            return ms_Addresses.Map[mapKey].at(index) + offset;
        }

        std::ifstream patternsFile("IVSDKEx.Patterns.ini");
        ReadConfigFile(patternsFile, true);

        if(ms_Addresses.Map.contains(mapKey))
        {
            return ms_Addresses.Map[mapKey].at(index) + offset;
        }
        else
        {
            MessageBoxA(nullptr, std::string("Config file has no entry for section \"" + std::string(section) + "\" and key \"" + std::string(key) + "\"").c_str(), "IVSDKEx", MB_ICONERROR);
            std::abort();
            return 0;
        }
    }

    static inline std::string HexStringFromString(std::string_view str)
    {
        char hexStr[1024]{};
        for(size_t i = 0; i < str.size(); i++)
        {
            char hex[3]{};
            snprintf(hex, 3, "%02X", str[i]);
            strcat(hexStr, hex);
            if(i != str.size() - 1)
                strcat(hexStr, " ");
        }

        return std::string{hexStr};
    }

    static inline std::string HexStringFromPtr(uintptr_t ptr)
    {
        char hexStr[12]{};
        snprintf(hexStr, 12, "%02X %02X %02X %02X",
                 ptr & 0xFF,
                (ptr >> 8) & 0xFF,
                (ptr >> 16) & 0xFF,
                (ptr >> 24) & 0xFF);

        return std::string{hexStr};
    }

    uintptr_t MemoryScanner::GetVTable(std::string_view mangledName)
    {
        Init();

        uintptr_t typeDesc = 0;

        auto pattern = hook::pattern(ms_InitDataSectionBegin, ms_InitDataSectionEnd, HexStringFromString(mangledName));
        if(!pattern.empty())
            typeDesc = (uintptr_t)pattern.get(0).get<uintptr_t>(-0x8);

        pattern = hook::pattern(ms_ReadOnlyDataSectionBegin, ms_ReadOnlyDataSectionEnd, HexStringFromPtr(typeDesc));
        for(size_t i = 0; i < pattern.size() && typeDesc; i++)
        {
            uintptr_t objLocator = (uintptr_t)pattern.get(i).get<uintptr_t>(-0xC);
            // may be a reference from a base class descriptor so we do some extra checks to make sure it's a complete object allocator.
            if(objLocator && *(uint32_t*)objLocator == 0)
            {
                // should point to the class descriptor in the rdata segment if it's a complete object allocator
                if(*(uint32_t*)(objLocator + 0x10) >= ms_ReadOnlyDataSectionBegin && *(uint32_t*)(objLocator + 0x10) <= ms_ReadOnlyDataSectionEnd)
                {
                    auto vftPattern = hook::pattern(ms_ReadOnlyDataSectionBegin, ms_ReadOnlyDataSectionEnd, HexStringFromPtr(objLocator));
                    if(vftPattern.empty())
                        continue;
                    return (uintptr_t)vftPattern.get(0).get<uintptr_t>(0x4);
                }
            }
        }

        char error[1024]{};
        sprintf(error, "VTable for class/struct \"%s\" was not found.", std::string(mangledName).c_str());
        MessageBoxA(nullptr, error, "IVSDKEx", MB_ICONERROR);
        std::abort();

        return 0;
    }

    MemoryScanner::AddressCache::~AddressCache()
    {
        std::vector<std::pair<AddressMapKey, std::vector<uintptr_t>>> sortedMap{Map.begin(), Map.end()};
        std::sort(sortedMap.begin(), sortedMap.end(), [](const auto& a, const auto& b)
        {
            return a.first.Section < b.first.Section;
        });
        
        std::ofstream file(ConfigPath);
        file << "; This is an auto-generated file. Do not edit it.\n";
        std::string prevSection;
        for(const auto& pair : sortedMap)
        {
            if(prevSection != pair.first.Section)
            {
                prevSection = pair.first.Section;
                file << "[" << pair.first.Section << "]\n";
            }

            file << pair.first.Key << "=";
            for(size_t i = 0; i < pair.second.size(); i++)
            {
                file << "0x" << std::hex << pair.second[i] - ms_BaseAddress;
                if(i + 1 != pair.second.size())
                    file << ", ";
            }
            file << '\n';
        }
    }
}