#pragma once

#include "CBaseDC.h"
#include "CVector2D.h"
#include "CRGBA.h"

class CDrawCurvedWindowDC : public CBaseDC
{
public:
    uint8_t pad[0x14];						// 08-1C
    // coords are ratio of screen (0-1)
    // RGB is ignored, only alpha used
    CDrawCurvedWindowDC(CVector2D* v, float xsize, float ysize, CRGBA color)
    {
        ms_pCtor(this, v, xsize, ysize, color);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CDrawCurvedWindowDC*, CVector2D*, float, float, CRGBA))IVSDKEx::PatternScanner::Get("CDrawCurvedWindowDC", "CDrawCurvedWindowDC");
};
VALIDATE_SIZE(CDrawCurvedWindowDC, 0x1C);