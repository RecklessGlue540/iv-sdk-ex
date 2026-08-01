#pragma once

#include "../../Common.h"

template<typename T>
class CStaticStore
{
public:
    s32 m_size;
    s32 m_nextItem;  // Index of the last element of the array.
    T* m_storeArray;
};