#pragma once

#include "../paging/Base.h"

struct IDirect3DTexture9;
struct IDirect3DSurface9;

namespace rage
{
    // Texture ======================================================================================================================================================

    enum grcTextureType : u8
    {
        STANDARD = 0,
        CUBE,
        VOLUME
    };


    enum grcTextureFormat : u8
    {
        UNKNOWN = 0,
        R5G6B5,
        A8R8G8B8,
        R16F,
        R32F,
        A2R10G10B10,
        A16B16G16R16F,
        G16R16,
        G16R16F,
        A32B32G32R32F,
        A16B16G16R16F_,
        A16B16G16R16,
        L8,
        A1R5G5B5,
        D24S8,
        D32F_LOCKABLE,
        X8R8G8B8,
        R16F_,
        G32R32F,
    };


    struct grcTextureLock
    {
        u32 MipLevel;
        void* PixelData;
        u32 Pitch;
        u32 BitsPerPixel;
        u32 Width;
        u32 Height;
        u32 Format; // D3DFORMAT
        u32 Layer;
    };
    VALIDATE_SIZE(grcTextureLock, 0x20);


    class grcTexture : public pgBase
    {
    public:
        enum grcResourceType : u8
        {
            STANDARD = 0,
            RENDER_TARGET,
            REFERENCE,
            COUNT
        };

        // Virtual functions:

        inline void CreateD3DTexture()
        {
            auto fn = (void (__thiscall*)(grcTexture*))vft[4];
            fn(this);
        }

        inline void LockRect(u32 layer, u32 mipLevel, grcTextureLock& lock, s32 a4)
        {
            auto fn = (void(__thiscall*)(grcTexture*, u32, grcTextureLock&, u32))vft[19];
            fn(this, layer, lock, a4);
        }

        inline void UnlockRect(grcTextureLock& lock)
        {
            auto fn = (void(__thiscall*)(grcTexture*, grcTextureLock&))vft[20];
            fn(this, lock);
        }

        bool Copy(void* pixelData, u32 width, u32 height, u32 mipCount)
        {
            auto fn = (void(__thiscall*)(grcTexture*, void*, u32, u32, u32))vft[26];
            fn(this, pixelData, width, height, mipCount);
        }

        bool Copy(grcTexture& copyFrom)
        {
            auto fn = (void(__thiscall*)(grcTexture*, grcTexture&))vft[27];
            fn(this, copyFrom);
        }

        /*
        bool Copy(grcImage& image)
        {
            auto fn = (void(__thiscall*)(grcTexture*, grcImage&))vft[28];
            fn(this, image);
        }
        */

    public:
        grcResourceType m_ResourceType;
        u8 m_LayerCount;
        s16 m_RefCount;
        s32 m_LastBind; // Last frame this texture was bound
    };
    VALIDATE_SIZE(grcTexture, 0x10);


    class grcTexturePC : public grcTexture
    {
    public:
        s32 field_10;
        char* m_Name;
        IDirect3DTexture9* m_D3DTexture;
        u16 m_Width;
        u16 m_Height;
        u32 m_Format; // D3DFORMAT
        u16 m_Stride;
        grcTextureType m_TextureType : 5;
        // locked?
        u8 m_Unknown       : 1;
        bool m_Dynamic     : 1;
        bool m_Initialized : 1;
        u8 mMipCount;
        float field_28[3];
        float field_34[3];
        grcTexturePC* m_Previous;
        grcTexturePC* m_Next;
        void* m_PixelData;
        bool m_IsSRGB;
        u8 m_CutMipLevels;
        u8 field_4E;
        u8 field_4F;
    };
    VALIDATE_SIZE(grcTexturePC, 0x50);

    // Render target ==============================================================================================================================================

    enum grcRenderTargetType : u32
    {
        grcrtDepthBuffer = 2,
        grcrtPermanent,
        grcrtCubeMap,
        grcrtShadowMap,
    };

    class grcRenderTarget : public grcTexture
    {
    public:
        s32 field_10;
        grcRenderTargetType m_Type;
        void* field_18;
        s16 field_1C;
        s16 field_1E;
        s32 field_20;
        s16 field_24;
        s16 field_26;
        s32 field_28;
        s16 field_2C;
        s16 field_2E;
    };
    VALIDATE_SIZE(grcRenderTarget, 0x30);


    class grcRenderTargetPC : public grcRenderTarget
    {
    public:
        char* m_Name;
        IDirect3DTexture9* m_TextureD3D;
        IDirect3DSurface9* m_SurfaceD3D;
        u16 m_Width;
        u16 m_Height;
        grcTextureFormat m_Format;
        u8 m_Index;
        u8 m_BitsPerPixel;
        uint8_t m_MultisampleCount;
        u8 m_SliceCount;
        s8 gap_45[2];
        s8 field_47;
        u32 m_MipLevels;
        bool m_IsDisplacementMap;
        bool m_GenerateMipMaps;
        bool field_4E; // resolved?
    };
    VALIDATE_SIZE(grcRenderTargetPC, 0x50);
    VALIDATE_OFFSET(grcRenderTargetPC, m_Format, 0x40);
    VALIDATE_OFFSET(grcRenderTargetPC, m_MipLevels, 0x48);

