#pragma once

#include "../Building.h"

class CInteriorInst : public CBuilding
{
public:
    u8 gap_74[0xF0];
};
VALIDATE_SIZE(CInteriorInst, 0x160);
