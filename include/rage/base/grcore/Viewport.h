#pragma once

#include "Device.h"
#include "CullStatus.h"
#include "../Vector/Matrix44.h"
#include "../Vector/Vector3.h"

namespace rage
{
    class grcViewport
    {
    public:
        // Sets the current viewport and returns the previous one.
        static __forceinline grcViewport* SetCurrent(grcViewport* viewport, bool updateMatrices)
        {
            return ms_pSetCurrent(viewport, updateMatrices);
        }

        inline grcCullStatus IsSphereVisible(const rage::Vector3& center, float radius) const
        {
            grcCullStatus status = cullInside;
            for(u32 i = 0; i < 6; ++i)
            {
                const rage::Vector4& plane = m_FrustumClipPlanes[i];
                float dist = plane.x * center.x + plane.y * center.y + plane.z * center.z + plane.w + radius;

                if(dist < 0.0f)
                    return cullOutside;
                if(dist < radius)
                    status = cullClipped;
            }
            return status;
        }

    public:
        Matrix44 m_WorldMatrix44;
        Matrix44 m_CameraMatrix;
        Matrix44 m_World;
        Matrix44 m_WorldView;
        Matrix44 m_WorldViewProj;
        Matrix44 m_ViewInverse;
        Matrix44 m_View;
        Matrix44 m_Projection;
        Matrix44 m_FullComposite;
        Matrix44 m_Screen;
        grcWindow m_Window;
        grcWindow m_UnclippedWindow;
        u32 m_Width;
        u32 m_Height;
        float m_Fov;
        float m_Aspect;
        float m_NearClip;
        float m_FarClip;
        float m_FrustumHeight;
        float m_FrustumWidth;
        float m_ScaleX;
        float m_ScaleY;
        float m_ShearX;
        float m_ShearY;
        // left, height, width and bottom.
        Vector4 m_Rect;
        bool m_IsPerspective;
        char gap_2F1[3];
        int field_2F4;
        int field_2F8;
        int field_2FC;
        // near, left, right, far, top and bottom.
        Vector4 m_FrustumClipPlanes[6];
        s32 field_360;
        s32 field_364;
        s32 field_368;
        s32 field_36C;
        s32 field_370;
        s32 field_374;
        s32 field_378;
        s32 field_37C;
        s32 field_380;
        s32 field_384;
        s32 field_388;
        s32 field_38C;
        s32 field_390;
        s32 field_394;
        s32 field_398;
        s32 field_39C;
        s32 field_3A0;
        s32 field_3A4;
        s32 field_3A8;
        s32 field_3AC;
        s32 field_3B0;
        s32 field_3B4;
        s32 field_3B8;
        s32 field_3BC;
        s32 field_3C0;
        s32 field_3C4;
        s32 field_3C8;
        s32 field_3CC;
        s32 field_3D0;
        s32 field_3D4;
        s32 field_3D8;
        s32 field_3DC;
        bool m_IsReverseZ;
        u8 pad_3E1[3];
        s32 field_3E4;
        s32 field_3E8;
        s32 field_3EC;

    private:
        static inline auto ms_pSetCurrent = (grcViewport* (__cdecl*)(grcViewport*, bool))IVSDKEx::MemoryScanner::Get("grcViewport", "SetCurrent");
    };
    VALIDATE_SIZE(grcViewport, 0x3F0);
    VALIDATE_OFFSET(grcViewport, m_Projection, 0x1C0);
    VALIDATE_OFFSET(grcViewport, m_IsReverseZ, 0x3E0);
}