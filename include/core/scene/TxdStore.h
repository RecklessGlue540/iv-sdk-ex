#pragma once

#include "../../deps/injector/injector.hpp"
#include "../streaming/StreamingModules.h"
#include "../../rage/base/StringHash.h"
#include "../../rage/base/paging/Dictionary.h"
#include "../../rage/base/grcore/Texture.h"
#include "../templates/Pool.h"

using Txd = rage::pgDictionary<rage::grcTexturePC>;

class TxdDef : public ObjectDef<Txd>
{
public:
    u32 m_Parent; // Index into the store pool.
};


class CTxdStore // : public CStore
{
public:
    static void AddRef(u32 slot)
    {
        ms_pPool->AddReference(slot);
    }

    // Adds a new texture with the provided name to the Txd pool.
    // Returns its slot.
    static u32 AddSlot(const char* name)
    {
        TxdDef& txd = *ms_pPool->New();
        txd.m_Object = nullptr;
        txd.m_RefCount = 0;
        txd.m_Hash = rage::atStringHash(name);
        txd.m_Parent = -1;
        return ((ptrdiff_t)&txd - (ptrdiff_t)ms_pPool->m_Objects) / ms_pPool->m_EntrySize;
    }

    static u32 FindSlotFromHashKey(u32 hash)
    {
        for(u32 slot = 0; slot < ms_pPool->m_Count; slot++)
        {
            TxdDef* txd = ms_pPool->Get(slot);
            if(txd && txd->m_Hash == hash)
                return slot;
        }

        return -1;
    }

    static u32 FindSlotFromName(const char* name)
    {
        return FindSlotFromHashKey(rage::atStringHash(name));
    }

    static void PushCurrentTxd()
    {
        ms_pStoredTxd = sm_Current;
        if(sm_Current)
            ++sm_Current->m_RefCount;
    }

    static void SetCurrentTxd(u32 slot)
    {
        if(slot == -1)
        {
            sm_Current = nullptr;
        }
        else
        {
            sm_Current = ms_pPool->Get(slot)->m_Object;
            if(sm_Current)
                ++sm_Current->m_RefCount;
        }

        if(sm_Current && --sm_Current->m_RefCount == 0)
            DestroyTxd(sm_Current);
    }

    static void PopCurrentTxd()
    {
        auto prev = sm_Current;
        sm_Current = ms_pStoredTxd;

        if(ms_pStoredTxd)
            ms_pStoredTxd->m_RefCount++;

        if(prev && --prev->m_RefCount == 0)
            DestroyTxd(prev);

        if(ms_pStoredTxd && --ms_pStoredTxd->m_RefCount == 0)
            DestroyTxd(ms_pStoredTxd);

        ms_pStoredTxd = nullptr;
    }

    static __forceinline bool Load(u32 slot, const char* name)
    {
        return ms_pLoad(slot, name);
    }

public:
    static inline Txd*& sm_Current = **(Txd***)IVSDKEx::PatternScanner::Get("CTxdStore", "sm_Current", 1);
    static inline Txd*& ms_pStoredTxd = **(Txd***)IVSDKEx::PatternScanner::Get("CTxdStore", "ms_pStoredTxd", 1);
    static inline CPool<TxdDef>*& ms_pPool = **(CPool<TxdDef>***)IVSDKEx::PatternScanner::Get("CTxdStore", "ms_pPool", 2);
    static inline u32& ms_streamingId = **(u32**)IVSDKEx::PatternScanner::Get("CTxdStore", "ms_streamingId", 2);

    // sm_Current is actually a member of rage::pgDictionary but having it there would overcomplicate things.

private:
    static __forceinline void DestroyTxd(Txd* txd)
    {
        u32* vft = *(u32**)txd;
        ((void(__thiscall*)(Txd*))(vft[0]))(txd);
    }

private:
    static inline auto ms_pLoad = (bool(__cdecl*)(u32, const char*))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("CTxdStore", "Load")).get();
};