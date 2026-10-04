#define WIN32_LEAN_AND_MEAN

#include "PatternScanner.h"
#include "deps/Hooking.Patterns/Hooking.Patterns.h"

#include <windows.h>
#include <fstream>
#include <vector>
#include <algorithm>
#include <sstream>
#include <filesystem>

namespace IVSDKEx
{
    static std::string sGameVersionStr{};
    static std::filesystem::path sPluginWorkingDir{};

    void PatternScanner::Init()
    {
        if(msBaseAddress)
            return;

        msBaseAddress = (uintptr_t)GetModuleHandle(nullptr);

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
                            sGameVersionStr  = std::to_string((verInfo->dwFileVersionMS >> 16) & 0xffff);
                            sGameVersionStr += std::to_string((verInfo->dwFileVersionMS >> 0) & 0xffff);
                            sGameVersionStr += std::to_string((verInfo->dwFileVersionLS >> 16) & 0xffff);
                            sGameVersionStr += std::to_string((verInfo->dwFileVersionLS >> 0) & 0xffff);
                        }
                    }
                }
            }

            delete[] verData;
        }

        sPluginWorkingDir = std::filesystem::current_path();

        std::string versionFilePath = sPluginWorkingDir.string() + "\\" + "IVSDKEx." + sGameVersionStr + ".ini";
        msAddresses.ConfigPath = versionFilePath;

        std::ifstream patternsFile(sPluginWorkingDir.string() + "\\" + "IVSDKEx.Patterns.ini");
        std::ifstream versionFile(versionFilePath);

        if(!versionFile.good() && !patternsFile.good())
        {
            MessageBoxA(nullptr, "No config file was found. Make sure you installed the mod correctly.", "IVSDKEx", MB_ICONERROR);
            std::abort();
        }

        if(versionFile.good())
            ReadConfigFile(versionFile);
        else
            ReadConfigFile(patternsFile);
    }

    void IVSDKEx::PatternScanner::ReadConfigFile(std::ifstream& file)
    {
        std::string line;
        std::string section;
        std::stringstream errors;
        uint32_t numErrors = 0;

        while(std::getline(file, line))
        {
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
                                    msAddresses.Map[mapKey].emplace_back(msBaseAddress + addr);
                                }
                            }
                        }
                        // one offset
                        else
                        {
                            uintptr_t addr = (uintptr_t)std::stoul(value, nullptr, 16);
                            msAddresses.Map[mapKey].emplace_back(msBaseAddress + addr);
                        }
                    }
                    // pattern
                    else
                    {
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
                                        msAddresses.Map[mapKey].emplace_back(addr);
                                    }
                                }
                            }
                        }
                        // one pattern
                        else
                        {
                            pattern = hook::pattern(value);
                            foundMatches = foundMatches || !pattern.empty();

                            for(size_t i = 0; i < pattern.size(); i++)
                            {
                                uintptr_t addr = (uintptr_t)pattern.get(i).get<uintptr_t>(0);
                                msAddresses.Map[mapKey].emplace_back(addr);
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
            errorsStr.append("\nGame Version: ").append(sGameVersionStr);
            MessageBoxA(nullptr, errorsStr.c_str(), "IVSDKEx", MB_ICONERROR);
            std::abort();
        }
    }

    uintptr_t IVSDKEx::PatternScanner::Get(std::string_view section, std::string_view key, uint32_t offset, uint32_t index)
    {
        Init();

        auto mapKey = AddressMapKey{section, key};
        if(msAddresses.Map.contains(mapKey))
        {
            return msAddresses.Map[mapKey].at(index) + offset;
        }

        std::ifstream patternsFile("IVSDKEx.Patterns.ini");
        ReadConfigFile(patternsFile);

        if(msAddresses.Map.contains(mapKey))
        {
            return msAddresses.Map[mapKey].at(index) + offset;
        }
        else
        {
            MessageBoxA(nullptr, std::string("Config file has no entry for section \"" + std::string(section) + "\" and key \"" + std::string(key) + "\"").c_str(), "IVSDKEx", MB_ICONERROR);
            std::abort();
            return 0;
        }
    }

    PatternScanner::AddressCache::~AddressCache()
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
                file << "0x" << std::hex << pair.second[i] - msBaseAddress;
                if(i + 1 != pair.second.size())
                    file << ", ";
            }
            file << '\n';
        }
    }
}