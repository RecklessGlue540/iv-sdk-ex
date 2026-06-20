#pragma once

#include <cstdint>

namespace rage { class fiPackfile; }

class CStreaming
{
public:
    static bool IsStreamingDisabled()
    {
        return ms_disableStreaming;
    }

    // this is easier to use until RequestModel is fully documented
    static void ScriptRequestModel(int32_t nHash, uint32_t* pRunningThread = nullptr)
    {
        ms_pScriptRequestModel(nHash, pRunningThread);
    }

    static void LoadAllRequestedModels(bool priorityOnly)
    {
        ms_pLoadAllRequestedModels(priorityOnly);
    }

    // images.txt
    static void AddImageList(char* fileName)
    {
        ms_pAddImageList(fileName);
    }

    static rage::fiPackfile* GetPlayerPackfile()
    {
        return ms_pGetPlayerPackfile();
    }

    static void ClosePlayerPackfile()
    {
        ms_pClosePlayerPackfile();
    }

public:
    static inline uint32_t& m_nPedModelBudget = **(uint32_t**)IVSDKEx::PatternScanner::Get("CStreaming", "m_nPedModelBudget");
    static inline uint32_t& m_nVehicleModelBudget = **(uint32_t**)IVSDKEx::PatternScanner::Get("CStreaming", "m_nVehicleModelBudget");
    static inline uint8_t& ms_disableStreaming = **(uint8_t**)IVSDKEx::PatternScanner::Get("CStreaming", "ms_disableStreaming", 2);

private:
    static inline auto ms_pScriptRequestModel     = (void(__cdecl*)(int32_t, uint32_t*))IVSDKEx::PatternScanner::Get("CStreaming", "ScriptRequestModel");
    static inline auto ms_pLoadAllRequestedModels = (void(__cdecl* )(bool))IVSDKEx::PatternScanner::Get("CStreaming", "LoadAllRequestedModels");
    static inline auto ms_pAddImageList           = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("CStreaming", "AddImageList");
    static inline auto ms_pGetPlayerPackfile      = (rage::fiPackfile* (__cdecl*)())IVSDKEx::PatternScanner::Get("CStreaming", "GetPlayerPackfile");
    static inline auto ms_pClosePlayerPackfile    = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CStreaming", "ClosePlayerPackfile");
};