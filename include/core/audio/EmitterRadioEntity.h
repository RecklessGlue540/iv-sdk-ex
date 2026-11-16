#pragma once

#include "../../Common.h"

inline auto& g_RomansGarageEmitterDisabled = **(bool**)IVSDKEx::MemoryScanner::Get("audEmitterAudioEntity", "g_RomansGarageEmitterDisabled", 1);