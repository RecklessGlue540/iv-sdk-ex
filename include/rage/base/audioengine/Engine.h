#pragma once

#include "SoundManager.h"
#include "EngineConfig.h"

namespace rage
{
    class sysMemAllocator;

    class audEngine
    {
    public:
        audMetadataManager m_CategoryManager;
        u8 gap_60[0x8];
        audMetadataManager m_CurveRepository;
        u8 gap_C0[188];
        audSoundManager m_SoundManager;
        audMetadataManager m_GameMetadata;
        u8 gap_330[0x20];
        audEngineConfig m_Config;
        u8 gap_52C[0xC];
        sysMemAllocator* m_PhysicalAllocator;
        sysMemAllocator* m_VirtualAllocator;
        float m_MusicVolume;
        float m_SfxVolume;
        u8 gap_540[0x1910];

    private:
        //static inline auto ms_pSetUnknown = (void(__thiscall*)(audEngine*, float))IVSDKEx::PatternScanner::GetPtr(0x8DC360, 0x39CC60);
    };
    VALIDATE_SIZE(audEngine, 0x1E50);
    VALIDATE_OFFSET(audEngine, m_CurveRepository, 0x64);
    VALIDATE_OFFSET(audEngine, m_SoundManager, 0x17C);
    VALIDATE_OFFSET(audEngine, m_Config, 0x350);
    VALIDATE_OFFSET(audEngine, m_MusicVolume, 0x538);

    inline audEngine& g_AudioEngine = **(audEngine**)IVSDKEx::PatternScanner::Get("audEngine", "g_AudioEngine", 1);
}