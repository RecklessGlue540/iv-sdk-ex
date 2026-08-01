#pragma once

#include "../../rage/base/input/InputType.h"
#include "../../rage/base/input/Mapper.h"

class CControl
{
public:
    rage::ioMapper m_Mappers[5];
    rage::ioValue m_Inputs[187]; // Indexed with rage::InputType
    rage::ioValue field_3248[4];
    u8 field_3288;
    bool m_KeyboardAimControl;
    u8 field_328A;
    u8 field_328B;
    u8 field_328C;
    bool m_KeyboardHeliControls;
    u8 field_328E;
    rage::ioValue field_3290;
    u32 field_32A0;
    u32 m_Device;
    u32 field_32A8;
    rage::ioMapper field_32AC;
    u8 field_3A64[8];
    u32 m_LastTimeTouched;
    u32 m_IsInputMapped[4];
    u8 field_3A80[3];
    u8 field_3A83;
};
VALIDATE_SIZE(CControl, 0x3A84);
VALIDATE_OFFSET(CControl, m_Inputs, 0x2698);
VALIDATE_OFFSET(CControl, m_KeyboardHeliControls, 0x328D);
VALIDATE_OFFSET(CControl, m_IsInputMapped, 0x3A70);