#pragma once

#include "Common.h"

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
        // this doesn't actually seem to load textures? it always creates a dummy one, maybe there's another function that does that
        grcTexturePC(char* sName, uint32_t* pUnk = nullptr)
        {
            ms_pCtor(this, sName, pUnk);
        }

    public:
        uint8_t pad[0x18];								// 00-18
        IDirect3DTexture9* m_pD3DTexture = nullptr;		// 18-1C
        uint8_t pad2[0x34];								// 1C-50

    private:
        static inline auto ms_pCtor = (void(__stdcall*)(grcTexturePC*, char*, uint32_t*))IVSDKEx::PatternScanner::Get("grcTexturePC", "grcTexturePC");
    };
    VALIDATE_SIZE(grcTexturePC, 0x50);
}