#pragma once

#include "../../../Common.h"

namespace rage
{
    class audSpeechSound
    {
    public:
        static __forceinline void LoadSpeechLookupFile(const char* fileName)
        {
            ms_pLoadSpeechLookupFile(fileName);
        }

    private:
        static inline auto ms_pLoadSpeechLookupFile = (void(__cdecl*)(const char*))IVSDKEx::PatternScanner::Get("audSpeechSound", "LoadSpeechLookupFile");
    };
}