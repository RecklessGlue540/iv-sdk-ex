#pragma once

#include "../../../Common.h"
#include "../Vector/Vector4.h"

namespace rage
{
    class rmcDrawable;
}
class CEntity;
class phArchetypeGta;

namespace rage
{
    class phInst
    {
    public:
        u8 gap_0[0x4];
        // Peds have phArchetypeGta, cars have phArchetypeDamp.
        phArchetypeGta* m_Archetype;
        s16 m_RigidBodyIndex;
        u8 gap_A[0x2];
        CEntity* m_Entity;
        u8 gap_10[0x30];
        Vector4 m_Position;
    };
    VALIDATE_SIZE(phInst, 0x50);
    VALIDATE_OFFSET(phInst, m_RigidBodyIndex, 0x8);
    VALIDATE_OFFSET(phInst, m_Entity, 0xC);
    VALIDATE_OFFSET(phInst, m_Position, 0x40);
}