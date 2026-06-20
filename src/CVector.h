#pragma once

#include <cmath>

class CVector
{
public:
    float x, y, z;

    float Heading() { return atan2f(-x, y); }
    float MagnitudeSqr() { return x * x + y * y + z * z; }
    float MagnitudeSqr2D() { return x * x + y * y; }
    float Magnitude() { return sqrtf(MagnitudeSqr()); }
    float Magnitude2D() { return sqrtf(MagnitudeSqr2D()); }
};

class CVector_pad : public CVector
{
public:
    unsigned int flags; // ???
};