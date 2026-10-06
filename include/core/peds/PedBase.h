#pragma once

#include "PedVariationMgr.h"
#include "PedProps.h"
#include "PedDamageMap.h"
#include "../templates/Pool.h"

class CPedBase
{
public:
    CPedVariationData m_PedVariations;
    char gap_74[0xC];
    CPedPropData m_Props;
    CPedDamageMap m_BodyPartDamage;
    u32 m_PedType;
    s32 field_130;
    s32 field_134;
    s32 field_138;
    s32 field_13C;
    u8 field_140;
    u8 field_141;
    u8 field_142;
    u8 field_143;
    float field_144;
    s32 field_148;
    s32 field_14C;
    s32 field_150;
    u8 field_154;
    u8 field_155;
    s32 field_158;
    s32 field_15C;
    s32 field_160;
    s32 field_164;
    s32 field_168;
    s32 field_16C;
    s32 field_170;
    s32 field_174;
    s32 field_178;
    u8 field_17C;
    float field_180;
    u8 gap_184[0x9];

    static inline auto& _ms_pPool = **(CPool<CPedBase>***)IVSDKEx::PatternScanner::Get("CPedBase", "_ms_pPool", 2);

    static inline float& ms_lodThreshold = **(float**)IVSDKEx::PatternScanner::Get("CPedBase", "ms_lodThreshold", 2);
    static inline float& ms_inCarLodThreshold = **(float**)IVSDKEx::PatternScanner::Get("CPedBase", "ms_inCarLodThreshold", 2);
    static inline float& ms_playerInCarLodThreshold = **(float**)IVSDKEx::PatternScanner::Get("CPedBase", "ms_playerInCarLodThreshold", 4);
    static inline float& ms_drivebyLodThreshold = **(float**)IVSDKEx::PatternScanner::Get("CPedBase", "ms_drivebyLodThreshold", 4);
    static inline float& ms_propsLodThreshold = **(float**)IVSDKEx::PatternScanner::Get("CPedBase", "ms_propsLodThreshold", 4);
    // All non-mission peds change their model index to superlod past this distance.
    static inline float& ms_superLodThreshold = **(float**)IVSDKEx::PatternScanner::Get("CPedBase", "ms_superLodThreshold", 4);
};
VALIDATE_SIZE(CPedBase, 0x190);
VALIDATE_OFFSET(CPedBase, m_BodyPartDamage, 0x110);
VALIDATE_OFFSET(CPedBase, m_PedType, 0x12C);
