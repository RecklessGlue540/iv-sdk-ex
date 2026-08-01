#pragma once

#include "../../../Common.h"
#include "../Vector/Vector3.h"

namespace rage
{
    class audEngineConfig
    {
    public:
        Vector3 m_OrientationUp;
        Vector3 m_OrientationForward;
        char m_SoundMetadata[64];
        char m_CurveMetadata[64];
        char m_CategoryMetadata[64];
        char m_EffectMetadata[64];
        char m_GameMetadata[64];
        char m_SpeechMetadata[64];
        float m_ScalingFactor;
        float m_SpeedOfSound;
        float m_MaxRelativeVelocityForDoppler;
        char* m_pSoundMetadata;
        char* m_pCurveMetadata;
        char* m_ppCategoryMeta;
        char* m_pEffectMetadata;
        char* m_pGameMetadata;
        char* m_pSpeechLookupMetadata;
        u32 m_NumSlotsPerBucket;
        u32 m_NumBuckets;
        u32 m_NumRequestedSettingsPerBucket;
        u32 m_NumReservedBuckets;
    };
}