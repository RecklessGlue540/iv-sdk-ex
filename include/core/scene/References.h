#pragma once

#include "../../Common.h"

class CEntity;

class CReference
{
public:
    CReference* m_Next;
    CEntity **m_Entity;
};

class CReferences
{
public:
    static inline CReference*& pEmptyList = **(CReference***)IVSDKEx::MemoryScanner::Get("CReferences", "pEmptyList");
};