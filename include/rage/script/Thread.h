#pragma once

#include "../../Common.h"
#include "../../deps/injector/injector.hpp"
#include "../base/vector/Vector4.h"

namespace rage
{
    class scrThread
    {
    public:
        struct Info
        {
            u32* ResultPtr;
            u32 ParamCount;
            u32* Params;
            u32 BufferCount;
            float* Orig[4];
            Vector4 Buffer[4];
        };
        VALIDATE_SIZE(Info, 0x60);

        using CommandFunction = void(__cdecl*)(scrThread::Info&);

    public:
        static __forceinline u32 RegisterCommandNoChecks(u32 hash, CommandFunction cmdFn)
        {
            return ms_pRegisterCommandNoChecks(hash, cmdFn);
        }

        static __forceinline u32 RegisterCommand(u32 hash, CommandFunction cmdFn)
        {
            return ms_pRegisterCommand(hash, cmdFn);
        }

        static __forceinline CommandFunction LookupCommandFunction(u32 hash)
        {
            CommandFunction fn;
            if(IVSDKEx::GetGameVersion() <= 1080)
            {
                // Hash parameter is passed in the esi register on patch 7 and 8
                _asm
                {
                    push esi
                    mov esi, hash
                    call ms_pLookupCommandFunction
                    pop esi
                    mov fn, eax
                }
            }
            else
            {
                fn = ms_pLookupCommandFunction(hash);
            }

            return fn;
        }

    public:
        static inline auto& sm_CurrentThread = **(u32**)IVSDKEx::PatternScanner::Get("scrThread", "sm_CurrentThread", 1);

    private:
        static inline auto ms_pRegisterCommandNoChecks = (u32(__stdcall*)(u32, CommandFunction))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("scrThread", "RegisterCommandNoChecks")).get();
        static inline auto ms_pRegisterCommand         = (u32(__cdecl*)(u32, CommandFunction))IVSDKEx::PatternScanner::Get("scrThread", "RegisterCommand");
        static inline auto ms_pLookupCommandFunction   = (CommandFunction(__stdcall*)(u32))injector::GetBranchDestination(IVSDKEx::PatternScanner::Get("scrThread", "LookupCommandFunction")).get();
    };
}