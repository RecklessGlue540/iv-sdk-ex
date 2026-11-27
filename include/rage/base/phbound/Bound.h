#pragma once

#include "CollisionShape.h"
#include "../physics/ShapeTest.h"
#include "../phcore/Material.h"

namespace rage
{
    class phBoundBase : public CollisionShape
    {
    };


    class phBound : public phBoundBase
    {
    public:
        // Virtual functions

        inline void EnableWorldSpaceCalculation(bool enable)
        {
            auto fn = (void (__thiscall*)(phBound*, bool))vft[12];
            fn(this, enable);
        }

        inline void GetWorldSpaceCalculationsEnabled() const
        {
            auto fn = (bool (__thiscall*)(const phBound*))vft[13];
            fn(this);
        }

        inline void TransformWorldSpace(const Matrix34& transformMtx)
        {
            auto fn = (void (__thiscall*)(phBound*, const Matrix34&))vft[14];
            fn(this, transformMtx);
        }

        inline void SetCentroidOffset(const Vector3& offset)
        {
            auto fn = (void (__thiscall*)(phBound*, const Vector3&))vft[16];
            fn(this, offset);
        }

        inline void ShiftCentroidOffset(const Vector3& offset)
        {
            auto fn = (void (__thiscall*)(phBound*, const Vector3&))vft[17];
            fn(this, offset);
        }

        inline float GetComputeVolume() const
        {
            auto fn = (float (__thiscall*)(const phBound*))vft[18];
            return fn(this);
        }

        inline void GetComputeAngularInertia(Vector3& a1, float a2)
        {
            auto fn = (float (__thiscall*)(phBound*, Vector3&, float))vft[20];
            fn(this, a1, a2);
        }

        inline u32 GetNumMaterials() const
        {
            auto fn = (u32(__thiscall*)(const phBound*))vft[21];
            return fn(this);
        }

        inline phMaterial* GetMaterial(u32 materialIndex) const
        {
            auto fn = (phMaterial* (__thiscall*)(const phBound*, u32))vft[22];
            return fn(this, materialIndex);
        }

        inline u32 GetMaterialId(u32 materialIndex) const
        {
            auto fn = (u32(__thiscall*)(const phBound*, u32))vft[23];
            return fn(this, materialIndex);
        }

        inline void SetMaterial(u32 materialId, u32 materialIndex)
        {
            auto fn = (float (__thiscall*)(const phBound*, u32, u32))vft[24];
            fn(this, materialId, materialIndex);
        }

        inline u32 GetMaterialIdFromPartIndex(u32 partIndex, u32 unused = 0)
        {
            auto fn = (u32 (__thiscall*)(const phBound*, u32, u32))vft[25];
            return fn(this, partIndex, unused);
        }

        inline phMaterial* GetVertexMaterial(u32 unused = 0)
        {
            auto fn = (phMaterial* (__thiscall*)(const phBound*, u32))vft[26];
            return fn(this, unused);
        }

        inline bool TestPoint(const Vector3& point, phIntersection& intersection) const
        {
            auto fn = (bool (__thiscall*)(const phBound*, const Vector3&, phIntersection&))vft[28];
            return fn(this, point, intersection);
        }

        inline s32 TestProbe(const phSegment& segment, phIntersection& intersection, float a3, s32 a4) const
        {
            auto fn = (s32 (__thiscall*)(const phBound*, const phSegment&, phIntersection&, float, s32))vft[29];
            return fn(this, segment, intersection, a3, a4);
        }

        inline s32 TestEdge(const phSegment& segment, phIntersection& intersection1, phIntersection& intersection2, float a4, float a5) const
        {
            auto fn = (s32 (__thiscall*)(const phBound*, const phSegment&, phIntersection&, phIntersection&, float, float))vft[30];
            return fn(this, segment, intersection1, intersection2, a4, a5);
        }

        inline bool TestSphere(const Vector3& center, float radius, phIntersection& intersection) const
        {
            auto fn = (bool (__thiscall*)(const phBound*, const Vector3&, float, phIntersection&))vft[31];
            return fn(this, center, radius, intersection);
        }

        inline bool TestCapsule(const Vector3& a1, const Vector3& a2, float a3, float a4, phIntersection& intersection, bool a6) const
        {
            auto fn = (bool (__thiscall*)(const phBound*, const Vector3&, const Vector3&, float, float, phIntersection&, bool))vft[32];
            return fn(this, a1, a2, a3, a4, intersection, a6);
        }

        inline void Copy(const phBound& copyFrom)
        {
            auto fn = (void (__thiscall*)(phBound*, const phBound&))vft[46];
            return fn(this, copyFrom);
        }

        inline phBound* Clone(phBound& clone) const
        {
            auto fn = (phBound* (__thiscall*)(const phBound*, phBound&))vft[47];
            return fn(this, clone);
        }

    public:
        ShapeType m_Type;
        bool m_HasCentroidOffset;
        bool m_HasCGOffset;
        s8 field_7;
        float m_RadiusAroundCentroid;
        float m_RadiusAroundLocalOrigin;
        Vector3 m_BoundingBoxMax;
        Vector3 m_BoundingBoxMin;
        Vector3 m_CentroidOffset;
        Vector3 m_CentroidOffsetWorldSpace;
        Vector3 m_CGOffset;
        float m_LocalInertiaFactor[3];
        float m_VolumeDistribution;
        float m_Margin[3];
        s32 m_RefCount;
    };
    VALIDATE_SIZE(phBound, 0x80);
    VALIDATE_OFFSET(phBound, m_RadiusAroundCentroid, 0x8);
    VALIDATE_OFFSET(phBound, m_CentroidOffset, 0x30);
};