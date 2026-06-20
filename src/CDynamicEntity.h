#pragma once

#include "CEntity.h"

class CDynamicEntity : public CEntity
{
public:
    uint8_t pad6[0x8];													// 070-078
    uint32_t* m_pAnim;													// 078-07C
    uint8_t pad7[0x94];													// 07C-110

    // used for reading bone positions e.g. seat locations
    CMatrix* GetBoneMatrix(int boneID)
    {
        return ms_pGetBoneMatrix(this, boneID);
    }

    uint32_t* PlayAnimation(int animGroupId, int animId, int flags, int unkMaybeBlendData, float unk1)
    {
        return ms_pPlayAnimation(m_pAnim, animGroupId, animId, flags, unkMaybeBlendData, unk1);
    }

private:
    static inline auto ms_pGetBoneMatrix  = (CMatrix*(__thiscall*)(CDynamicEntity*, int))IVSDKEx::PatternScanner::Get("CDynamicEntity", "GetBoneMatrix");
    static inline auto ms_pPlayAnimation  = (uint32_t*(__thiscall*)(uint32_t*, int, int, int, int, float))IVSDKEx::PatternScanner::Get("CDynamicEntity", "PlayAnimation");
};

VALIDATE_SIZE(CDynamicEntity, 0x110);
VALIDATE_OFFSET(CDynamicEntity, m_pAnim, 0x78);