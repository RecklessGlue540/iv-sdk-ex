#pragma once

#include "../../rage/base/file/DeviceCommon.h"

class CStreamingInfoManager;


class fiStreamingDevice : public rage::fiDevice
{
public:
    CStreamingInfoManager* m_Streamer;
    u32 m_FileNameStartIndex;
    s8 field_C;
    s8 gap_D[3];
};
VALIDATE_SIZE(fiStreamingDevice, 0x10);