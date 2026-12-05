#pragma once

#include "../../Common.h"
#include "../../deps/injector/injector.hpp"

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

    static __forceinline void BeginDraw()
    {
        ms_pBeginDraw();
    }

    static __forceinline void EndDraw()
    {
        ms_pEndDraw();
    }

public:
    rage::grcTexturePC* m_Texture = nullptr;

private:
    static inline auto ms_pSetTexture = (void(__thiscall*)(CSprite2d*, const char*))IVSDKEx::MemoryScanner::Get("CSprite2d", "SetTexture");
    static inline auto ms_pDelete     = (void(__thiscall*)(CSprite2d*))IVSDKEx::MemoryScanner::Get("CSprite2d", "Delete");
    static inline auto ms_pBeginDraw  = (void(__cdecl*)())IVSDKEx::MemoryScanner::Get("CSprite2d", "BeginDraw");
    static inline auto ms_pEndDraw    = (void(__cdecl*)())injector::GetBranchDestination(IVSDKEx::MemoryScanner::Get("CSprite2d", "EndDraw")).get();
};
VALIDATE_SIZE(CSprite2d, 0x4);