    // Factory ======================================================================================================================================================

    class grcTextureFactory
    {
    public:
        struct CreateParams
        {
        public:
            CreateParams()
                : UseFloat(false)
                , MultisampleCount(0)
                , MultisampleQuality(1)
                , MipLevels(1)
                , field_10(0)
                , field_11(0)
                , field_12(0)
                , DepthRT(nullptr)
                , SliceCount(0)
                , field_1C(1)
                , field_20(0)
                , CreateAABuffer(true)
                , field_25(0)
                , field_26(1)
                , field_27(0)
                , field_28(1)
                , IsDisplacementMap(false)
                , GenerateMipMaps(false)
                , Format(rage::grcTextureFormat::UNKNOWN)
                , field_2D(0)
                , gap_2B(0)
            {
            }

            RULE_OF_5_DEFAULT(CreateParams);

        public:
            bool UseFloat;
            u32 MultisampleCount;
            u8 MultisampleQuality;
            u32 MipLevels;
            s8 field_10;
            s8 field_11;
            s8 field_12;
            grcRenderTargetPC* DepthRT;
            u8 SliceCount;
            s32 field_1C;
            s32 field_20;
            bool CreateAABuffer;
            s8 field_25;
            s8 field_26;
            s8 field_27;
            s8 field_28;
            bool IsDisplacementMap;
            bool GenerateMipMaps;
            s8 gap_2B;
            grcTextureFormat Format;
            s8 field_2D;
        };
        VALIDATE_SIZE(CreateParams, 0x30);
        VALIDATE_OFFSET(CreateParams, MipLevels, 0xC);
        VALIDATE_OFFSET(CreateParams, SliceCount, 0x18);
        VALIDATE_OFFSET(CreateParams, CreateAABuffer, 0x24);

    public:
        u32* vft;
    };

    class grcTextureFactoryPC : public grcTextureFactory
    {
    public:
        static inline rage::grcTexture* LookupTextureReference(const char* name)
        {
            return ms_pLookupTextureReference(name);
        }

        // Virtual functions:

        [[nodiscard]] inline grcTexturePC* Create(u16 width, u16 height, grcTextureFormat format, void* createParams = nullptr)
        {
            auto fn = (grcTexturePC* (__thiscall*)(grcTextureFactoryPC*, u16, u32, grcTextureFormat, int32_t, void*))vft[1];
            return fn(this, width, uint32_t(height), format, 0, createParams);
            //                                               ^ unused
        }

        [[nodiscard]] inline grcTexturePC* Create(const char* name, void* createParams = nullptr)
        {
            auto fn = (grcTexturePC* (__thiscall*)(grcTextureFactoryPC*, const char*, void*))vft[3];
            return fn(this, name, createParams);
        }

        [[nodiscard]] inline grcRenderTargetPC* CreateRenderTarget(const char* name, grcRenderTargetType type, u32 width, u32 height, u32 bitsPerPixel, CreateParams* createParams)
        {
            auto fn = (grcRenderTargetPC* (__thiscall*)(grcTextureFactoryPC*, const char*, grcRenderTargetType, u32, u32, u32, CreateParams*))vft[14];
            return fn(this, name, type, width, height, bitsPerPixel, createParams);
        }

        inline void LockRenderTarget(u32 index, grcRenderTargetPC* colorRT, grcRenderTargetPC* depthRT, u32 layerOrFace, bool lockDepth, u32 mipLevel)
        {
            auto fn = (void (__thiscall*)(grcTextureFactoryPC*, u32, grcRenderTargetPC*, grcRenderTargetPC*, u32, bool, u32))vft[15];
            return fn(this, index, colorRT, depthRT, layerOrFace, lockDepth, mipLevel);
        }

        inline void UnlockRenderTarget(u32 index, grcResolveFlags* resolveFlags, u32 unused = 0)
        {
            auto fn = (void (__thiscall*)(grcTextureFactoryPC*, u32, grcResolveFlags*, u32))vft[16];
            return fn(this, index, resolveFlags, unused);
        }

    public:
        u8 gap_0[0x6C];

        static inline grcTextureFactoryPC*& sm_Instance = **(grcTextureFactoryPC***)IVSDKEx::MemoryScanner::Get("grcTextureFactoryPC", "sm_Instance", 2);

    private:
        static inline auto ms_pLookupTextureReference = (rage::grcTexture*(__stdcall*)(const char*))IVSDKEx::MemoryScanner::Get("grcTextureFactoryPC", "LookupTextureReference");
    };
    VALIDATE_SIZE(grcTextureFactoryPC, 0x70);
}