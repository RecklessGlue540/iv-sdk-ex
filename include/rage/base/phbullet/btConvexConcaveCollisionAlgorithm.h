#pragma once

#include "../phbound/Bound.h"

namespace rage
{
    class TriangleShape : public phBound
    {
    public:
        Vector3 m_Vertices[3];
    };
    VALIDATE_SIZE(TriangleShape, 0xB0);
};