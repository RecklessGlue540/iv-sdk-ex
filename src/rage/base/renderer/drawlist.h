#pragma once

#include "../../../Common.h"
#include "../Vector/Vector2.h"
#include "../Vector/Color32.h"
#include "../Rect.h"

namespace rage
{
    class grcTexture;
}

class CBaseDC
{
public:
    void* operator new(u32 size, u32 unused = 0)
    {
        return ms_pNew(size, unused);
    }

    void operator delete(void*, u32, u32)
    {
    };

    u32 GetSize() const
    {
        return ((u32(__thiscall*)(const CBaseDC*))(vft[2]))(this);
    }

    void Init()
    {
        m_CommandSize = (GetSize() + 15) / 16;
    }

public:
    u32* vft;
    u32 m_CommandIndex : 14;
    u32 m_CommandSize  : 11;
    u32 m_InstructionId : 7;

private:
    static inline auto ms_pNew = (CBaseDC*(__cdecl*)(u32, u32))IVSDKEx::PatternScanner::Get("CBaseDC", "New");
};
VALIDATE_SIZE(CBaseDC, 0x8);


class CDrawSpriteUVDC : public CBaseDC
{
public:
    rage::Vector2 m_Verts[4];
    rage::Vector2 m_UVVerts[4];
    rage::grcTexture* m_Texture;
    rage::Color32 m_Color;
    // coords are ratio of screen (0-1)
    // first set is for position
    // second set is for uv multiplier? all 4 vertices
    // 0 1, 0 0, 1 1, 1 0 draws exactly like CDrawSpriteDC
    CDrawSpriteUVDC(rage::Vector2* bl, rage::Vector2* tl, rage::Vector2* br, rage::Vector2* tr, rage::Vector2* bl2, rage::Vector2* tl2, rage::Vector2* br2, rage::Vector2* tr2, rage::Color32 color, rage::grcTexture* texture)
    {
        ms_pCtor(this, bl, tl, br, tr, bl2, tl2, br2, tr2, color, texture);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CDrawSpriteUVDC*, rage::Vector2*, rage::Vector2*, rage::Vector2*, rage::Vector2*, rage::Vector2*, rage::Vector2*, rage::Vector2*, rage::Vector2*, rage::Color32, rage::grcTexture*))IVSDKEx::PatternScanner::Get("CDrawSpriteUVDC", "CDrawSpriteUVDC");
};
VALIDATE_SIZE(CDrawSpriteUVDC, 0x50);


class CDrawCurvedWindowDC : public CBaseDC
{
public:
    u8 gap_8[0x14];
    // coords are ratio of screen (0-1)
    // RGB is ignored, only alpha used
    CDrawCurvedWindowDC(rage::Vector2* v, float xsize, float ysize, rage::Color32 color)
    {
        ms_pCtor(this, v, xsize, ysize, color);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CDrawCurvedWindowDC*, rage::Vector2*, float, float, rage::Color32))IVSDKEx::PatternScanner::Get("CDrawCurvedWindowDC", "CDrawCurvedWindowDC");
};
VALIDATE_SIZE(CDrawCurvedWindowDC, 0x1C);


class CDrawRadioHudTextDC : public CBaseDC
{
public:
    struct Rect
    {
        rage::Vector2 BottomLeft;
        rage::Vector2 TopLeft;
        rage::Vector2 BottomRight;
        rage::Vector2 TopRight;
    };

public:
    rage::Vector2 m_Verts[4];
    rage::grcTexture* m_Texture;
    rage::Color32 m_Color;
    // coords are ratio of screen (0-1)
    // same as CDrawSpriteDC but with different params?
    CDrawRadioHudTextDC(Rect* pos, rage::grcTexture* texture, rage::Color32 color)
    {
        ms_pCtor(this, pos, texture, color);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CDrawRadioHudTextDC*, Rect*, rage::grcTexture*, rage::Color32))IVSDKEx::PatternScanner::Get("CDrawRadioHudTextDC", "CDrawRadioHudTextDC");
};
VALIDATE_SIZE(CDrawRadioHudTextDC, 0x30);
VALIDATE_OFFSET(CDrawRadioHudTextDC, m_Verts, 0x8);
VALIDATE_OFFSET(CDrawRadioHudTextDC, m_Texture, 0x28);
VALIDATE_OFFSET(CDrawRadioHudTextDC, m_Color, 0x2C);


class CDrawRectDC : public CBaseDC
{
public:
    u8 gap_8[0x14];
    // coords are by pixel
    // also works in main menu
    CDrawRectDC(CRect* rect, rage::Color32 color)
    {
        ms_pCtor(this, rect, color);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CDrawRectDC*, CRect*, rage::Color32))IVSDKEx::PatternScanner::Get("CDrawRectDC", "CDrawRectDC");
};
VALIDATE_SIZE(CDrawRectDC, 0x1C);


class CDrawSpriteDC : public CBaseDC
{
public:
    rage::Vector2 m_Verts[4];
    rage::grcTexture* m_Texture;
    rage::Color32 m_Color;
    // coords are ratio of screen (0-1)
    CDrawSpriteDC(rage::Vector2* bl, rage::Vector2* tl, rage::Vector2* br, rage::Vector2* tr, rage::Color32 color, rage::grcTexture* texture)
    {
        ms_pCtor(this, bl, tl, br, tr, color, texture);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CDrawSpriteDC*, rage::Vector2*, rage::Vector2*, rage::Vector2*, rage::Vector2*, rage::Color32, rage::grcTexture*))IVSDKEx::PatternScanner::Get("CDrawSpriteDC", "CDrawSpriteDC");
};
VALIDATE_SIZE(CDrawSpriteDC, 0x30);
VALIDATE_OFFSET(CDrawSpriteDC, m_Verts, 0x8);
VALIDATE_OFFSET(CDrawSpriteDC, m_Texture, 0x28);
VALIDATE_OFFSET(CDrawSpriteDC, m_Color, 0x2C);