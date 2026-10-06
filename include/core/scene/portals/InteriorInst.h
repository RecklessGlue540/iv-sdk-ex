#pragma once

#include "../Building.h"

class CInteriorInst : public CBuilding
{
public:
    u8 gap_74[0xF0];

    static inline auto& _ms_pPool = **(CPool<CInteriorInst>***)IVSDKEx::PatternScanner::Get("CInteriorInst", "_ms_pPool", 2);

};
VALIDATE_SIZE(CInteriorInst, 0x160);
