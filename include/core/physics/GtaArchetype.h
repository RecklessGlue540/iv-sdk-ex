#pragma once

#include "../../Common.h"
#include "../../rage/base/physics/Archetype.h"

namespace rage
{
    class rmcDrawable;
}


class phArchetypeGta : public rage::phArchetypeDamp
{
};


class gtaFragType
{
public:
    u8 gap_0[0xB4];
    rage::rmcDrawable* m_Drawable;
    u8 gap_B8[0x2C];
    phArchetypeGta* m_Archetype;
};
VALIDATE_OFFSET(gtaFragType, m_Drawable, 0xB4);
VALIDATE_OFFSET(gtaFragType, m_Archetype, 0xE4);