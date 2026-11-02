#pragma once

#include "ExplosionTags.h"

struct ExplosionTagData_t
{
    float m_DamageAtCentre;
    float m_DamageAtEdge;
    float m_NetworkPlayerModifier;
    float m_NetworkPedModifier;
    float m_EndRadius;
    float m_InitSpeed;
    float m_DecayFactor;
    float m_ForceFactor;
    float m_RagdollModifier;
    u32 m_FxHash;
    u32 m_FxAirHash;
    float m_FxScale;
    float m_DirectedWidth;
    float m_DirectedLife;
    u32 m_NumFiresMin;
    u32 m_NumFiresMax;
    float m_FireRangeMin;
    float m_FireRangeMax;
    float m_CameraShake;
    u32 m_WeaponType;
    u32 m_Infinite;
    float m_LightsR;
    float m_LightsG;
    float m_LightsB;
    float m_LightsScale;
    float m_LightsRange;
    float m_LightsTime;
    u32 m_Type;
};
VALIDATE_SIZE(ExplosionTagData_t, 0x70);
VALIDATE_OFFSET(ExplosionTagData_t, m_DecayFactor, 0x18);
VALIDATE_OFFSET(ExplosionTagData_t, m_NumFiresMax, 0x3C);
VALIDATE_OFFSET(ExplosionTagData_t, m_LightsScale, 0x60);


class CExplosionManager
{
public:
    // Index with eExplosionTag
    static inline ExplosionTagData_t* m_explosionTagData = *(ExplosionTagData_t**)IVSDKEx::PatternScanner::Get("CExplosionManager", "m_explosionTagData", 2); // m_explosionTagData[25]
};