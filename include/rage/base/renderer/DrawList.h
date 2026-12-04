#pragma once

#include "../../../Common.h"
#include "../vector/Vector2.h"
#include "../vector/Color32.h"
#include "../grcore/Viewport.h"
#include "../grcore/Device.h"
#include "../grcore/StateCommon.h"
#include "../Rect.h"
#include <tuple>

namespace rage
{
    class grcTexture;
    class grcRenderTarget;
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


template<typename TFunc, typename... TArgs>
class T_CB_Generic : public CBaseDC
{
public:
    T_CB_Generic(TFunc function, TArgs... args)
        : m_Function(std::move(function)),
          m_Args(std::make_tuple(args...))
    {
    }

    void Execute() override
    {
        std::apply(m_Function, m_Args);
    }

    uint32_t GetSize() override
    {
        return sizeof(*this);
    }

    uint32_t GetCommandType() override
    {
        return 45 + sizeof...(TArgs);
    }

private:
    TFunc m_Function;
    std::tuple<TArgs...> m_Args;
};

template<typename TFunc, typename... TArgs>
inline void DLC_Generic(TFunc func, TArgs... args)
{
    auto dc = new T_CB_Generic(func, args...);
    dc->Init();
}


class CSetCurrentViewportDC : public CBaseDC
{
public:
    CSetCurrentViewportDC(const rage::grcViewport* viewport)
        : gap_8{},
          field_C(0),
          gap_401{}
    {
        vft = ms_pVFT;

        if(viewport)
        {
            m_Viewport = *viewport;
            m_SetToNull = false;
        }
        else
        {
            m_SetToNull = true;
        }
    }

public:
    s8 gap_8[4];
    s16 field_C;
    rage::grcViewport m_Viewport;
    bool m_SetToNull;
    s8 gap_401[15];

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCSetCurrentViewportDC@@");
};
VALIDATE_SIZE(CSetCurrentViewportDC, 0x410);
VALIDATE_OFFSET(CSetCurrentViewportDC, m_Viewport, 0x10);

inline void DLC_SetCurrentViewport(const rage::grcViewport* viewport)
{
    auto dc = new CSetCurrentViewportDC(viewport);
    dc->Init();
}


class CLockRenderTargetDC : public CBaseDC
{
public:
    CLockRenderTargetDC(u32 index, u32 mipLevel, rage::grcRenderTarget* colorRT, rage::grcRenderTarget* depthRT)
        : m_RtIndex(index),
          m_MipLevel(mipLevel),
          m_ColorRT(colorRT),
          m_DepthRT(depthRT)
    {
        vft = ms_pVFT;
    }

public:
    u32 m_RtIndex;
    u32 m_MipLevel;
    rage::grcRenderTarget* m_ColorRT;
    rage::grcRenderTarget* m_DepthRT;

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCLockRenderTargetDC@@");
};
VALIDATE_SIZE(CLockRenderTargetDC, 0x18);

inline void DLC_LockRenderTarget(u32 index, u32 mipLevel, rage::grcRenderTarget* colorRT, rage::grcRenderTarget* depthRT)
{
    auto dc = new CLockRenderTargetDC(index, mipLevel, colorRT, depthRT);
    dc->Init();
}


class CUnlockRenderTargetDC : public CBaseDC
{
public:
    CUnlockRenderTargetDC(u32 index, rage::grcResolveFlags* resolveFlags)
        : m_Index(index),
          pad_29{}
    {
        vft = ms_pVFT;

        if(resolveFlags)
        {
            m_ResolveFlags = *resolveFlags;
            m_NeedsResolve = true;
        }
        else
        {
            m_NeedsResolve = false;
        }
    }

public:
    u32 m_Index;
    rage::grcResolveFlags m_ResolveFlags;
    bool m_NeedsResolve;
    s8 pad_29[3];

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCUnlockRenderTargetDC@@");
};
VALIDATE_SIZE(CUnlockRenderTargetDC, 0x2C);

inline void DLC_UnlockRenderTarget(u32 index, rage::grcResolveFlags* resolveFlags)
{
    auto dc = new CUnlockRenderTargetDC(index, resolveFlags);
    dc->Init();
}


class CClearRenderTargetDC : public CBaseDC
{
public:
    CClearRenderTargetDC(u32 color, float depth, u32 stencil, bool clearColor, bool clearDepth, bool clearStencil)
        : m_Color(color),
          m_Depth(depth),
          m_Stencil(stencil),
          m_ClearColor(clearColor),
          m_ClearDepth(clearDepth),
          m_ClearStencil(clearStencil),
          pad_17{}
    {
        vft = ms_pVFT;
    }

public:
    u32 m_Color;
    float m_Depth;
    u32 m_Stencil;
    bool m_ClearColor;
    bool m_ClearDepth;
    bool m_ClearStencil;
    s8 pad_17;

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCClearRenderTargetDC@@");
};
VALIDATE_SIZE(CClearRenderTargetDC, 0x18);

inline void DLC_ClearRenderTarget(u32 color, float depth, u32 stencil, bool clearColor, bool clearDepth, bool clearStencil)
{
    auto dc = new CClearRenderTargetDC(color, depth, stencil, clearColor, clearDepth, clearStencil);
    dc->Init();
}


class CShaderFx_PushForcedTechnique : public CBaseDC
{
public:
    CShaderFx_PushForcedTechnique(u32 techniqueIndex)
        : m_Technique(techniqueIndex)
    {
        vft = ms_pVFT;
    }

public:
    u32 m_Technique;

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCShaderFx_PushForcedTechnique@@");
};

inline void DLC_PushForcedTechnique(u32 techniqueIndex)
{
    auto dc = new CShaderFx_PushForcedTechnique(techniqueIndex);
    dc->Init();
}


class CShaderFx_PopForcedTechnique : public CBaseDC
{
public:
    CShaderFx_PopForcedTechnique()
    {
        vft = ms_pVFT;
    }

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCShaderFx_PopForcedTechnique@@");
};

inline void DLC_PopForcedTechnique()
{
    auto dc = new CShaderFx_PopForcedTechnique();
    dc->Init();
}


class CRAGE_SetRenderStateDC : public CBaseDC
{
public:
    CRAGE_SetRenderStateDC(rage::grcStateType state, s32 value)
        : m_RenderState(state),
          m_Value(value)
    {
        vft = ms_pVFT;
    }

public:
    rage::grcStateType m_RenderState;
    s32 m_Value;

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCRAGE_SetRenderStateDC@@");
};

inline void DLC_SetRenderState(rage::grcStateType state, s32 value)
{
    auto dc = new CRAGE_SetRenderStateDC(state, value);
    dc->Init();
}


class CGrcResetToDefault : public CBaseDC
{
public:
    CGrcResetToDefault()
    {
        vft = ms_pVFT;
    }

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCGrcResetToDefault@@");
};

inline void DLC_ResetRenderStatesToDefault()
{
    auto dc = new CGrcResetToDefault();
    dc->Init();
}


class CDrawSpriteUVDC : public CBaseDC
{
public:
    // coords are screen relative [0.0f, 1.0f]
    CDrawSpriteUVDC(const rage::Vector2& bottomLeft, const rage::Vector2& topLeft, const rage::Vector2& bottomRight, const rage::Vector2& topRight,
                    const rage::Vector2& bottomLeftUV, const rage::Vector2& topLeftUV, const rage::Vector2& bottomRightUV, const rage::Vector2& topRightUV,
                    const rage::Color32 color, rage::grcTexture* texture)
        : m_Vertices{bottomLeft, topLeft, bottomRight, topRight},
          m_UvVertices{bottomLeftUV, topLeftUV, bottomRightUV, topRightUV},
          m_Texture(texture),
          m_Color(color)
    {
        vft = ms_pVFT;
    }

public:
    rage::Vector2 m_Vertices[4];
    rage::Vector2 m_UvVertices[4];
    rage::grcTexture* m_Texture;
    rage::Color32 m_Color;

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCDrawSpriteUVDC@@");
};
VALIDATE_SIZE(CDrawSpriteUVDC, 0x50);

inline void DLC_DrawSpriteUV(const rage::Vector2& bottomLeft, const rage::Vector2& topLeft, const rage::Vector2& bottomRight, const rage::Vector2& topRight,
                             const rage::Vector2& bottomLeftUV, const rage::Vector2& topLeftUV, const rage::Vector2& bottomRightUV, const rage::Vector2& topRightUV,
                             const rage::Color32 color, rage::grcTexture* texture)
{
    auto dc = new CDrawSpriteUVDC(bottomLeft, topLeft, bottomRight, topRight,
                                  bottomLeftUV, topLeftUV, bottomRightUV, topRightUV,
                                  color, texture);
    dc->Init();
}


class CDrawCurvedWindowDC : public CBaseDC
{
public:
    // `position`, `width` and `height` are screen relative [0.0f, 1.0f]
    // only the alpha channel of `color` is used
    CDrawCurvedWindowDC(const rage::Vector2& position, float width, float height, const rage::Color32 color)
        : m_Position(position),
          m_Width(width),
          m_Height(height),
          m_Color(color)
    {
        vft = ms_pVFT;
    }

public:
    rage::Vector2 m_Position;
    float m_Width;
    float m_Height;
    rage::Color32 m_Color;

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCDrawCurvedWindowDC@@");
};
VALIDATE_SIZE(CDrawCurvedWindowDC, 0x1C);

inline void DLC_DrawCurvedWindow(const rage::Vector2& position, float width, float height, const rage::Color32 color)
{
    auto dc = new CDrawCurvedWindowDC(position, width, height, color);
    dc->Init();
}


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
        : m_Vertices{rect.BottomLeft, rect.TopLeft, rect.BottomRight, rect.TopRight},
          m_Texture(texture),
          m_Color(color)
    {
        vft = ms_pVFT;
    }

public:
    rage::Vector2 m_Vertices[4];
    rage::grcTexture* m_Texture;
    rage::Color32 m_Color;

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCDrawRadioHudTextDC@@");
};
VALIDATE_SIZE(CDrawRadioHudTextDC, 0x30);

