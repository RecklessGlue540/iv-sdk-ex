#pragma once

#include "../vector/Matrix34.h"
#include "../vector/Vector4.h"

namespace rage
{
    class phCullShape
    {
    public:
        enum phCullType : s32
        {
            PHCULLTYPE_UNSPECIFIED = -1,
            PHCULLTYPE_SPHERE,
            PHCULLTYPE_LINESEGMENT,
            PHCULLTYPE_XZCIRCLE,
            PHCULLTYPE_CAPSULE,
            PHCULLTYPE_BOX,
            PHCULLTYPE_POINT,
            PHCULLTYPE_AABB,
            PHCULLTYPE_ALL,
        };


        class phCullData_Sphere
        {
        public:
            rage::Vector3 m_Center;
            rage::Vector4 m_Radius;
        };
        VALIDATE_SIZE(phCullData_Sphere, 0x20);


        class phCullData_LineSegment
        {
        public:
            rage::Vector3 m_P0;
            rage::Vector3 m_P1;
        };
        VALIDATE_SIZE(phCullData_LineSegment, 0x20);


        class phCullData_XZCircle
        {
        public:
            rage::Vector3 m_Center;
            rage::Vector4 m_Radius;
        };
        VALIDATE_SIZE(phCullData_XZCircle, 0x20);


        class phCullData_Capsule
        {
        public:
            rage::Vector3 m_P0;
            rage::Vector3 m_ShaftAxis;
            rage::Vector4 m_ShaftLength;
            rage::Vector4 m_Radius;
        };
        VALIDATE_SIZE(phCullData_Capsule, 0x40);


        class phCullData_Box
        {
        public:
            rage::Matrix34 m_BoxAxes;
            rage::Vector3 m_BoxHalfSize;
        };
        VALIDATE_SIZE(phCullData_Box, 0x50);


        class phCullData_Point
        {
        public:
            rage::Vector3 m_vecPoint;
        };
        VALIDATE_SIZE(phCullData_Point, 0x10);


        class phCullData_AABB
        {
        public:
            rage::Vector3 m_BoxCenter;
            rage::Vector3 m_BoxHalfSize;
        };
        VALIDATE_SIZE(phCullData_AABB, 0x20);


    public:
        phCullShape()
            : m_CullShapeData{},
              m_CullDataType(PHCULLTYPE_UNSPECIFIED)
        {
        }

        RULE_OF_5_DEFAULT(phCullShape);

        void InitCull_Sphere(const rage::Vector3& center, float radius)
        {
            phCullData_Sphere& data = (phCullData_Sphere&)m_CullShapeData;
            data.m_Center = center;
            data.m_Radius = rage::Vector4(radius, radius, radius, radius);
            m_CullDataType = PHCULLTYPE_SPHERE;
        }

        void InitCull_LineSegment(const rage::Vector3& p0, const rage::Vector3& p1)
        {
            phCullData_LineSegment& data = (phCullData_LineSegment&)m_CullShapeData;
            data.m_P0 = p0;
            data.m_P1 = p1;
            m_CullDataType = PHCULLTYPE_LINESEGMENT;
        }

        void InitCull_XZCircle(const rage::Vector3& center, float radius)
        {
            phCullData_XZCircle& data = (phCullData_XZCircle&)m_CullShapeData;
            data.m_Center = center;
            data.m_Radius = rage::Vector4(radius, radius, radius, radius);
            m_CullDataType = PHCULLTYPE_XZCIRCLE;
        }

        void InitCull_Capsule(const rage::Vector3& p0, const rage::Vector3& shaftAxis, float shaftLength, float radius)
        {
            phCullData_Capsule& data = (phCullData_Capsule&)m_CullShapeData;
            data.m_P0 = p0;
            data.m_ShaftAxis = shaftAxis;
            data.m_ShaftLength = rage::Vector4(shaftLength, shaftLength, shaftLength, shaftLength);
            data.m_Radius = rage::Vector4(radius, radius, radius, radius);
            m_CullDataType = PHCULLTYPE_CAPSULE;
        }

        void InitCull_Box(const rage::Matrix34& boxAxes, const rage::Vector3& boxHalfSize)
        {
            phCullData_Box& data = (phCullData_Box&)m_CullShapeData;
            data.m_BoxAxes = boxAxes;
            data.m_BoxHalfSize = boxHalfSize;
            m_CullDataType = PHCULLTYPE_BOX;
        }

        void InitCull_Point(const rage::Vector3& point)
        {
            phCullData_Point& data = (phCullData_Point&)m_CullShapeData;
            data.m_vecPoint = point;
            m_CullDataType = PHCULLTYPE_POINT;
        }

        void InitCull_AABB(const rage::Vector3& boxCenter, const rage::Vector3& boxHalfSize)
        {
            phCullData_AABB& data = (phCullData_AABB&)m_CullShapeData;
            data.m_BoxCenter = boxCenter;
            data.m_BoxHalfSize = boxHalfSize;
            m_CullDataType = PHCULLTYPE_AABB;
        }

        void InitCull_All()
        {
            m_CullDataType = PHCULLTYPE_ALL;
        }

        phCullData_Sphere& GetSphereData()
        {
            return (phCullData_Sphere&)m_CullShapeData;
        }

        phCullData_LineSegment& GetLineSegmentData()
        {
            return (phCullData_LineSegment&)m_CullShapeData;
        }

        phCullData_XZCircle& GetXZCircleData()
        {
            return (phCullData_XZCircle&)m_CullShapeData;
        }

        phCullData_Capsule& GetCapsuleData()
        {
            return (phCullData_Capsule&)m_CullShapeData;
        }

        phCullData_Box& GetBoxData()
        {
            return (phCullData_Box&)m_CullShapeData;
        }

        phCullData_Point& GetPointData()
        {
            return (phCullData_Point&)m_CullShapeData;
        }

        phCullData_AABB& GetAABBData()
        {
            return (phCullData_AABB&)m_CullShapeData;
        }

    public:
        u8 m_CullShapeData[0x50];
        phCullType m_CullDataType;
    };
    VALIDATE_SIZE(phCullShape, 0x54);
}