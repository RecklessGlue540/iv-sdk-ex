#pragma once

#include "../../Common.h"
#include "../../rage/base/vector/Vector3.h"
#include "../../rage/base/vector/Vector4.h"

enum eLightFlags : u32
{
    LIGHTFLAG_CAST_STATIC_GEOM_SHADOWS  = 0x2,
    LIGHTFLAG_CAST_DYNAMIC_GEOM_SHADOWS = 0x4,
    LIGHTFLAG_DRAW_VOLUME               = 0x8,
    LIGHTFLAG_NOT_IN_REFLECTION         = 0x10,
    LIGHTFLAG_CUTSCENE                  = 0x80,
    LIGHTFLAG_HEADLIGHT                 = 0x100,
    LIGHTFLAG_TRAFFIC_LIGHT             = 0x200,
};
BITMASK_ENUM_OPERATORS(eLightFlags);

enum CLightType
{
    LT_POINT   = 0,
    LT_DIR     = 1,
    LT_SPOT    = 2,
    LT_AO      = 3,
    LT_CLAMPED = 4,
};


class C2dEffect; // TODO: C2Effect


struct CLightSource
{
    rage::Vector3 m_Direction;
    rage::Vector3 m_Tangent;
    rage::Vector3 m_Position;
    rage::Vector4 m_Color;
    float m_Intensity;
    CLightType m_Type;
    eLightFlags m_Flags;
    s32 m_TxdSlot;
    s32 m_TextureHash;
    float m_Radius;
    float m_InnerConeAngle;
    float m_OuterConeAngle;
    s32 m_ShadowTrackingId; // identifier that can be anything that fits in 4 bytes from an entity ptr to an interior id.
    s32 m_ShadowCacheIndex;
    s32 m_Interior;
    u32 m_RoomIndex;
    float m_VolumeSize;
    float m_VolumeScale;
    s8 gap_78[8];
};
VALIDATE_SIZE(CLightSource, 0x80);


class CLights
{
public:
    // Adds a light to the scene. Must be called every frame for the light to persist.
    // Parameters:
    //     lightFx: The C2dEffect object that owns this light. May be null.
    //     direction: Only used for spot lights.
    //     tangent: Only used for spot lights.
    //     color: RGBA color.
    //     textureHash: The name hash of the texture in the txdSlot. 0 if unused.
    //     txdSlot: The slot/handle of the texture dictionary in CTxdStore::ms_pPool. -1 if unused.
    //     innerConeAngle: Only used for spot lights.
    //     outerConeAngle: Only used for spot lights.
    //     interiorHandle: Handle of the interior this light is in in CInteriorInst::_ms_pPool. -1 if unused.
    //     roomIndex: Index of the room this light is in. 0 if unused.
    //     shadowTrackingId: Arbitrary 32 bit number used to identify this light's shadow.
    static __forceinline void AddSceneLight(C2dEffect* lightFx, CLightType type, eLightFlags flags, const rage::Vector3& direction, const rage::Vector3& tangent, const rage::Vector3& position, const rage::Vector4& color,
                                            float intensity, s32 textureHash, s32 txdSlot, float radius, float innerConeAngle, float outerConeAngle, float volumeSize, float volumeScale, s32 interiorHandle, s32 roomIndex, s32 shadowTrackingId)
    {
        ms_pAddSceneLights(lightFx, type, flags, direction, tangent, position, color, intensity, textureHash, txdSlot, radius, innerConeAngle, outerConeAngle, volumeSize, volumeScale, interiorHandle, roomIndex, shadowTrackingId);
    }

private:
    static inline auto ms_pAddSceneLights = (void(__cdecl*)(C2dEffect*, CLightType, eLightFlags, const rage::Vector3&, const rage::Vector3&, const rage::Vector3&, const rage::Vector4&,
                                                            float, s32, s32, float, float, float, float, float, s32, s32, s32))IVSDKEx::MemoryScanner::Get("CLights", "AddSceneLight");
};