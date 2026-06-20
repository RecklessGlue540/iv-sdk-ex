#pragma once

#include "Common.h"

class CAnimManager
{
public:
    class AnimDescriptor;

    class AnimAssocDefinition
    {
    public:
        char pName[32];                 // 00-20
        char pBlockName[32];            // 20-40
        void* pUnknown;                 // 40-44
        AnimDescriptor* aAnimDesc;      // 44-48
        uint8_t pad[0x10];              // 48-58
    };
    VALIDATE_SIZE(AnimAssocDefinition, 0x58);
    VALIDATE_OFFSET(AnimAssocDefinition, pName, 0x0);
    VALIDATE_OFFSET(AnimAssocDefinition, pBlockName, 0x20);
    VALIDATE_OFFSET(AnimAssocDefinition, pUnknown, 0x40);
    VALIDATE_OFFSET(AnimAssocDefinition, aAnimDesc, 0x44);

    static __forceinline void Initialise()
    {
        ms_pInitialise();
    }

    static __forceinline void AddAnimAssocDefinition(int id, const char* pName, const char* pFile, uint32_t numAnims, const char** pAnimNames, AnimDescriptor* pAnimDescs, int unk1, int unk2, int unk3, bool unk4)
    {
        ms_pAddAnimAssocDefinition(id, pName, pFile, numAnims, pAnimNames, pAnimDescs, unk1, unk2, unk3, unk4);
    }

public:
    static inline auto& ms_aAnimAssocDefinitions   = **(AnimAssocDefinition***)IVSDKEx::PatternScanner::Get("CAnimManager", "ms_aAnimAssocDefinitions", 2);
    static inline auto& ms_numAnimAssocDefinitions = **(int32_t**)IVSDKEx::PatternScanner::Get("CAnimManager", "ms_numAnimAssocDefinitions", 2);

private:
    static inline auto ms_pInitialise = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CAnimManager", "Initialise");
    static inline auto ms_pAddAnimAssocDefinition = (void(__stdcall*)(int, const char*, const char*, uint32_t, const char**, AnimDescriptor*, int, int, int, bool))IVSDKEx::PatternScanner::Get("CAnimManager", "AddAnimAssocDefinition");
};