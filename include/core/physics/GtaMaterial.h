#pragma once

#include "../../rage/base/phcore/Material.h"

class phMaterialGta : public rage::phMaterial
{
public:
    float m_Density;
    float m_TyreGrip;
    float m_WetGrip;
    s16 m_FxGroup;
    s16 m_HeliFx;
    float m_Flammability;
    float m_BurnTime;
    float m_BurnStrenght;
    u32 m_Roughness;
    float m_PedDensity;
    s32 m_Flags;
};
VALIDATE_SIZE(phMaterialGta, 0x3C);
VALIDATE_OFFSET(phMaterialGta, m_FxGroup, 0x20);
VALIDATE_OFFSET(phMaterialGta, m_BurnTime, 0x28);
VALIDATE_OFFSET(phMaterialGta, m_PedDensity, 0x34);