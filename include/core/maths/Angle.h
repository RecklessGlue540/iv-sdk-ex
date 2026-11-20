#pragma once

class CAngle
{
public:
    static float LimitRadianAngle(float angle)
    {
        static constexpr float pie = 3.1415927f;
        static constexpr float twoPies = 6.2831855f;

        if(angle < -25.0f)
            angle = -25.0f;
        else if(angle > 25.0f)
            angle = 25.0f;

        while(angle > pie)
            angle -= twoPies;

        while(angle < -pie)
            angle += twoPies;

        return angle;
    }
};