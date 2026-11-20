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

    void operator delete(void* ptr, u32 unused)
    {
    }

    void operator delete(void* ptr)
    {
    }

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
    static inline auto ms_pNew = (CBaseDC*(__cdecl*)(u32, u32))IVSDKEx::MemoryScanner::Get("CBaseDC", "New");
};
VALIDATE_SIZE(CBaseDC, 0x8);


class CDrawSpriteUVDC : public CBaseDC
{
public:
    // coords are screen relative [0.0f, 1.0f]
    CDrawSpriteUVDC(const rage::Vector2& bottomLeft, const rage::Vector2& topLeft, const rage::Vector2& bottomRight, const rage::Vector2& topRight,
                    const rage::Vector2& bottomLeftUV, const rage::Vector2& topLeftUV, const rage::Vector2& bottomRightUV, const rage::Vector2& topRightUV,
                    const rage::Color32 color, rage::grcTexture* texture)
        : m_Vertices{bottomLeft, topLeft, bottomRight, topRight}, m_Texture(texture), m_Color(color)
    {
        *(u32*)this = ms_pVFT;
    }

public:
    rage::Vector2 m_Vertices[4];
    rage::Vector2 m_UvVertices[4];
    rage::grcTexture* m_Texture;
    rage::Color32 m_Color;

private:
    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCDrawSpriteUVDC@@");
};
VALIDATE_SIZE(CDrawSpriteUVDC, 0x50);


class CDrawCurvedWindowDC : public CBaseDC
{
public:
    // `position`, `width` and `height` are screen relative [0.0f, 1.0f]
    // only the alpha channel of `color` is used
    CDrawCurvedWindowDC(const rage::Vector2& position, float width, float height, const rage::Color32 color)
        : m_Position(position), m_Width(width), m_Height(height), m_Color(color)
    {
        *(u32*)this = ms_pVFT;
    }

public:
    rage::Vector2 m_Position;
    float m_Width;
    float m_Height;
    rage::Color32 m_Color;

private:
    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCDrawCurvedWindowDC@@");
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
    // `rect` coords are screen relative [0.0f, 1.0f]
    CDrawRadioHudTextDC(const Rect& rect, rage::grcTexture* texture, const rage::Color32 color)
        : m_Vertices{rect.BottomLeft, rect.TopLeft, rect.BottomRight, rect.TopRight}, m_Texture(texture), m_Color(color)
    {
        *(u32*)this = ms_pVFT;
    }

public:
    rage::Vector2 m_Vertices[4];
    rage::grcTexture* m_Texture;
    rage::Color32 m_Color;

private:
    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCDrawRadioHudTextDC@@");
};
VALIDATE_SIZE(CDrawRadioHudTextDC, 0x30);


class CDrawRectDC : public CBaseDC
{
public:
    // `rect` coords are absolute screen coordinates.
    CDrawRectDC(const CRect& rect, const rage::Color32 color)
        : m_Rect(rect), m_Color(color)
    {
        *(u32*)this = ms_pVFT;
    }

public:
    CRect m_Rect;
    rage::Color32 m_Color;

private:
    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCDrawRectDC@@");
};
VALIDATE_SIZE(CDrawRectDC, 0x1C);


class CDrawSpriteDC : public CBaseDC
{
public:
    // coords are screen relative [0.0f, 1.0f]
    CDrawSpriteDC(const rage::Vector2& bottomLeft, const rage::Vector2& topLeft, const rage::Vector2& bottomRight, const rage::Vector2& topRight, const rage::Color32 color, rage::grcTexture* texture)
        : m_Vertices{bottomLeft, topLeft, bottomRight, topRight}, m_Texture(texture), m_Color(color)
    {
        *(u32*)this = ms_pVFT;
    }

public:
    rage::Vector2 m_Vertices[4];
    rage::grcTexture* m_Texture;
    rage::Color32 m_Color;

private:
    static inline u32 ms_pVFT = (u32)IVSDKEx::MemoryScanner::GetVTable(".?AVCDrawSpriteDC@@");
};
VALIDATE_SIZE(CDrawSpriteDC, 0x30);