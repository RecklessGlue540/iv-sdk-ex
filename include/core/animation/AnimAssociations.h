#pragma once

#include "../../rage/base/atl/Array.h"

enum AnimGroupId : u32
{
    // TODO: AnimGroupId
};

enum AnimId : u32
{
    // TODO: AnimId
};


class CAnimAssociations
{
public:
    struct AnimDescriptor
    {
        u32 field_0;
        u32 Flags;
        u32 fild_8;
    };
    VALIDATE_SIZE(AnimDescriptor, 0xC);


    struct sAnimAssociation
    {
        char Name[32];
        char DictionaryName[24];
        u32 Count;
        char** AnimNames;
        void* field_40;
        AnimDescriptor* AnimDesc;
        s32 m_StreamingIndex; // Index into the anim dictionary pool.
        u32 field_4C;
        u32 field_50;
        u32 field_54;
    };
    VALIDATE_SIZE(sAnimAssociation, 0x58);
    VALIDATE_OFFSET(sAnimAssociation, Name, 0x0);
    VALIDATE_OFFSET(sAnimAssociation, DictionaryName, 0x20);
    VALIDATE_OFFSET(sAnimAssociation, AnimDesc, 0x44);

public:
    static __forceinline void AddAnimAssoc(u32 index, const char* name, const char* dictionaryName, u32 count, const char** animNames, AnimDescriptor* animDescs, u32 a7, u32 a8, u32 a9, bool setStreamingIndex)
    {
        ms_pAddAnimAssoc(index, name, dictionaryName, count, animNames, animDescs, a7, a8, a9, setStreamingIndex);
    }

    /*
    static __forceinline void InitMap()
    {
        ms_pInitMap();
    }
    */
public:
    static inline auto& ms_aAnimAssociations = **(rage::atArray<sAnimAssociation>**)IVSDKEx::MemoryScanner::Get("CAnimAssociations", "ms_aAnimAssociations", 2);

private:
    //static inline auto ms_pInitMap = (void(__cdecl*)())IVSDKEx::MemoryScanner::Get("CAnimAssociations", "InitMap");
    static inline auto ms_pAddAnimAssoc = (void(__stdcall*)(u32, const char*, const char*, u32, const char**, AnimDescriptor*, u32, u32, u32, bool))IVSDKEx::MemoryScanner::Get("CAnimAssociations", "AddAnimAssoc");
};