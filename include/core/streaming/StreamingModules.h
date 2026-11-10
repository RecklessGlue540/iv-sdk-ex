#pragma once

#include "../../Common.h"

namespace rage
{
    class datResourcePatch;
    class datResourceMap;
}


template<typename T>
class ObjectDef
{
public:
    T* m_Object;
    s32 m_RefCount;
    u32 m_Hash;
};
VALIDATE_SIZE(ObjectDef<u32>, 0xC);


struct CStreamingModule
{
    const char* (__cdecl* GetName)(s32 index);
    void* (__cdecl* Get)(s32 index);
    void* (__cdecl* Defragment)(s32 unused, rage::datResourceMap* map);
    bool (__cdecl* Exchange)(s32 index, s32 unused, rage::datResourcePatch* patch);
    void (__cdecl* Remove)(s32 index);
    s32 (__cdecl* Register)(const char* name);
    void (__cdecl* RemoveObject)(s32 index);
    void (__cdecl* AddRef)(s32 index);
    void (__cdecl* RemoveRef)(s32 index);
    s32 (__cdecl* GetNumRefs)(s32 index);
    void* (__cdecl* GetDependencies)(s32 index, s32* dependencies);
    bool (__cdecl* Place)(s32 index, rage::datResourceMap* map, void* unused);
    bool (__cdecl* Accept)(s32 index, void* object, s32);
    char Name[28];
    s8 field_50[4];
    char Extension[4];
    u32 StartIndex;
    s8 field_5C;
    s8 field_5D;
    s8 gap_5E[2];
    u32 ResourceVersion;
};


class CModuleDescArray
{
public:
    CStreamingModule m_Modules[25];
    u32 m_NumModules;
};