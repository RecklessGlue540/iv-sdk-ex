#pragma once

#include "References.h"
#include "../renderer/GtaDrawable.h"
#include "../utils/Box.h"
#include "../../rage/base/Vector/Matrix34.h"
#include "../../rage/base/Vector/Vector4.h"
#include "../../rage/base/Rect.h"
#include <stdlib.h>

#define ENTITY_TYPE_MASK (0xFF << 6)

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
    ENTITYFLAG2_0                 = 1 << 0,
    ENTITYFLAG2_1                 = 1 << 1,
    ENTITYFLAG2_2                 = 1 << 2,
    ENTITYFLAG2_3                 = 1 << 3,
    ENTITYFLAG2_4                 = 1 << 4,
    ENTITYFLAG2_5                 = 1 << 5,

    ENTITYFLAG2_TYPE_BUILDING        = 1 << 6,
    ENTITYFLAG2_TYPE_VEHICLE         = 2 << 6,
    ENTITYFLAG2_TYPE_PED             = 3 << 6,
    ENTITYFLAG2_TYPE_CUTSCENE_OBJECT = 4 << 6,
    ENTITYFLAG2_IS_DUMMY             = 5 << 6,
    ENTITYFLAG2_TYPE_6               = 6 << 6,
    ENTITYFLAG2_TYPE_PORTAL          = 7 << 6,
    ENTITYFLAG2_TYPE_INTERIOR        = 8 << 6,
    ENTITYFLAG2_TYPE_9               = 9 << 6,
    ENTITYFLAG2_TYPE_PARTICLE_SYSTEM = 10 << 6,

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
    void Construct()
    {
        vft = ms_pVFT;
        memset(gap_4, 0, sizeof(gap_4));

        m_SimpleTransform = CSimpleTransform();
        m_TransformMatrix = nullptr;

        m_EntityFlags  = ENTITYFLAG_IS_VISIBLE | ENTITYFLAG_31;
        m_EntityFlags2 = ENTITYFLAG2_2 | ENTITYFLAG2_3 | ENTITYFLAG2_11;

        m_RandomSeed = rand();
        m_ModelIndex = 0xFFFF;

        m_References = nullptr;
        m_DrawableReference = nullptr;
        m_PhysicsInst = nullptr;
        m_NetworkObject = nullptr;

        m_ScanCode = 0;

        m_RoomIndex = 63;
        m_Interior = -1;

        field_41 = 0;
        field_42 = -1;
        field_44 = -1;
        field_46 = 0;

        m_Lod = nullptr;
        m_NumParentLods = 0;
        m_DrawDistance = 0.0f;

        field_54 = 0;
        m_Unknown_58 = 0;
        m_AmbientScale = 255;
        m_Alpha = 255;

        field_5C = 0;
        field_5E = 0;
        field_60 = -1;

        field_62 = 0;
        field_64 = -1;
        field_68 = -1;
    }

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

    // Virtual functions:

    inline void SetMatrix(const rage::Matrix34& mtx, bool dontUpdatePhysicsMatrix, bool immediately)
    {
        auto fn = (void (__thiscall*)(CEntity*, const rage::Matrix34&, bool, bool))vft[1];
        fn(this, mtx, dontUpdatePhysicsMatrix, immediately);
    }

    inline void SetPosition(const rage::Vector3& pos, bool dontUpdatePhysicsMatrix, bool immediately)
    {
        auto fn = (void (__thiscall*)(CEntity*, const rage::Vector3&, bool, bool))vft[2];
        fn(this, pos, dontUpdatePhysicsMatrix, immediately);
    }

    inline void SetHeading(float heading)
    {
        auto fn = (void (__thiscall*)(CEntity*, float))vft[3];
        fn(this, heading);
    }

    // Adds this entity to the world.
    inline void Add()
    {
        auto fn = (void (__thiscall*)(CEntity*))vft[4];
        fn(this);
    }

    // Adds this entity to the world, using the rect as its 2D bounds.
    inline void AddWithRect(const CRect& rect)
    {
        auto fn = (void (__thiscall*)(CEntity*, const CRect& rect))vft[5];
        fn(this, rect);
    }

    // Removes this entity from the world.
    inline void Remove()
    {
        auto fn = (void (__thiscall*)(CEntity*))vft[6];
        fn(this);
    }

    // Adds this entity to its interior (m_Interior).
    inline void AddToInterior()
    {
        auto fn = (void (__thiscall*)(CEntity*))vft[7];
        fn(this);
    }

    // Removes this entity from its interior (m_Interior).
    inline void RemoveFromInterior()
    {
        auto fn = (void (__thiscall*)(CEntity*))vft[8];
        fn(this);
    }

    inline bool GetIsTypeCutscenePed() const
    {
        auto fn = (bool (__thiscall*)(const CEntity*))vft[9];
        fn(this);
    }

    inline bool GetIsTypeCutsceneVehicle() const
    {
        auto fn = (bool (__thiscall*)(const CEntity*))vft[10];
        fn(this);
    }

    inline bool GetIsTypeCutsceneObject() const
    {
        auto fn = (bool (__thiscall*)(const CEntity*))vft[11];
        fn(this);
    }

    inline void SetIsVisible(bool visible)
    {
        auto fn = (void(__thiscall*)(CEntity*, bool))vft[12];
        fn(this, visible);
    }

    inline bool CanBeDeleted() const
    {
        auto fn = (bool (__thiscall*)(const  CEntity*))vft[13];
        return fn(this);
    }

    inline void SetModelIndex(s32 modelIndex)
    {
        auto fn = (void(__thiscall*)(CEntity*, s32))vft[14];
        fn(this, modelIndex);
    }

    inline void SetModelByName(const char* modelName)
    {
        auto fn = (void (__thiscall*)(CEntity*, const char*))vft[15];
        fn(this, modelName);
    }

    // Initializes this entity's drawing data.
    inline bool CreateDrawable()
    {
        auto fn = (bool (__thiscall*)(CEntity*))vft[16];
        fn(this);
    }

    // Frees this entity's drawing data.
    inline void DeleteDrawable()
    {
        auto fn = (void (__thiscall*)(CEntity*))vft[17];
        fn(this);
    }

    // Gets the center of the bounding sphere in world space.
    inline void GetBoundCentre(rage::Vector3& boundCentre) const
    {
        auto fn = (void (__thiscall*)(const CEntity*, rage::Vector3&))vft[20];
        fn(this, boundCentre);
    }

    // Gets the radius of the bounding sphere.
    inline float GetBoundRadius() const
    {
        auto fn = (void (__thiscall*)(const CEntity*))vft[22];
        fn(this);
    }

    // Gets the center of the bounding sphere and returns the radius.
    inline float GetBoundCentreAndRadius(rage::Vector3& boundCentre) const
    {
        auto fn = (float (__thiscall*)(const CEntity*, rage::Vector3&))vft[23];
        return fn(this, boundCentre);
    }

    inline rage::Vector3& GetBoundingBoxMin() const
    {
        auto fn = (rage::Vector3& (__thiscall*)(const CEntity*))vft[24];
        return fn(this);
    }

    inline rage::Vector3& GetBoundingBoxMax() const
    {
        auto fn = (rage::Vector3& (__thiscall*)(const CEntity*))vft[25];
        return fn(this);
    }

    // Gets a 2D bounding box in the XY axis.
    inline void GetBoundRect(CRect& rect) const
    {
        auto fn = (void (__thiscall*)(const CEntity*, CRect&))vft[26];
        fn(this, rect);
    }

    // Gets the bounding box in world space.
    inline void GetBoundBox(CBox& box) const
    {
        auto fn = (void (__thiscall*)(const CEntity*, CBox&))vft[27];
        fn(this, box);
    }

    inline void Teleport(const rage::Vector3& pos, float heading, bool abortTasks)
    {
        auto fn = (void (__thiscall*)(CEntity*, const rage::Vector3&, float, bool))vft[31];
        fn(this, pos, heading, abortTasks);
    }

    // Creates the draw commands to draw this entity.
    inline void AddToDrawListBuckets(u32 bucketTypes, u32 flags, u8 alpha, u32 a4)
    {
        auto fn = (void (__thiscall*)(CEntity*, u32, u32, u8, u32))vft[35];
        fn(this, bucketTypes, flags, alpha, a4);
    }

    inline void FlagToDestroyWhenNextProcessed()
    {
        auto fn = (void (__thiscall*)(CEntity*))vft[38];
        fn(this);
    }

    inline void GetLockOnTargetAimAtPos(rage::Vector3& aimPos) const
    {
        auto fn = (void (__thiscall*)(const CEntity*, rage::Vector3&))vft[39];
        fn(this, aimPos);
    }

    // Initializes this entity's physics data.
    inline void InitPhys()
    {
        auto fn = (void (__thiscall*)(CEntity*))vft[42];
        fn(this);
    }

    // Adds this entity's physics instance to the physics simulation.
    inline void AddPhysics()
    {
        auto fn = (void (__thiscall*)(CEntity*))vft[43];
        fn(this);
    }

    // Removes this entity's physics instance to the physics simulation.
    inline void RemovePhysics()
    {
        auto fn = (void (__thiscall*)(CEntity*))vft[44];
        fn(this);
    }

    // Updates the location of this entity's physics instance.
    inline void RemoveAndAddPhysics(bool a1)
    {
        auto fn = (void (__thiscall*)(CEntity*, bool))vft[45];
        fn(this, a1);
    }

    // Fills `exclusionList` with all entities associated with this entity.
    inline void GeneratePhysExclusionList(CEntity** exclusionList, u32& exclusionListSize, u32 maxExclusionListSize, CEntity* optionalExclude = nullptr)
    {
        auto fn = (void (__thiscall*)(CEntity*, CEntity**, u32&, u32, CEntity*))vft[46];
        fn(this, exclusionList, exclusionListSize, maxExclusionListSize, optionalExclude);
    }

public:
    u32* vft;
    u8 gap_4[0xC];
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
    s8 field_41;
    s16 field_42;
    s16 field_44;
    s16 field_46;
    s32 m_Interior; // Handle of the interior this entity is in in the CInteriorInst pool.
    CEntity* m_Lod;
    float m_DrawDistance;
    s32 field_54;
    u32 m_Unknown_58   : 24;
    u32 m_AmbientScale : 8;
    s16 field_5C;
    s16 field_5E;
    s8 field_60;
    u8 m_NumParentLods; // Number of entities that use th_s entity as a lod.
    u8 field_62;
    u8 m_Alpha;
    s32 field_64;
    s32 field_68;
    CNetworkObject* m_NetworkObject;

    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCEntity@@");
};
VALIDATE_SIZE(CEntity, 0x70);
VALIDATE_OFFSET(CEntity, m_DrawDistance, 0x50);
VALIDATE_OFFSET(CEntity, m_EntityFlags, 0x24);
VALIDATE_OFFSET(CEntity, m_TransformMatrix, 0x20);
VALIDATE_OFFSET(CEntity, m_PhysicsInst, 0x38);