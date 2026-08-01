#pragma once

#include "../../Common.h"
#include "../renderer/GtaDrawable.h"
#include "../../rage/base/Vector/Matrix34.h"
#include "../../rage/base/Vector/Vector4.h"

class CNetworkObject; // TODO: CNetworkObject
class phInstGta;
class CPhysical;


class CSimpleTransform
{
public:
    rage::Vector4 m_PositionAndHeading;
};
VALIDATE_SIZE(CSimpleTransform, 0x10);


class CEntity
{
public:
    u8 gap_0[0x10];
    CSimpleTransform m_SimpleTransform;
    rage::Matrix34* m_TransformMatrix;
    struct
    {
        u32 unk1        : 3;
        // & 8
        u32 m_IsStatic  : 1;
        u32 unk2        : 1;
        // >> 5 & 1 - visible
        u32 m_IsVisible : 1;
        u32 unk3        : 26;
    } m_EntityFlags;
    u32 m_EntityFlags2;
    u16 m_RandomSeed; // Per entity random seed.
    u16 m_ModelIndex;
    u8 gap_30[0x4];
    CGtaDrawable* m_DrawableReference;
    phInstGta* m_PhysicsInst; // Cars have fraginst, peds have phinst.
    u32 m_ScanCode;
    u8 m_RoomIndex;
    u8 gap[0x7];
    u32 m_Interior; // Handle of the interior this entity is in in the CInteriorInst pool.
    CEntity* m_Lod;
    float m_DrawDistance;
    u8 gap_54[0x4];
    u32 m_Unknown1     : 24;
    u32 m_AmbientScale : 8;
    u8 gap_5C[0x5];
    u8 m_NumParentLods;
    u8 gap_62;
    u8 m_Alpha;
    u8 gap_64[0x8];
    CNetworkObject* m_NetworkObject;

    void SetMatrix(rage::Matrix34* mat, bool dontUpdatePhysicsMatrix, bool immediately)
    {
        ((void(__thiscall*)(CEntity*, rage::Matrix34*, bool, bool))(*(void***)this)[1])(this, mat, dontUpdatePhysicsMatrix, immediately);
    }

    void SetPosition(rage::Vector4& position, bool dontUpdatePhysicsMatrix, bool immediately)
    {
        ((void(__thiscall*)(CEntity*, rage::Vector4&, bool, bool))(*(void***)this)[2])(this, position, dontUpdatePhysicsMatrix, immediately);
    }

    void AddToDrawListBuckets(u32 bucketTypes, u32 flags, u8 alpha, u32 a4)
    {
        ((void(__thiscall*)(CEntity*, u32, u32, u8, u32))(*(void***)this)[35])(this, bucketTypes, flags, alpha, a4);
    }
};
VALIDATE_SIZE(CEntity, 0x70);
VALIDATE_OFFSET(CEntity, m_DrawDistance, 0x50);
VALIDATE_OFFSET(CEntity, m_EntityFlags, 0x24);
VALIDATE_OFFSET(CEntity, m_TransformMatrix, 0x20);
VALIDATE_OFFSET(CEntity, m_PhysicsInst, 0x38);