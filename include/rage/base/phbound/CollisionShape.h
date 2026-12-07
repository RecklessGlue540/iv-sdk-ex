#pragma once

#include "../../../Common.h"

namespace rage
{
    class CollisionShape
    {
    public:
        enum ShapeType : u8
        {
            SPHERE  = 0,
            CAPSULE = 1,
            BOX     = 3,
            GEOMETRY,
            CURVED_GEOMETRY,
            OCTREE,
            QUAD_TREE,
            GRID,
            RIBBON,
            BVH,
            SURFACE,
            COMPOSITE,
        };

    public:
        // Virtual functions

        inline void GetAabb(const Matrix34& transformMtx, Vector3& min, Vector3& max) const
        {
            auto fn = (void (__thiscall*)(const CollisionShape*, const Matrix34&, Vector3&, Vector3&))vft[1];
            fn(this, transformMtx, min, max);
        }

        inline void GetBoundingSphere(Vector3& center, float& radius) const
        {
            auto fn = (void (__thiscall*)(const CollisionShape*, Vector3&, float&))vft[2];
            fn(this, center, radius);
        }

        inline float GetAngularMotionDisc() const
        {
            auto fn = (float (__thiscall*)(const CollisionShape*))vft[3];
            return fn(this);
        }

        inline ShapeType GetShapeType() const
        {
            auto fn = (ShapeType (__thiscall*)(const CollisionShape*))vft[4];
            return fn(this);
        }

        inline bool IsConcave() const
        {
            auto fn = (bool (__thiscall*)(const CollisionShape*))vft[6];
            return fn(this);
        }

        inline Vector3 getLocalScaling() const
        {
            auto fn = (Vector3 (__thiscall*)(const CollisionShape*))vft[8];
            return fn(this);
        }

        inline const char* GetName() const
        {
            auto fn = (const char* (__thiscall*)(const CollisionShape*))vft[9];
            return fn(this);
        }

        inline void SetMargin(float margin)
        {
            auto fn = (void (__thiscall*)(CollisionShape*, float))vft[10];
            fn(this, margin);
        }

        inline float GetMargin() const
        {
            auto fn = (float (__thiscall*)(const CollisionShape*))vft[11];
            return fn(this);
        }

    public:
        u32* vft;
    };
};