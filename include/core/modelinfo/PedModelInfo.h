#pragma once

#include "BaseModelInfo.h"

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
    u32 m_PedType;
    int field_94;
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
    u32 m_PersonalityFlagsL;
    u32 m_PersonalityFlagsH;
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