#pragma once

#include "../../Types.h"

class CEntity;

class CCustomShaderEffectBase
{
public:
    /*
    void Update(CEntity* attachedEntity)
    {
        ((void(__thiscall*)(CCustomShaderEffectBase*, CEntity*))(vft[3]))(this, attachedEntity);
    }
    */
public:
    u32* vft;
    u16 m_Size;
};