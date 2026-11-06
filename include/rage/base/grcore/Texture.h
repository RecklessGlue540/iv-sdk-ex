#pragma once

#include "../paging/Base.h"

struct IDirect3DTexture9;

namespace rage
{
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


    class grcTextureFactory
    {
    public:
        u32* vft;
    };

    class grcTextureFactoryPC : public grcTextureFactory
    {
    public:
        __forceinline grcTexturePC* Create(u16 width, u16 height, grcTextureFormat format)
        {
            auto func = (grcTexturePC* (__stdcall*)(uint16_t, uint32_t, grcTextureFormat, int32_t, void*))vft[1];
            return func(width, uint32_t(height), format, 0, nullptr);
            //                                           ^ unused
        }

        __forceinline grcTexturePC* Create(const char* name, u32* createParams = nullptr)
        {
            auto fn = (grcTexturePC* (__stdcall*)(grcTextureFactoryPC*, const char*, u32*))vft[3];
            return fn(this, name, createParams);
        }

        static __forceinline rage::grcTexture* LookupTextureReference(const char* name)
        {
            return ms_pLookupTextureReference(name);
        }

    public:
        u8 gap_0[0x6C];

        static inline grcTextureFactoryPC*& sm_Instance = **(grcTextureFactoryPC***)IVSDKEx::PatternScanner::Get("grcTextureFactoryPC", "sm_Instance", 2);

    private:
        static inline auto ms_pLookupTextureReference = (rage::grcTexture*(__stdcall*)(const char*))IVSDKEx::PatternScanner::Get("grcTextureFactoryPC", "LookupTextureReference");
    };
    VALIDATE_SIZE(grcTextureFactoryPC, 0x70);
}