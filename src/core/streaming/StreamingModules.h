#pragma once

#include "../../Common.h"

template<typename T>
class ObjectDef
{
public:
    T* m_Object;
    s32 m_RefCount;
    u32 m_Hash;
};
VALIDATE_SIZE(ObjectDef<u32>, 0xC);