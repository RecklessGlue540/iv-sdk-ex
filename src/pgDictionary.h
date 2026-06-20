#pragma once

#include "Common.h"

namespace rage
{
    template<typename T>
    class pgDictionary
    {
    public:
        T* getEntryByKey(uint32_t nHash)
        {
            return ms_pgetEntryByKey(this, nHash);
        }

    public:
        uint8_t base[0x8];
        pgDictionary<T>* m_pParent;
        int32_t m_RefCount;
        uint8_t pad_10[0x8 * 2];

    private:
        static inline auto ms_pgetEntryByKey = (T*(__thiscall*)(pgDictionary*, uint32_t))IVSDKEx::PatternScanner::Get("pgDictionary", "getEntryByKey");
    };
    VALIDATE_SIZE(pgDictionary<int>, 0x20);
}