#pragma once

#include "../../Common.h"

class CCustomShaderEffectBase;
namespace rage
{
    class rmcDrawable;
}

class CGtaDrawable
{
public:
    rage::rmcDrawable* m_Drawable;
    CCustomShaderEffectBase* m_CustomShaderEffect;
    void* gap_8;
    CGtaDrawable* m_Prev;
    CGtaDrawable* m_Next;
};
VALIDATE_SIZE(CGtaDrawable, 0x14);