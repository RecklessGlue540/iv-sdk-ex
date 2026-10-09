#pragma once

#include "../../../Common.h"

struct IDirect3DTexture9;

namespace rage
{
    class grcTexture
    {
    public:
    };


    class grcTexturePC : public grcTexture
    {
    public:
        u8 gap_0[0x18];
        IDirect3DTexture9* m_D3DTexture = nullptr;
        u8 gap_1C[0x34];
    };
    VALIDATE_SIZE(grcTexturePC, 0x50);


    class grcTextureFactory
    {
    };

    class grcTextureFactoryPC : public grcTextureFactory
    {
    public:
        __forceinline grcTexturePC* CreateTexture(const char* name, u32* a2 = nullptr)
        {
            return ((grcTexturePC*(__stdcall*)(grcTextureFactoryPC*, const char*, u32*))(*(void***)this)[3])(this, name, a2);
        }

        static __forceinline rage::grcTexture* LookupTextureReference(const char* name)
        {
            return ms_pLookupTextureReference(name);
        }

    public:
        u8 gap_0[0x70];

        static inline grcTextureFactoryPC*& sm_Instance = **(grcTextureFactoryPC***)IVSDKEx::PatternScanner::Get("grcTextureFactoryPC", "sm_Instance", 2);

    private:
        static inline auto ms_pLookupTextureReference = (rage::grcTexture*(__stdcall*)(const char*))IVSDKEx::PatternScanner::Get("grcTextureFactoryPC", "LookupTextureReference");
    };
    VALIDATE_SIZE(grcTextureFactoryPC, 0x70);
}