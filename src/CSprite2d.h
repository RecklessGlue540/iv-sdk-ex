#pragma once

#include "Common.h"

namespace rage
{
    class grcTexturePC;
}

class CSprite2d
{
public:
    void SetTexture(const char* sName)
    {
        ms_pSetTexture(this, sName);
    }

    void Delete()
    {
        ms_pDelete(this);
    }

public:
    rage::grcTexturePC* m_pTexture = nullptr;

private:
    static inline auto ms_pSetTexture = (void(__thiscall*)(CSprite2d*, const char*))IVSDKEx::PatternScanner::Get("CSprite2d", "SetTexture");
    static inline auto ms_pDelete     = (void(__thiscall*)(CSprite2d*))IVSDKEx::PatternScanner::Get("CSprite2d", "Delete");
};
VALIDATE_SIZE(CSprite2d, 0x4);