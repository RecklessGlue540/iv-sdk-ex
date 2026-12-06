#pragma once

#include "../../../Common.h"

namespace rage
{
    enum grcCullMode: u32
    {
        CULL_NONE = 0,
        CULL_CCW  = 1,
        CULL_CW   = 2
    };

    enum grcCmp : u32
    {
        CMP_NEVER        = 0,
        CMP_ALWAYS       = 1,
        CMP_LESS         = 2,
        CMP_LESSEQUAL    = 3,
        CMP_EQUAL        = 4,
        CMP_GREATEREQUAL = 5,
        CMP_GREATER      = 6,
        CMP_NOTEQUAL     = 7
    };

    enum grcColorWrite : u32
    {
        COLOR_WRITE_NONE                 = 0,
        COLOR_WRITE_RED                  = 1,
        COLOR_WRITE_GREEN                = 2,
        COLOR_WRITE_RED_AND_GREEN        = 3,
        COLOR_WRITE_BLUE                 = 4,
        COLOR_WRITE_RED_AND_BLUE         = 5,
        COLOR_WRITE_GREEN_AND_BLUE       = 6,
        COLOR_WRITE_RED_GREEN_AND_BLUE   = 7,
        COLOR_WRITE_ALPHA                = 8,
        COLOR_WRITE_RED_AND_ALPHA        = 9,
        COLOR_WRITE_GREEN_AND_ALPHA      = 10,
        COLOR_WRITE_RED_GREEN_AND_ALPHA  = 11,
        COLOR_WRITE_BLUE_AND_ALPHA       = 12,
        COLOR_WRITE_RED_BLUE_AND_ALPHA   = 13,
        COLOR_WRITE_GREEN_BLUE_AND_ALPHA = 14,
        COLOR_WRITE_ALL                  = 15
    };

    enum grcStencilOp : u32
    {
        STENCILOP_KEEP         = 0,
        STENCILOP_ZERO         = 1,
        STENCILOP_REPLACE      = 2,
        STENCILOP_INCREASE_SAT = 3,
        STENCILOP_DECREASE_SAT = 4,
        STENCILOP_INCREASE     = 5,
        STENCILOP_DECREASE     = 6,
        STENCILOP_INVERT       = 7
    };

    enum grcStateType : u32
    {
        grcsCULL_MODE                   = 0,  // grcCullMode
        grcsLIGHTING_MODE               = 1,  // 0 = unlit, 1 = lit
        grcsBLEND_SET                   = 2,  // grcBlendSet
        grcsALPHA_FUNC                  = 3,  // grcCmp
        grcsALPHA_REF                   = 4,
        grcsZ_FUNC                      = 5,  // grcCmp
        grcsZ_WRITE_ENABLE              = 6,  // 0 = FALSE, 1 = TRUE
        grcsALPHA_TEST_ENABLE           = 7,  // 0 = FALSE, 1 = TRUE
        grcsALPHA_BLEND_ENABLE          = 8,  // 0 = FALSE, 1 = TRUE
        grcsFILL_MODE                   = 9,  // 0 = POINT, 1 = WIREFRAME, 2 = SOLID, 3 = POINT
        grcsZ_ENABLE                    = 10, // 0 = FALSE, 1 = TRUE
        grcsDEPTH_BIAS                  = 11, // Float
        grcsSLOPE_DEPTH_BIAS            = 12, // Float
        grcsCOLOR_WRITE_ENABLE          = 15, // grcColorWrite
        grcsCOLOR_WRITE_ENABLE_1        = 16, // grcColorWrite
        grcsCOLOR_WRITE_ENABLE_2        = 17, // grcColorWrite
        grcsCOLOR_WRITE_ENABLE_3        = 18, // grcColorWrite
        grcsSTENCIL_ENABLE              = 19, // 0 = FALSE, 1 = TRUE
        grcsSTENCIL_FAIL                = 20, // grcStencilOp
        grcsSTENCIL_Z_FAIL              = 21, // grcStencilOp
        grcsSTENCIL_PASS                = 22, // grcStencilOp
        grcsSTENCIL_FUNC                = 23, // grcStencilOp
        grcsSTENCIL_REF                 = 24,
        grcsSTENCIL_MASK                = 25,
        grcsSTENCIL_WRITE_MASK          = 26, // Channel mask
        grcsSEPARATE_ALPHA_BLEND_ENABLE = 28, // 0 = FALSE, 1 = TRUE
        grcsTWO_SIDED_STENCIL_MODE      = 29, // 0 = FALSE, 1 = TRUE
        grcsCCW_STENCIL_FAIL            = 30, // grcStencilOp
        grcsCCW_STENCIL_Z_FAIL          = 31, // grcStencilOp
        grcsCCW_STENCIL_PASS            = 32, // grcStencilOp
        grcsCCW_STENCIL_FUNC            = 33  // grcCmp
    };

    enum grcBlendSet : u32
    {
        grcbsNormal               = 0,
        grcbsAdd                  = 1,
        grcbsOverwrite            = 2,
        grcbsInvAlphaBlend        = 3,
        grcbsDestAlphaAdditive    = 4,
        grcbsOpaque               = 5,
        grcbsDestAlphaBlend       = 6,
        grcbsAlphaAdd             = 7,
        grcbsReverseSubtract      = 8,
        grcbsMin                  = 9,
        grcbsMax                  = 10,
        grcbsAlphaReverseSubtract = 11,
        grcbsMultiply             = 12,
        grcbsPreMultipliedAlpha   = 13,
    };


    class grcState
    {
    public:
        __forceinline void SetState(grcStateType type, s32 value)
        {
            ms_pSetRenderState(type, value);
        }
    private:
        static inline auto ms_pSetRenderState = (void (__cdecl*)(grcStateType, s32))IVSDKEx::MemoryScanner::Get("grcState", "SetState");
    };

    inline s32* g_StateShadow = *(s32**)IVSDKEx::MemoryScanner::Get("rage", "g_StateShadow", 3); // g_StateShadow[37]; Current set state values.
}