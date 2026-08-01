#pragma once

#include "MetaDataManager.h"

namespace rage
{
    class audSoundManager
    {
    public:
        u8 gap_0[0xFC];
        audMetadataManager m_SoundsMetadata;
    };
    VALIDATE_SIZE(audSoundManager, 0x158);
    VALIDATE_OFFSET(audSoundManager, m_SoundsMetadata, 0xFC);
}