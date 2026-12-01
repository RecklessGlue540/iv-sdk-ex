#pragma once

#include "Entity.h"

class CAnimBlender; // TODO: CAnimBlender

class CDynamicEntity : public CEntity
{
public:
    inline void Construct()
    {
        ms_pCtor(this);
    }

    // Used for reading bone positions e.g. seat locations.
    __forceinline rage::Matrix34* GetLocalMtx(u32 boneID)
    {
        return ms_pGetLocalMtx(this, boneID);
    }

    __forceinline u32* BlendAnimation(u32 animGroupId, u32 animId, u32 flags, u32 a4, float a5)
    {
        return ms_pBlendAnimation(m_Anim, animGroupId, animId, flags, a4, a5);
    }

public:
    u8 gap_70[0x8];
    CAnimBlender* m_Anim;
    u8 gap_7C[0x94];

private:
    static inline auto ms_pCtor            = (void(__thiscall*)(CDynamicEntity*))IVSDKEx::MemoryScanner::Get("CDynamicEntity", "ctor");
    static inline auto ms_pGetLocalMtx     = (rage::Matrix34*(__thiscall*)(CDynamicEntity*, u32))IVSDKEx::MemoryScanner::Get("CDynamicEntity", "GetLocalMtx");
    static inline auto ms_pBlendAnimation  = (u32* (__thiscall*)(void*, u32, u32, u32, u32, float))IVSDKEx::MemoryScanner::Get("CDynamicEntity", "BlendAnimation");
};
VALIDATE_SIZE(CDynamicEntity, 0x110);
VALIDATE_OFFSET(CDynamicEntity, m_Anim, 0x78);