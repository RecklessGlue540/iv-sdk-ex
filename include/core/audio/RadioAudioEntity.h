#pragma once

#include "../../Common.h"

class audRadioAudioEntity
{
public:
    u8 gap_0[0x78];
    u32 m_CurrentRadioStation;
};
VALIDATE_OFFSET(audRadioAudioEntity, m_CurrentRadioStation, 0x78);

inline audRadioAudioEntity& g_RadioAudioEntity = **(audRadioAudioEntity**)IVSDKEx::PatternScanner::Get("audRadioAudioEntity", "g_RadioAudioEntity", 2);