inline void DLC_DrawRadioHudText(const CDrawRadioHudTextDC::Rect& rect, rage::grcTexture* texture, const rage::Color32 color)
{
    auto dc = new CDrawRadioHudTextDC(rect, texture, color);
    dc->Init();
}


class CDrawRectDC : public CBaseDC
{
public:
    // `rect` coords are absolute screen coordinates.
    CDrawRectDC(const CRect& rect, const rage::Color32 color)
        : m_Rect(rect),
          m_Color(color)
    {
        vft = ms_pVFT;
    }

public:
    CRect m_Rect;
    rage::Color32 m_Color;

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCDrawRectDC@@");
};
VALIDATE_SIZE(CDrawRectDC, 0x1C);

inline void DLC_DrawRect(const CRect& rect, const rage::Color32 color)
{
    auto dc = new CDrawRectDC(rect, color);
    dc->Init();
}


class CDrawSpriteDC : public CBaseDC
{
public:
    // coords are screen relative [0.0f, 1.0f]
    CDrawSpriteDC(const rage::Vector2& bottomLeft, const rage::Vector2& topLeft, const rage::Vector2& bottomRight, const rage::Vector2& topRight, const rage::Color32 color, rage::grcTexture* texture)
        : m_Vertices{bottomLeft, topLeft, bottomRight, topRight},
          m_Texture(texture),
          m_Color(color)
    {
        vft = ms_pVFT;
    }

public:
    rage::Vector2 m_Vertices[4];
    rage::grcTexture* m_Texture;
    rage::Color32 m_Color;

private:
    static inline u32* ms_pVFT = (u32*)IVSDKEx::MemoryScanner::GetVTable(".?AVCDrawSpriteDC@@");
};
VALIDATE_SIZE(CDrawSpriteDC, 0x30);

inline void DLC_DrawSprite(const rage::Vector2& bottomLeft, const rage::Vector2& topLeft, const rage::Vector2& bottomRight, const rage::Vector2& topRight, const rage::Color32 color, rage::grcTexture* texture)
{
    auto dc = new CDrawSpriteDC(bottomLeft, topLeft, bottomRight, topRight, color, texture);
    dc->Init();
}