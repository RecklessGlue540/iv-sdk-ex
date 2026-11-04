#pragma once

#include "../../../Common.h"
#include "../vector/Matrix34.h"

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
        u32* vft;
        // Peds have phArchetypeGta, cars have phArchetypeDamp.
        phArchetypeGta* m_Archetype;
        s16 m_ObjectIndex;
        s16 m_Flags;
        CEntity* m_Entity;
        Matrix34 m_TransformMatrix;
    };
    VALIDATE_SIZE(phInst, 0x50);
    VALIDATE_OFFSET(phInst, m_ObjectIndex, 0x8);
    VALIDATE_OFFSET(phInst, m_Entity, 0xC);
}