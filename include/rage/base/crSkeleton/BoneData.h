#pragma once

#include "../../../Common.h"
#include "../vector/Vector4.h"

namespace rage
{
    class crBoneData
    {
    public:
        char* m_Name;
        s32 m_Flags;
        crBoneData* m_Next;
        crBoneData* m_Child;
        crBoneData* m_Parent;
        u16 m_Index;
        u16 m_Id;
        u16 m_MirrorIndex;
        u8 m_TransFlagsCount;
        u8 m_RotFlagsCount;
        u8 m_ScaleFlagsCount;
        s8 gap_1D[3];
        rage::Vector4 m_DefaultTranslation;
        rage::Vector4 m_DefaultRotation;
        rage::Vector4 m_DefaultRotationQuat;
        rage::Vector4 m_DefaultScale;
        rage::Vector4 m_GlobalOffset;
        rage::Vector4 m_JointOrient;
        rage::Vector4 m_ScaleOrient;
        rage::Vector4 m_TransMin;
        rage::Vector4 m_TransMax;
        rage::Vector4 m_RotMin;
        rage::Vector4 m_RotMax;
        void* m_JointData;
        s32 m_NameHash;
        s32 field_D8;
        s32 field_DC;
    };
}