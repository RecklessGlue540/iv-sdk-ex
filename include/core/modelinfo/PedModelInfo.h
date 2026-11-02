#pragma once

#include "BaseModelInfo.h"

enum ePedType : u32
{
    PEDTYPE_CIVMALE = 0,
    PEDTYPE_CIVFEMALE,
    PEDTYPE_COP,
    PEDTYPE_GANG_ALBANIAN,
    PEDTYPE_GANG_BIKER_1,
    PEDTYPE_GANG_BIKER_2,
    PEDTYPE_GANG_ITALIAN,
    PEDTYPE_GANG_RUSSIAN,
    PEDTYPE_GANG_RUSSIAN_2,
    PEDTYPE_GANG_IRISH,
    PEDTYPE_GANG_JAMAICAN,
    PEDTYPE_GANG_AFRICAN_AMERICAN,
    PEDTYPE_GANG_KOREAN,
    PEDTYPE_GANG_CHINESE_JAPANESE,
    PEDTYPE_GANG_PUERTO_RICAN,
    PEDTYPE_DEALER,
    PEDTYPE_MEDIC,
    PEDTYPE_FIREMAN,
    PEDTYPE_CRIMINAL,
    PEDTYPE_BUM,
    PEDTYPE_PROSTITUTE,
    PEDTYPE_SPECIAL,
    PEDTYPE_MISSION
};

enum ePedPersonalityFlagsL : u32
{
    PEDPERSONALITY_HAS_PERSONALITY  = 0X1,
    PEDPERSONALITY_MALE             = 0x2,
    PEDPERSONALITY_BOWLING          = 0x4,
    PEDPERSONALITY_POOL             = 0x8
    PEDPERSONALITY_BASKETBALL       = 0x10,
    PEDPERSONALITY_DRIVESPOORCAR    = 0x20,
    PEDPERSONALITY_DRIVESAVERAGECAR = 0x40,
    PEDPERSONALITY_DRIVESRICHCAR    = 0x80,
    PEDPERSONALITY_DRIVESBIGCAR     = 0x100,
    PEDPERSONALITY_DRIVESMOTORCYCLE = 0x200,
    PEDPERSONALITY_DRIVESBOAT       = 0x400,
    PEDPERSONALITY_ONFOOT           = 0x800,
    PEDPERSONALITY_ARGUES           = 0x1000,
    PEDPERSONALITY_SMOKER           = 0x2000,
    PEDPERSONALITY_PHONEUSER        = 0x4000,
    PEDPERSONALITY_BUYDRUGS         = 0x8000,
    PEDPERSONALITY_GIVEBUMMONEY     = 0x10000,
    PEDPERSONALITY_INSULTBUM        = 0x2000,
    PEDPERSONALITY_RETLYTOHO        = 0x40000,
    PEDPERSONALITY_TAKETAXI         = 0x80000,
    PEDPERSONALITY_WATCHFIGHT       = 0x100000,
    PEDPERSONALITY_LATE             = 0x200000,
    PEDPERSONALITY_MURDERSHAKEFIST  = 0x400000,
    PEDPERSONALITY_MURDERCALLPOLICE = 0x800000,
    PEDPERSONALITY_MURDERRUNAWAY    = 0x1000000,
    PEDPERSONALITY_MURDERATTACK     = 0x2000000,
    PEDPERSONALITY_POLICEOFFICER    = 0x4000000,
    PEDPERSONALITY_SWAT             = 0x8000000,
    PEDPERSONALITY_FBI              = 0x10000000,
    PEDPERSONALITY_DEA              = 0x20000000,
    PEDPERSONALITY_CSI              = 0x40000000,
    PEDPERSONALITY_PARAMEDIC        =  0x80000000
};

enum ePedPersonalityFlagsH : u32
{
    PEDPERSONALITY_FIREMAN         = 0x1,
    PEDPERSONALITY_SOFTJACK        = 0x2,
    PEDPERSONALITY_PROSTITUTE      = 0x4,
    PEDPERSONALITY_PIMP            = 0x8,
    PEDPERSONALITY_BUM             = 0x10,
    PEDPERSONALITY_TAXIDRIVER      = 0x20,
    PEDPERSONALITY_CANCARRYWEAPONS = 0x40,
    PEDPERSONALITY_LIKESART        = 0x80,
    PEDPERSONALITY_DISLIKESART     = 0x100,
    PEDPERSONALITY_TOURIST         = 0x200,
    PEDPERSONALITY_OFFICE          = 0x400,
    PEDPERSONALITY_GARDENING       = 0x800,
    PEDPERSONALITY_JEWISH          = 0x1000,
    PEDPERSONALITY_CRIMINAL        = 0x2000
};


class CPedModelInfo : public CBaseModelInfo
{
public:
    u8 gap_60[0x10];
    s32 m_PropsDrawbleDictId;
    s32 m_PropsNameHash;
    s32 m_PedModelDrawableDictId;
    s32 field_7C;
    s32 m_GestureAnimsGroupId;
    s32 m_FacialAnimsGroupId;
    s32 m_VisemeAnimsGroupId;
    bool m_IsPlayer;
    u8 pad_8D[0x3];
    ePedType m_PedType;
    s32 field_94;
    s16 field_98;
    u16 m_PedFlags;
    s32 field_9C;
    s32 field_A0;
    s32 field_A4;
    s32 field_A8;
    s32 field_AC;
    u8 m_Radio1;
    u8 m_Radio2;
    u8 field_B2;
    s8 gap_B3; // padding?
    s16 field_B4;
    s16 field_B6;
    s16 field_B8;
    s16 field_BA;
    u32 m_VoiceHash;
    s8 gap_C0[0x28];
    u32 m_NumAnimGroupMaps;
    u8 m_Age;
    u8 m_Sexiness;
    u8 m_Bravery;
    u8 m_Agility;
    u8 m_1stLanguage;
    u8 m_2ndLanguage;
    s8 gap_F2[2]; // padding?
    u32 m_Attack;
    u32 m_Defend;
    u32 m_MeleeMartialLevelPercent;
    s32 m_MeleeAnims[8];
    ePedPersonalityFlagsL m_PersonalityFlagsL;
    ePedPersonalityFlagsH m_PersonalityFlagsH;
    void* field_128; /// TODO: object
    void* field_12C; // TODO: object
    s32 field_130;
    u8 m_BoneIndices[36];
    s8 field_158;
    s8 gap_159[1]; // padding?
    s16 field_15A;
    s16 field_15C;
};
VALIDATE_SIZE(CPedModelInfo, 0x160);
VALIDATE_OFFSET(CPedModelInfo, m_IsPlayer, 0x8C);
VALIDATE_OFFSET(CPedModelInfo, m_PedType, 0x90);
VALIDATE_OFFSET(CPedModelInfo, m_GestureAnimsGroupId, 0x80);
VALIDATE_OFFSET(CPedModelInfo, m_FacialAnimsGroupId, 0x84);
VALIDATE_OFFSET(CPedModelInfo, m_VisemeAnimsGroupId, 0x88);
VALIDATE_OFFSET(CPedModelInfo, m_VoiceHash, 0xBC);