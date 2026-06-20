#pragma once

#include "Common.h"
#include "injector/injector.hpp"
#include "CPool.h"
#include "pgDictionary.h"
#include "grcTexture.h"
#include "CSprite2d.h"
#include "rage.h"

struct TxdDef
{
    rage::pgDictionary<rage::grcTexturePC>* m_pDictionary;		// 00-04
    int32_t m_nRefCount;										// 04-08
    uint32_t m_nHash;											// 08-0C
    int32_t m_nParent;											// 0C-10
};
VALIDATE_SIZE(TxdDef, 0x10);

class CTxdStore
{
public:
    static void AddRef(int slot)
    {
        ms_pPool->AddReference(slot);
    }

    static int AddTxdSlot(const char* sName)
    {
        TxdDef& txd = *ms_pPool->New();
        txd.m_pDictionary = nullptr;
        txd.m_nRefCount = 0;
        txd.m_nHash = rage::atStringHash(sName);
        txd.m_nParent = -1;
        return ((ptrdiff_t)&txd - (ptrdiff_t)ms_pPool->m_pObjects) / ms_pPool->m_nEntrySize;
    }

    static int FindTxdSlot(uint32_t nHash)
    {
        for(uint32_t slot = 0; slot < ms_pPool->m_nCount; slot++)
        {
            TxdDef* txd = ms_pPool->Get(slot);
            if(txd && txd->m_nHash == nHash)
                return slot;
        }

        return -1;
    }

    static int FindTxdSlot(const char* sName)
    {
        return FindTxdSlot(rage::atStringHash(sName));
    }

    static bool LoadTxd(int slot, const char* sName)
    {
        return ms_pLoadTxd(slot, sName);
    }

    static void PushCurrentTxd()
    {
        ms_pStoredTxd = ms_pCurrent;
        if(ms_pCurrent)
            ++ms_pCurrent->m_RefCount;
    }

    static void SetCurrentTxd(int slot)
    {
        if(slot == -1)
        {
            ms_pCurrent = nullptr;
        }
        else
        {
            ms_pCurrent = ms_pPool->Get(slot)->m_pDictionary;
            if(ms_pCurrent)
                ++ms_pCurrent->m_RefCount;
        }

        if(ms_pCurrent && --ms_pCurrent->m_RefCount == 0)
            DestroyTxd(ms_pCurrent);
    }

    static void PopCurrentTxd()
    {
        auto prev = ms_pCurrent;
        ms_pCurrent = ms_pStoredTxd;

        if(ms_pStoredTxd)
            ms_pStoredTxd->m_RefCount++;

        if(prev && --prev->m_RefCount == 0)
            DestroyTxd(prev);

        if(ms_pStoredTxd && --ms_pStoredTxd->m_RefCount == 0)
            DestroyTxd(ms_pStoredTxd);

        ms_pStoredTxd = nullptr;
    }

    static CSprite2d GetTexture(const char* sName)
    {
        return ms_pGetTexture(sName);
    }

public:
    static inline rage::pgDictionary<rage::grcTexturePC>*& ms_pCurrent = **(rage::pgDictionary<rage::grcTexturePC>***)IVSDKEx::PatternScanner::Get("CTxdStore", "sm_Current", 1);
    static inline rage::pgDictionary<rage::grcTexturePC>*& ms_pStoredTxd = **(rage::pgDictionary<rage::grcTexturePC>***)IVSDKEx::PatternScanner::Get("CTxdStore", "ms_pStoredTxd", 1);
    static inline CPool<TxdDef>*& ms_pPool = **(CPool<TxdDef>***)IVSDKEx::PatternScanner::Get("CTxdStore", "ms_pPool", 2);

private:
    static __forceinline void DestroyTxd(rage::pgDictionary<rage::grcTexturePC>* txd)
    {
        uintptr_t* vft = *(uintptr_t**)txd;
        ((void(__thiscall*)(rage::pgDictionary<rage::grcTexturePC>*))(vft[0]))(txd);
    }

private:
    static inline auto ms_pLoadTxd = (bool(__cdecl*)(int, const char*))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CTxdStore", "LoadTxd")).get();
    static inline auto ms_pGetTexture = (CSprite2d(__stdcall*)(const char*))IVSDKEx::PatternScanner::Get("CTxdStore", "GetTexture");
};