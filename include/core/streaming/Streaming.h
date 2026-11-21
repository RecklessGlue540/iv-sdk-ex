#pragma once

#include "StreamingEngine.h"

class CStreaming
{
public:
    // Asks the streamer to load this object.
    // Parameters:
    //    objectIndex: The index of the object in whatever form it's stored for example, a pool index in the case of models and txds.
    //    moduleIndex: Index into CStreamingEngine::ms_modules.m_Modules. CModelInfo::ms_streamingId, CTxdStore::ms_streamingId etc.
    //    flags: Often 8. See CStreamingInfo::m_Flags.
    // Returns true if the object could be requested.
    static inline bool RequestObject(u32 objectIndex, u32 moduleIndex, s32 flags)
    {
        return CStreamingEngine::ms_info.RequestObject(objectIndex + CStreamingEngine::ms_modules.m_Modules[moduleIndex].StartIndex, flags);
    }

    // Asks the streamer to unload this object.
    // Parameters:
    //    objectIndex: The index of the object in whatever form it's stored for example, a pool index in the case of models and txds.
    //    moduleIndex: Index into CStreamingEngine::ms_modules.m_Modules. CModelInfo::ms_streamingId, CTxdStore::ms_streamingId etc.
    // Returns true if the object could be removed.
    static inline bool RemoveObject(u32 objectIndex, u32 moduleIndex)
    {
        return CStreamingEngine::ms_info.RemoveObject(objectIndex + CStreamingEngine::ms_modules.m_Modules[moduleIndex].StartIndex);
    }

    static __forceinline void LoadAllRequestedObjects(bool priorityOnly)
    {
        ms_pLoadAllRequestedObjects(priorityOnly);
    }

    // Parameters:
    //    objectIndex: The index of the object in whatever form it's stored for example, a pool index in the case of models and txds.
    //    moduleIndex: Index into CStreamingEngine::ms_modules.m_Modules. CModelInfo::ms_streamingId, CTxdStore::ms_streamingId etc.
    // Returns true if the object was already requested.
    static inline bool IsObjectRequested(u32 objectIndex, u32 moduleIndex)
    {
        return CStreamingEngine::ms_info.m_StreamingFiles[objectIndex + CStreamingEngine::ms_modules.m_Modules[moduleIndex].StartIndex].m_Status == CStreamingInfo::LOADREQUESTED;
    }

    // Parameters:
    //    objectIndex: The index of the object in whatever form it's stored for example, a pool index in the case of models and txds.
    //    moduleIndex: Index into CStreamingEngine::ms_modules.m_Modules. CModelInfo::ms_streamingId, CTxdStore::ms_streamingId etc.
    // Returns true if the object is loading.
    static inline bool IsObjectLoading(u32 objectIndex, u32 moduleIndex)
    {
        return CStreamingEngine::ms_info.m_StreamingFiles[objectIndex + CStreamingEngine::ms_modules.m_Modules[moduleIndex].StartIndex].m_Status == CStreamingInfo::LOADING;
    }

    // Parameters:
    //    objectIndex: The index of the object in whatever form it's stored for example, a pool index in the case of models and txds.
    //    moduleIndex: Index into CStreamingEngine::ms_modules.m_Modules. CModelInfo::ms_streamingId, CTxdStore::ms_streamingId etc.
    // Returns true if the object is loaded.
    static inline bool IsObjectLoaded(u32 objectIndex, u32 moduleIndex)
    {
        return CStreamingEngine::ms_info.m_StreamingFiles[objectIndex + CStreamingEngine::ms_modules.m_Modules[moduleIndex].StartIndex].m_Status == CStreamingInfo::LOADED;
    }

    static __forceinline bool IsStreamingDisabled()
    {
        return ms_DisableStreaming;
    }

public:
    static inline u32& m_PedModelBudget = **(u32**)IVSDKEx::MemoryScanner::Get("CStreaming", "m_PedModelBudget");
    static inline u32& m_VehicleModelBudget = **(u32**)IVSDKEx::MemoryScanner::Get("CStreaming", "m_VehicleModelBudget");
    static inline u8& ms_DisableStreaming = **(u8**)IVSDKEx::MemoryScanner::Get("CStreaming", "ms_DisableStreaming", 2);

private:
    static inline auto ms_pLoadAllRequestedObjects = (void(__cdecl*)(bool))IVSDKEx::MemoryScanner::Get("CStreaming", "LoadAllRequestedObjects");
};