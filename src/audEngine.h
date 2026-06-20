#include "Common.h"

namespace rage
{
    class audMetadataManager
    {
    public:
        void LoadMetadataFile(const char* path)
        {
            ms_pLoadMetadataFile(this, path);
        }

    private:
        static inline auto ms_pLoadMetadataFile = (void(__thiscall*)(audMetadataManager*, const char*))IVSDKEx::PatternScanner::Get("audMetadataManager", "LoadMetadataFile");
    };


    class audEngine
    {
    public:
        static inline audMetadataManager& m_pSoundsConfig = *(audMetadataManager*)(*(uint8_t**)IVSDKEx::PatternScanner::Get("audEngine", "AudioEngine", 1) + 0x278);
        static inline audMetadataManager& m_pCurvesConfig = *(audMetadataManager*)(*(uint8_t**)IVSDKEx::PatternScanner::Get("audEngine", "AudioEngine", 1) + 0x64);
        static inline audMetadataManager& m_pGameConfig   = *(audMetadataManager*)(*(uint8_t**)IVSDKEx::PatternScanner::Get("audEngine", "AudioEngine", 1) + 0x2D4);

    private:
        //static inline auto ms_pSetUnknown = (void(__thiscall*)(audEngine*, float))IVSDKEx::PatternScanner::GetPtr(0x8DC360, 0x39CC60);
    };

    inline audEngine& g_AudioEngine = **(audEngine**)IVSDKEx::PatternScanner::Get("audEngine", "AudioEngine", 1);
}