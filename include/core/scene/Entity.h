#pragma once

#include "References.h"
#include "../renderer/GtaDrawable.h"
#include "../../rage/base/Vector/Matrix34.h"
#include "../../rage/base/Vector/Vector4.h"

enum eEntityFlags : s32
{
    ENTITYFLAG_HAS_COLLISION            = 1 << 0,
    ENTITYFLAG_1                        = 1 << 1,
    ENTITYFLAG_IS_STATIC                = 1 << 2,
    ENTITYFLAG_IS_WAITING_FOR_COLLISION = 1 << 3,
    ENTITYFLAG_STATIC_PHYSICS           = 1 << 4,
    ENTITYFLAG_IS_VISIBLE               = 1 << 5,
    ENTITYFLAG_IS_BIG_BUILDING          = 1 << 6,
    ENTITYFLAG_IS_SLOD                  = 1 << 7,
    ENTITYFLAG_8                        = 1 << 8,
    ENTITYFLAG_9                        = 1 << 9,
    ENTITYFLAG_10                       = 1 << 10,
    ENTITYFLAG_11                       = 1 << 11,
    ENTITYFLAG_12                       = 1 << 12,
    ENTITYFLAG_IS_DECAL                 = 1 << 13,
    ENTITYFLAG_IS_ALPHA_CLIPPED         = 1 << 14,
    ENTITYFLAG_IS_TRANSPARENT           = 1 << 15,
    ENTITYFLAG_16                       = 1 << 16,
    ENTITYFLAG_17                       = 1 << 17,
    ENTITYFLAG_IS_IN_VIEW               = 1 << 18,
    ENTITYFLAG_19                       = 1 << 19,
    ENTITYFLAG_20                       = 1 << 20,
    ENTITYFLAG_IS_PROC_OBJECT           = 1 << 21,
    ENTITYFLAG_IS_FLOATINNG_PROC_OBJECT = 1 << 22,
    ENTITYFLAG_HAS_LIGHT_SHAFT_EFFECT   = 1 << 23,
    ENTITYFLAG_24                       = 1 << 24,
    ENTITYFLAG_25                       = 1 << 25,
    ENTITYFLAG_HAS_PHYSICS_INST         = 1 << 26,
    ENTITYFLAG_IN_INTERIOR              = 1 << 27,
    ENTITYFLAG_28                       = 1 << 28,
    ENTITYFLAG_29                       = 1 << 29,
    ENTITYFLAG_HAS_LOD                  = 1 << 30,
    ENTITYFLAG_31                       = 1 << 31
};
BITMASK_ENUM_OPERATORS(eEntityFlags);

enum eEntityFlags2 : s32
{
    // Entity types:
    //   Building        = 0x40  (1)
    //   Vehicle         = 0x80  (2)
    //   Ped             = 0xC0  (3)
    //   Cutscene Object = 0x100 (4)
    //   Dummy           = 0x140 (5)
    //   Portal          = 0x1C0 (7)
    //   Interior        = 0x200 (8)
    //   Particle System = 0x280 (10)
    ENTITY_TYPE_MASK              = 0x3C0,
    ENTITYFLAG2_0                 = 1 << 0,
    ENTITYFLAG2_1                 = 1 << 1,
    ENTITYFLAG2_2                 = 1 << 2,
    ENTITYFLAG2_3                 = 1 << 3,
    ENTITYFLAG2_4                 = 1 << 4,
    ENTITYFLAG2_5                 = 1 << 5,
    ENTITYFLAG2_6                 = 1 << 6,
    ENTITYFLAG2_7                 = 1 << 7,
    ENTITYFLAG2_8                 = 1 << 8,
    ENTITYFLAG2_9                 = 1 << 9,
    ENTITYFLAG2_10                = 1 << 10,
    ENTITYFLAG2_11                = 1 << 11,
    ENTITYFLAG2_12                = 1 << 12,
    ENTITYFLAG2_13                = 1 << 13,
    ENTITYFLAG2_14                = 1 << 14,
    ENTITYFLAG2_IS_INTERIOR       = 1 << 15,
    ENTITYFLAG2_16                = 1 << 16,
    ENTITYFLAG2_17                = 1 << 17,
    ENTITYFLAG2_18                = 1 << 18,
    ENTITYFLAG2_19                = 1 << 19,
    ENTITYFLAG2_20                = 1 << 20,
    ENTITYFLAG2_IS_ON_FIRE        = 1 << 21,
    ENTITYFLAG2_HAS_COORDS_MATRIX = 1 << 22,
    ENTITYFLAG2_23                = 1 << 23,
    ENTITYFLAG2_24                = 1 << 24,
    ENTITYFLAG2_25                = 1 << 25,
    ENTITYFLAG2_26                = 1 << 26,
    ENTITYFLAG2_27                = 1 << 27,
    ENTITYFLAG2_28                = 1 << 28,
    ENTITYFLAG2_29                = 1 << 29,
    ENTITYFLAG2_30                = 1 << 30,
    ENTITYFLAG2_HAS_BOUND_BOX     = 1 << 31
};
BITMASK_ENUM_OPERATORS(eEntityFlags2);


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
    void RegisterReference(CEntity** entity)
    {
        CReference* ref = CReferences::pEmptyList;
        if(ref)
        {
            CReferences::pEmptyList = CReferences::pEmptyList->m_Next;
            ref->m_Next = m_References;
            m_References = ref;
            ref->m_Entity = entity;
        }
    }

    void PruneReferences()
    {
        CReference* ref = m_References;
        CReference** ppRef = &m_References;

        while(ref)
        {
            if(*ref->m_Entity == this)
            {
                ppRef = &ref->m_Next;
                ref = ref->m_Next;
            }
            else
            {
                *ppRef = ref->m_Next;
                ref->m_Next = CReferences::pEmptyList;
                CReferences::pEmptyList = ref;
                ref->m_Entity = nullptr;
                ref = *ppRef;
            }
        }
    }

    void CleanupOldReference(CEntity** entity)
    {
        CReference* ref = m_References;
        CReference** ppRef = &m_References;

        if(ref)
        {
            while(ref->m_Entity != entity)
            {
                ppRef = &ref->m_Next;
                ref = ref->m_Next;

                if(!ref)
                    return;
            }

            *ppRef = ref->m_Next;
            ref->m_Next = CReferences::pEmptyList;
            CReferences::pEmptyList = ref;
            ref->m_Entity = nullptr;
        }
    }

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

public:
    u8 gap_0[0x10];
    CSimpleTransform m_SimpleTransform;
    rage::Matrix34* m_TransformMatrix;
    eEntityFlags m_EntityFlags;
    eEntityFlags2 m_EntityFlags2;
    u16 m_RandomSeed; // Per entity random seed.
    u16 m_ModelIndex;
    CReference* m_References;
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
};
VALIDATE_SIZE(CEntity, 0x70);
VALIDATE_OFFSET(CEntity, m_DrawDistance, 0x50);
VALIDATE_OFFSET(CEntity, m_EntityFlags, 0x24);
VALIDATE_OFFSET(CEntity, m_TransformMatrix, 0x20);
VALIDATE_OFFSET(CEntity, m_PhysicsInst, 0x38);