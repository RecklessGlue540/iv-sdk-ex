#pragma once

#include "../../Common.h"

namespace rage
{
    class grcTexturePC;
}

class CSprite2d
{
public:
    // Sets the texture of the sprite to a texture with the provided name in the current texture dictionary (CTxdStore::sm_Current).
    void __forceinline SetTexture(const char* name)
    {
        ms_pSetTexture(this, name);
    }

    void __forceinline Delete()
    {
        ms_pDelete(this);
    }

public:
    rage::grcTexturePC* m_Texture = nullptr;

private:
    static inline auto ms_pSetTexture = (void(__thiscall*)(CSprite2d*, const char*))IVSDKEx::PatternScanner::Get("CSprite2d", "SetTexture");
    static inline auto ms_pDelete     = (void(__thiscall*)(CSprite2d*))IVSDKEx::PatternScanner::Get("CSprite2d", "Delete");
};
VALIDATE_SIZE(CSprite2d, 0x4);