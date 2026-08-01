#pragma once

#include "../../Common.h"
#include "CustomShaderEffectBase.h"
#include "../../rage/base/Vector/Color32.h"

namespace rage
{
    class grmShaderGroup;
    class grcTexture;
}

class CCustomShaderEffectVehicleFX : public CCustomShaderEffectBase
{
public:
    struct Color3f
    {
        float Red, Green, Blue;
    };

public:
    u8 gap_0[0x8];
    Color3f       m_fPrimaryColor;
    rage::Color32 m_PrimaryColor;
    Color3f       m_fSecondaryColor;
    rage::Color32 m_SecondaryColor;
    // Independent of spec color.
    Color3f       m_fTertiaryColor;
    rage::Color32 m_TertiaryColor;
    Color3f       m_fQuaternaryColor;
    rage::Color32 m_QuaternaryColor;
    // Everything non colorable.
    Color3f       m_fQuinaryColor;
    rage::Color32 m_QuinaryColor;
    Color3f       m_fSpecularColor;
    rage::Color32 m_SpecularColor;
    rage::grmShaderGroup* m_ShaderGroup;
    float m_DirtLevel;
    bool m_RenderScorched;
    float m_Specular;
    float m_fSpecularColorScalar;
    float m_Specular2Factor;
    float m_Specular2ColorIntensity;
    float m_Reflectivity;
    u8 gap_90[0x3C];
    bool m_TyreDeformSwitchOn;
    bool m_VehicleDeformationOn;
    float m_BoundRadius;
    rage::grcTexture* m_DamageTexture;
    s32 m_Livery;
    rage::grcTexture* m_DiffuseTex2;
    u8 gap_E0[0x8];
    u32 m_ShaderVarSpecular2Color;
    u32 m_ShaderVarDiffuseColor2;
    u32 m_ShaderVarDirtLevel;
    u32 m_ShaderVarDimmerSet;
    u32 m_ShaderVarDiffuseTex2;
    u32 m_ShaderVarTyreDeformSwitchOn;
    u32 m_ShaderVarSwitchOn;
    u32 m_ShaderVarBoundRadius;
    u32 m_ShaderVarDamageTexture;
    u32 m_ShaderVarSpecular;
    u32 m_ShaderVarSpecularColor;
    u32 m_ShaderVarSpecular2Factor;
    u32 m_ShaderVarSpecular2ColorIntensity;
    u32 m_ShaderVarReflectivity;
};
VALIDATE_OFFSET(CCustomShaderEffectVehicleFX, m_fPrimaryColor, 0x10);
VALIDATE_OFFSET(CCustomShaderEffectVehicleFX, m_fSecondaryColor, 0x20);
VALIDATE_OFFSET(CCustomShaderEffectVehicleFX, m_fTertiaryColor, 0x30);
VALIDATE_OFFSET(CCustomShaderEffectVehicleFX, m_fQuaternaryColor, 0x40);
VALIDATE_OFFSET(CCustomShaderEffectVehicleFX, m_fQuinaryColor, 0x50);
VALIDATE_OFFSET(CCustomShaderEffectVehicleFX, m_fSpecularColor, 0x60);
VALIDATE_OFFSET(CCustomShaderEffectVehicleFX, m_DirtLevel, 0x74);
VALIDATE_OFFSET(CCustomShaderEffectVehicleFX, m_RenderScorched, 0x78);
VALIDATE_OFFSET(CCustomShaderEffectVehicleFX, m_Livery, 0xD8);
VALIDATE_OFFSET(CCustomShaderEffectVehicleFX, m_ShaderVarSpecular2Color, 0xE8);