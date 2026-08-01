#pragma once

#include "../../Common.h"

class CFileLoader
{
public:
    static __forceinline void LoadLevel(const char* levelName, int a2)
    {
        ms_pLoadLevel(levelName, a2);
    }

    static __forceinline void LoadObjectTypes(const char* fileName)
    {
        ms_pLoadObjectTypes(fileName);
    }

    static __forceinline void LoadWater(const char* fileName)
    {
        ms_pLoadWater(fileName);
    }

    // TODO: These sucks. Add functions that take a struct with info about the object as an argument.

    static __forceinline void LoadObject(const char* ideLine)
    {
        ms_pLoadObject(ideLine);
    }

    static __forceinline void LoadPedObject(const char* ideLine)
    {
        ms_pLoadPedObject(ideLine);
    }

    static __forceinline void LoadVehicleObject(const char* ideLine)
    {
        ms_pLoadVehicleObject(ideLine);
    }

private:
    static inline auto ms_pLoadLevel         = (void(__cdecl*)(const char*, int))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadLevel");
    static inline auto ms_pLoadObjectTypes   = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadObjectTypes");
    static inline auto ms_pLoadWater         = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadWater");
    static inline auto ms_pLoadObject        = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadObject");
    static inline auto ms_pLoadPedObject     = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadPedObject");
    static inline auto ms_pLoadVehicleObject = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CFileLoader", "LoadVehicleObject");
};