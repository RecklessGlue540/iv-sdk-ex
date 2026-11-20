#pragma once

#include "DeviceCommon.h"

namespace rage
{
    class fiPackEntry
    {
    public:
        u32 m_NameOffset;
        u32 m_Size;
        u32 m_Offset : 24;
        u32 m_Type   : 8;
        s32 m_Flags;
    };
    VALIDATE_SIZE(fiPackEntry, 0x10);


    class fiPackfile : public fiDevice
    {
    public:
        class FileDesc
        {
        public:
            FileDesc()
                : m_Entry(nullptr),
                  m_Offset(0),
                  m_CompOffset(0),
                  m_Stream{}
            {
            }

            fiPackEntry* m_Entry;
            s32 m_Offset;
            s32 m_CompOffset;
            s8 m_Stream[0x38]; // zlib_stream
        };
        VALIDATE_SIZE(FileDesc, 0x44);


    public:
        fiPackfile()
            : m_FileNames(nullptr),
              m_Entries(nullptr),
              m_File(-1),
              m_LastWriteTime(0),
              m_DataOffset(0),
              m_DataOffsetHigh(0),
              m_ParentDevice(nullptr),
              m_RelativePathOffset(0),
              m_FileDescs{},
              field_468(0),
              m_HasNames(false),
              field_46A(0),
              field_46B(0),
              m_SortKey(0),
              m_CachedData(nullptr),
              field_474(0)
        {
        }

        __forceinline bool OpenPackfile(const char* path, char a2, char a3, int a4)
        {
            return ms_pOpenPackfile(this, path, a2, a3, a4);
        }

        __forceinline bool Mount(const char* mountPoint)
        {
            return ms_pMount(this, mountPoint);
        }

    public:
        char* m_FileNames;
        rage::fiPackEntry* m_Entries;
        s32 m_File;
        s64 m_LastWriteTime;
        u32 m_DataOffset;
        u32 m_DataOffsetHigh;
        fiDevice* m_ParentDevice;
        u32 m_RelativePathOffset;
        fiPackfile::FileDesc m_FileDescs[16];
        s8 field_468;
        bool m_HasNames;
        s8 field_46A;
        s8 field_46B;
        s32 m_SortKey;
        void* m_CachedData;
        s32 field_474;

    private:
        static inline auto ms_pOpenPackfile = (bool(__thiscall*)(fiPackfile*, const char*, char, char, int))IVSDKEx::MemoryScanner::Get("fiPackfile", "OpenPackfile");
        static inline auto ms_pMount        = (bool(__thiscall*)(fiPackfile*, const char*))IVSDKEx::MemoryScanner::Get("fiPackfile", "Mount");
    };
    VALIDATE_SIZE(fiPackfile, 0x478);
    VALIDATE_OFFSET(fiPackfile, m_File, 0xC);
    VALIDATE_OFFSET(fiPackfile, m_ParentDevice, 0x20);
    VALIDATE_OFFSET(fiPackfile, m_HasNames, 0x469);
}