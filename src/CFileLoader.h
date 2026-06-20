#pragma once

#include "Common.h"

class CFileLoader
{
public:
    // priority? it's set to 2 and 1 for loading default.dat in TBoGT but 0 everywhere else
    static void LoadLevel(const char* levelName, int nUnk)
    {
        ms_pLoadLevel(levelName, nUnk);
    }

    static void LoadObjectTypes(const char* fileName)
    {
        ms_pLoadObjectTypes(fileName);
    }

    static void LoadWater(const char* fileName)
    {
        ms_pLoadWater(fileName);
    }

    static void LoadSpeechData(const char* fileName)
    {
        ms_pLoadSpeechData(fileName);
    }

    static void MountWavePack(const char* fileName, char* mount)
    {
        ms_pMountWavePack(fileName);
    }

    static void LoadObject(const char* pLine)
    {
        ms_pLoadObject(pLine);
    }

    static void LoadPedObject(const char* pLine)
    {
        ms_pLoadPedObject(pLine);
    }

    static void LoadVehicleObject(const char* pLine)
    {
        ms_pLoadVehicleObject(pLine);
    }

private:
    static inline auto ms_pLoadLevel         = (void(__cdecl*)(const char*, int))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadLevel");
    static inline auto ms_pLoadObjectTypes   = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadObjectTypes");
    static inline auto ms_pLoadWater         = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadWater");
    static inline auto ms_pLoadSpeechData    = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadSpeechData");
    static inline auto ms_pMountWavePack     = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "MountWavePack");
    static inline auto ms_pLoadObject        = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadObject");
    static inline auto ms_pLoadPedObject     = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadPedObject");
    static inline auto ms_pLoadVehicleObject = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadVehicleObject");
};