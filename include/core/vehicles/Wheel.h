#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector3.h"
#include "../../rage/base/Vector/Vector4.h"

class CWheel 
{
public:
    // In the order from CVehicleStruct
    u32 m_BoneID;
    // Group for detach. Must be higher than 0.
    u16 m_GroupID;
    u16 gap_6;
    float m_Radius;
    // From veh.ide
    float m_DiscRadius;
    // Margin or AABB * 2.
    float m_Margin;
    u32 field_14;
    // Same values for l and r wheels.
    float field_18;
    // CurvedEdges unk_F?
    float field_1C;
    // Z for suspension?
    float field_20;
    // Has to do with suspension or wheel stability.
    float field_24;
    // Same values for l and r wheels.
    float field_28;
    float field_2C;
    rage::Vector4 m_MatrixRight;
    rage::Vector4 m_MatrixAt;
    // Duplicates position.
    rage::Vector3 field_50;
    rage::Vector3 m_Position;
    float field_70;
    float field_74;
    // z position? y angle?
    float field_78;
    float m_RotationX;
    float m_Speed;
    // Duplicate
    float m_Speed2;
    // Has to do with wheel speed
    float field_88;
    u8 field_8C[0x4];
    rage::Vector4 field_90;
    rage::Vector4 field_A0;
    rage::Vector4 field_B0;
    u8 gap_C0[0x8];
    float field_C8;
    u8 gap_CC[0x4];
    u8 gap_D0[0x10];
    float field_E0;
    float field_E4;
    u8 gap_E8[0x8];
    // Has to do with suspension. 0 if the wheel is in the air
    float field_FF0;
    // Has to do with suspension. 0 if the wheel is in the air
    float field_FF4;
    // Has to do with suspension. 0 if the wheel is in the air
    float field_FF8;
    u32 field_FFC;
    float field_100;
    float field_104;
    // Has to do with suspension. 0 if the wheel is in the air
    float field_108;
    // Has to do with suspension. 0 if the wheel is in the air
    float field_10c;
    // Has to do with suspension. 0 if the wheel is in the air
    float field_110;
    float field_114;
    float field_118;
    // Always -1.0f.
    float field_11c;
    float field_120;
    float field_124;
    u8 field_128[0x8];
    float m_TrackIntensity;
    // Brake mult?
    float field_134;
    // Related to wheel steering.
    float field_138;
    float m_RotationZ;
    float field_140;
    float field_144;
    float field_148;
    float m_RotationZ2;
    float field_150;
    float field_154;
    float field_158;
    float m_Health;
    float m_TireHealth;
    struct
    {
        // 0 if in the air
        u32 m_SpringsAreActive      : 1;
        // 0 if in the air
        u32 m_NotInAir              : 1;
        u32 m_GasPedalPressed       : 1;
        u32 m_WheelOnFire           : 1;
        u32 unk_4                   : 1;
        u32 unk_5                   : 1;
        u32 unk_6                   : 1;
        u32 unk_7                   : 1;
        u32 unk_8                   : 1;
        u32 unk_9                   : 1;
        u32 unk_10                  : 1;
        u32 unk_11                  : 1;
        // This can make a double track for the front wheel and turn it off for the rear. Also if == 0 the handbrake for this wheel does not work.
        u32 m_IsRearWheel           : 1;
        u32 m_FrontWheelSteer       : 1;
        u32 m_RearWheelSteer        : 1;
        u32 m_DriveWheel            : 1;
        // 0 for 0 for wheels that have an axle (transmission_f, transmission_r or transmission_m)
        u32 m_RightWheelSuspension  : 1;    
        // 0 for 0 for wheels that have an axle (transmission_f, transmission_r or transmission_m)
        u32 m_LeftWheelSuspension   : 1;
        u32 unk_12                  : 1;
        u32 unk_13                  : 1;
        u32 unk_14                  : 1;
        u32 unk_15                  : 1;
        u32 m_MirrorWheel           : 1;
        u32 unk_17                  : 1;
        // for example, the rear wheel airtug is larger than the front
        u32 m_ScaleWheelByCollision : 1;
        u32 unk_19                  : 1;
        u32 m_RaiseSuspension1      : 1;
        u32 m_RaiseSuspension2      : 1;
        u32 unk_28                  : 1;
        u32 unk_29                  : 1;
        u32 unk_30                  : 1;
        u32 unk_31                  : 1;
    } m_Flags;
    u8 gap_168[0x8];
};
VALIDATE_SIZE(CWheel, 0x170);
VALIDATE_OFFSET(CWheel, m_GroupID, 0x4);
VALIDATE_OFFSET(CWheel, m_Radius, 0x8);
VALIDATE_OFFSET(CWheel, m_DiscRadius, 0xc);
VALIDATE_OFFSET(CWheel, m_Margin, 0x10);
VALIDATE_OFFSET(CWheel, matrix_right, 0x30);
VALIDATE_OFFSET(CWheel, matrix_at, 0x40);
VALIDATE_OFFSET(CWheel, matrix_at, 0x40);
VALIDATE_OFFSET(CWheel, m_Position, 0x60);
VALIDATE_OFFSET(CWheel, m_RotationX, 0x7c);
VALIDATE_OFFSET(CWheel, m_Speed, 0x80);
VALIDATE_OFFSET(CWheel, m_Speed2, 0x84);
VALIDATE_OFFSET(CWheel, m_TrackIntensity, 0x130);
VALIDATE_OFFSET(CWheel, m_RotationZ, 0x13c);
VALIDATE_OFFSET(CWheel, m_RotationZ2, 0x14c);
VALIDATE_OFFSET(CWheel, m_Health, 0x15c);
VALIDATE_OFFSET(CWheel, m_TireHealth, 0x160);
VALIDATE_OFFSET(CWheel, m_Flags, 0x164);