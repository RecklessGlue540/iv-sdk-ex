#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector4.h"

class phArchetypeGta;
class gtaFragType;
class CGtaDrawable; // TODO: CGtaDrawable

enum ModelInfoType : u8
{
    MI_TYPE_NONE    = 0,
    MI_TYPE_BASE    = 1,
    MI_TYPE_MLO     = 2,
    MI_TYPE_TIME    = 3,
    MI_TYPE_WEAPON  = 4,
    MI_TYPE_VEHICLE = 5,
    MI_TYPE_PED     = 6,
};

enum eBaseModelAttribute : u32
{
    MODEL_ATTRIBUTE_IS_GLASS         = 2,
    MODEL_ATTRIBUTE_IS_TRAFFIC_LIGHT = 3,
    MODEL_ATTRIBUTE_IS_GARAGE_DOOR   = 5,
    MODEL_ATTRIBUTE_IS_NORMAL_DOOR   = 6,
    MODEL_ATTRIBUTE_IS_MLO           = 8,
    MODEL_ATTRIBUTE_RUBBISH          = 29,
    MODEL_ATTRIBUTE_IS_TREE          = 31,
    MODEL_ATTRIBUTE_IS_STREET_LIGHT  = 32,
};

enum eBaseModelFlags : u32
{
    MODEL_0                      = 1 << 0,
    MODEL_1                      = 1 << 1,
    MODEL_IS_TYPE_OBJECT         = 1 << 2,
    MODEL_HAS_DRAWABLE           = 1 << 3,
    MODEL_4                      = 1 << 4,
    MODEL_IS_BIG_BUILDING        = 1 << 5,
    MODEL_EXPLOSION_ATTR         = 1 << 6,
    MODEL_7                      = 1 << 7,
    MODEL_IS_INSTANCED           = 1 << 8,
    MODEL_AUDIO_ATTR             = 1 << 9,
    MODEL_NO_COVER               = 1 << 10, // might be no player cover?
    MODEL_USE_AMBIENT_SCALE      = 1 << 11,
    MODEL_DONT_CAST_SHADOWS      = 1 << 12,
    MODEL_HAS_SPAWN_POINTS       = 1 << 13,
    MODEL_14                     = 1 << 14,
    MODEL_15                     = 1 << 15,
    MODEL_HAS_LADDER             = 1 << 16,
    MODEL_17                     = 1 << 17,
    MODEL_18                     = 1 << 18,
    MODEL_19                     = 1 << 19,
    MODEL_USES_SKINNED_ANIMATION = 1 << 20,
    MODEL_HAS_UVANIMATION        = 1 << 21,
    MODEL_22                     = 1 << 22,
    MODEL_23                     = 1 << 23,
    MODEL_24                     = 1 << 24,
    MODEL_IS_GLASS               = 1 << 25,
    MODEL_26                     = 1 << 26,
    MODEL_27                     = 1 << 27,
    MODEL_28                     = 1 << 28,
    MODEL_29                     = 1 << 29,
    MODEL_30                     = 1 << 30,
};
BITMASK_ENUM_OPERATORS(eBaseModelFlags);


class CBaseModelInfo
{
public:
    __forceinline ModelInfoType GetModelType()
    {
        return ((ModelInfoType(__thiscall*)(CBaseModelInfo*))(*(void***)this)[3])(this);
    }

    __forceinline void SetAnimFile(const char* group)
    {
        ms_pSetAnimFile(this, group);
    }

    __forceinline void SetTexDictionary(const char* txdName)
    {
        ms_pSetTexDictionary(this, txdName);
    }

public:
    u32* vft;
    phArchetypeGta* m_Archetype;
    // only valid if model is loaded.
    gtaFragType* m_FragType;
    // only valid if model is loaded.
    CGtaDrawable* m_DrawableReference;
    rage::Vector4 m_BoundingSphere;
    float m_BoundingBoxMin[3];
    float m_DrawDistance;
    float m_BoundingBoxMax[3];
    u32 m_Hash;
    u32 m_Flags     : 24;
    u32 m_Attribute : 8;
    u32 m_RefCount;
    u16 m_TxdId;
    u8 gap_4A[0x8];
    u16 m_BoundId;
    u16 m_DrawableDictID;
    u16 m_AnimationDictID;
    u16 m_BlendShapeID;
    u8 m_Num2dEffects;
    u8 gap_5B[0x5];

private:
    static inline auto ms_pSetAnimFile = (void(__thiscall*)(CBaseModelInfo*, const char*))IVSDKEx::PatternScanner::Get("CBaseModelInfo", "SetAnimFile");
    static inline auto ms_pSetTexDictionary = (void(__thiscall*)(CBaseModelInfo*, const char*))IVSDKEx::PatternScanner::Get("CBaseModelInfo", "SetTexDictionary");
};
VALIDATE_SIZE(CBaseModelInfo, 0x60);
VALIDATE_OFFSET(CBaseModelInfo, m_FragType, 0x8);
VALIDATE_OFFSET(CBaseModelInfo, m_DrawableReference, 0xC);
VALIDATE_OFFSET(CBaseModelInfo, m_BoundingBoxMin, 0x20);
VALIDATE_OFFSET(CBaseModelInfo, m_DrawDistance, 0x2C);
VALIDATE_OFFSET(CBaseModelInfo, m_BoundingBoxMax, 0x30);
VALIDATE_OFFSET(CBaseModelInfo, m_Hash, 0x3C);
VALIDATE_OFFSET(CBaseModelInfo, m_RefCount, 0x44);
VALIDATE_OFFSET(CBaseModelInfo, m_AnimationDictID, 0x56);