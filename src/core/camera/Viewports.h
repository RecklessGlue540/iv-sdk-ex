#pragma once

#include "../../Common.h"
#include "../../rage/base/grcore/Viewport.h"
#include "../../rage/base/Vector/Vector2.h"
#include "CamFrame.h"

class CEntity;
class CInteriorInst; // TODO: CInteriorInst

struct CLerp2d
{
    rage::Vector2 m_From;
    rage::Vector2 m_To;
    s32           m_TimeStart;
    s32           m_Duration;
    s32           m_Style;
    bool          m_IsActive;
    u8 pad_1D[3];
};
VALIDATE_SIZE(CLerp2d, 0x20);


class CViewport
{
public:
    u32* vft;
    u8 gap_4[0xC];
    rage::grcViewport m_GrcViewport;
    u8 gap_400[0x24];     // TODO: CRenderPhaseList m_RenderPhaseList;
    u8 gap_424[0x24 * 2]; // TODO: CViewportFader m_Faders[2];
    CLerp2d m_Lerp[2];
    u8 gap_4AC[0x4];
    CCamFrame m_Camera;
    float field_530;
    float field_534;
    CEntity* m_AttachedEntity;
    s32 m_ViewportId;
    s32 m_RenderId;
    s32 m_Priority;
    s32 m_RoomId;
    float field_54C;
    CInteriorInst* m_InteriorInst;
    s32 field_554;
    u8 m_Flags;
    u8 gap_559[7];
};
VALIDATE_SIZE(CViewport, 0x560);
VALIDATE_OFFSET(CViewport, m_GrcViewport, 0x10);
VALIDATE_OFFSET(CViewport, m_Camera, 0x4B0);
VALIDATE_OFFSET(CViewport, m_RoomId, 0x548);


class CViewportPrimaryOrtho : public CViewport
{
};


class CViewportGame : public CViewport
{
};

class CViewport3DScene : public CViewport
{
};

class CViewportRadar : public CViewport
{
};


class CViewportMobilePhone : public CViewport
{
};