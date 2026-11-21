#pragma once

#include "StreamingDevice.h"

class CStreamingInfo
{
public:
    enum eLoadStatus : u32
    {
        NOTLOADED = 0,
        LOADED,
        LOADREQUESTED,
        LOADING,
    };

public:
    s32 m_Info; // Resource info.
    s32 m_CdSector : 8;
    s32 m_CdPos    : 24;
    eLoadStatus m_Status : 2;
    s32 mCdBlockSize     : 30;
    s16 field_C;
    s16 m_Flags; // 0x2  = not deletable
                 // 0x10 = priority
                 // 0x200 = used by loading objects?
                 // 0x800 = in img archive
                 // 0x2000 = is resource
                 // 0x8000 = requested
    s16 field_10;
    s16 field_12;
    s16 field_14;
    u8 m_ModuleIndex;
    u8 m_Index;
};
VALIDATE_SIZE(CStreamingInfo, 0x18);
VALIDATE_OFFSET(CStreamingInfo, m_Flags, 0xE);
VALIDATE_OFFSET(CStreamingInfo, m_ModuleIndex, 0x16);


class CStreamingInfoManager
{
public:
    // Asks the streamer to load this object.
    // Parameters:
    //    objectIndex: CStreamingEngine::ms_modules.m_Modules[moduleIndex].StartIndex + the index of the object in whatever form it's stored for example, a pool index in the case of models and txds.
    //    flags: Often 8. See CStreamingInfo::m_Flags.
    // Returns true if the object could be requested.
    __forceinline bool RequestObject(u32 objectIndex, s16 flags)
    {
        return ms_pRequestObject(this, objectIndex, flags);
    }

    // Asks the streamer to unload this object.
    // Parameters:
    //    objectIndex: CStreamingEngine::ms_modules.m_Modules[moduleIndex].StartIndex + the index of the object in whatever form it's stored for example, a pool index in the case of models and txds.
    // Returns true if the object could be removed.
    __forceinline bool RemoveObject(u32 objectIndex)
    {
        return ms_pRemoveObject(this, objectIndex);
    }

public:
    CStreamingInfo* m_StreamingFiles;
    s32 m_NumStreamingFiles;
    CStreamingInfo* field_8[6];
    s32 m_MaxResourceVirtual;
    s32 m_VirtualUsed;
    s32 m_ResourceVirtualUsed;
    s32 m_ResourcePhysicalAvailable;
    s32 m_PhysicalUsed;
    s32 m_ResourcePhysicalUsed;
    s32 m_NumRequests;
    s32 m_NumRealRequests;
    s32 m_NumPriorityRequests;
    s32 field_44;
    fiStreamingDevice m_Device;

private:
    static inline auto ms_pRequestObject = (bool(__thiscall*)(CStreamingInfoManager*, u32, s16))IVSDKEx::MemoryScanner::Get("CStreamingInfoManager", "RequestObject");
    static inline auto ms_pRemoveObject  = (bool(__thiscall*)(CStreamingInfoManager*, u32))IVSDKEx::MemoryScanner::Get("CStreamingInfoManager", "RemoveObject");
};
VALIDATE_SIZE(CStreamingInfoManager, 0x58);