#pragma once

#include "../../Common.h"

class CFileLoader
{
public:
    // Loads a level/map file e.g, "default.dat" and "gta.dat".
    static __forceinline void LoadLevel(const char* levelName, int a2)
    {
        ms_pLoadLevel(levelName, a2);
    }

    // Loads an ide file.
    static __forceinline void LoadObjectTypes(const char* fileName)
    {
        ms_pLoadObjectTypes(fileName);
    }

    static __forceinline void LoadWater(const char* fileName)
    {
        ms_pLoadWater(fileName);
    }

    // TODO: These sucks. Add functions that take a struct with info about the object as an argument.

    // Loads an object from an ide line.
    static __forceinline void LoadObject(const char* ideLine)
    {
        ms_pLoadObject(ideLine);
    }

    // Loads a ped from an ide line.
    static __forceinline void LoadPedObject(const char* ideLine)
    {
        ms_pLoadPedObject(ideLine);
    }

    // Loads a vehicle from an ide line.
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