#pragma once

#include "CBaseDC.h"
#include "CRGBA.h"
#include "CRect.h"

class CDrawRectDC : public CBaseDC
{
public:
    uint8_t pad[0x14];						// 08-1C
    // coords are by pixel
    // also works in main menu
    CDrawRectDC(CRect* rect, CRGBA color)
    {
        ms_pCtor(this, rect, color);
    }

private:
    static inline auto ms_pCtor = (void(__thiscall*)(CDrawRectDC*, CRect*, CRGBA))IVSDKEx::PatternScanner::Get("CDrawRectDC", "CDrawRectDC");
};
VALIDATE_SIZE(CDrawRectDC, 0x1C);