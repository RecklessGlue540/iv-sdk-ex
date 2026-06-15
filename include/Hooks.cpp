#include "Hooks.h"
#include "injector.hpp"
#include "VersionMgr.h"
#include "CTheScripts.h"

#include <vector>

namespace IVSDKEx
{
    namespace GameEvents
    {
        namespace ProcessScripts
        {
            void InitHooks()
            {
                uintptr_t addr = IVSDKEx::VersionMgr::GetPtr(0x21601, 0x95141);
                injector::MakeCALL(addr, Hook);
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }

            static void Hook()
            {
                auto bak = CTheScripts::m_pCurrentThread;
                CTheScripts::m_pCurrentThread = (uint32_t)sThreadDummy;

                for(auto& function : sFunctions)
                {
                    function();
                }

                CTheScripts::m_pCurrentThread = bak;
            }

            static uint8_t sThreadDummy[256];
            static std::vector<std::function<void()>> sFunctions;
        }

        namespace LoadObjects
        {
            void InitHooks()
            {
                uintptr_t addr = IVSDKEx::VersionMgr::GetPtr(0x4ADB38, 0x770748);
                sOriginal = injector::MakeCALL(addr, Hook).get();
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }

            static void Hook(const char* mapFileName)
            {
                for(auto& function : sFunctions)
                {
                    function();
                }

                sOriginal(mapFileName);
            }

            static void(*sOriginal)(const char*);
            static std::vector<std::function<void()>> sFunctions;
        }

        namespace LoadObjectsPriority
        {
            void InitHooks()
            {
                uintptr_t addr = IVSDKEx::VersionMgr::GetPtr(0x4ADA9D, 0x7706AD);
                sOriginal = injector::MakeCALL(addr, Hook).get();
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }

            static void Hook()
            {
                for(auto& function : sFunctions)
                {
                    function();
                }

                sOriginal();
            }

            static inline void(*sOriginal)();
            static inline std::vector<std::function<void()>> sFunctions;
        }

        namespace LoadSave
        {
            void InitHooks()
            {
                uintptr_t addr = IVSDKEx::VersionMgr::GetPtr(0x20379, 0x93F09);
                sOriginal = injector::MakeCALL(addr, Hook).get();
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }

            static void Hook(const char* mapFileName)
            {
                auto bak = CTheScripts::m_pCurrentThread;
                CTheScripts::m_pCurrentThread = (uint32_t)sThreadDummy;

                for(auto& function : sFunctions)
                {
                    function();
                }

                CTheScripts::m_pCurrentThread = bak;

                sOriginal(mapFileName);
            }

            static uint8_t sThreadDummy[256];
            static void(*sOriginal)(const char*);
            static std::vector<std::function<void()>> sFunctions;
        }

        namespace MountDevice
        {
            void InitHooks()
            {
                uintptr_t addr = IVSDKEx::VersionMgr::GetPtr(0x3B2E27, 0x456C27);
                sOriginal = injector::MakeCALL(addr, Hook).get();
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }

            static void Hook()
            {
                for(auto& function : sFunctions)
                {
                    function();
                }

                sOriginal();
            }

            static void(*sOriginal)();
            static std::vector<std::function<void()>> sFunctions;
        }

        namespace ProcessPad
        {
            void InitHooks()
            {
                uintptr_t addr = IVSDKEx::VersionMgr::GetPtr(0x3C4002, 0x46A802);
                sOriginal = injector::MakeCALL(addr, Hook).get();
            }

            void Register(std::function<void(CPad*)> function)
            {
                sFunctions.emplace_back(function);
            }

            static void __fastcall Hook(CPad* pThis, void* edx)
            {
                sOriginal(pThis);

                for(auto& function : sFunctions)
                {
                    function(pThis);
                }
            }

            static void(__thiscall* sOriginal)(CPad*);
            static std::vector<std::function<void(CPad*)>> sFunctions;
        }

        namespace ProcessAutomobileControl
        {
            void InitHooks()
            {
                uintptr_t addr = IVSDKEx::VersionMgr::GetPtr(0x7FE9C6, 0x652C26);
                sOriginal = injector::MakeCALL(addr, Hook).get();
            }

            void Register(std::function<void(CVehicle*)> function)
            {
                sFunctions.emplace_back(function);
            }

            static void __fastcall Hook(CVehicle* pThis, void* edx)
            {
                sOriginal(pThis);

                for(auto& function : sFunctions)
                {
                    function(pThis);
                }
            }

            static void(__thiscall* sOriginal)(CVehicle*);
            static std::vector<std::function<void(CVehicle*)>> sFunctions;
        }

        namespace ProcessCamera
        {
            void InitHooks()
            {
                uintptr_t addr = IVSDKEx::VersionMgr::GetPtr(0x52C4C2, 0x694232);
                sOriginal = injector::MakeCALL(addr, Hook).get();
            }

            void Register(std::function<void(CCam*)> function)
            {
                sFunctions.emplace_back(function);
            }

            static void __fastcall Hook(CCam* pThis, void* edx)
            {
                sOriginal(pThis);

                for(auto& function : sFunctions)
                {
                    function(pThis);
                }
            }

            static void(__thiscall* sOriginal)(CCam*);
            static std::vector<std::function<void(CCam*)>> sFunctions;
        }

        namespace Draw
        {
            void InitHooks()
            {
                uintptr_t addr = IVSDKEx::VersionMgr::GetPtr(0x46AFA8, 0x60E1C8);
                sOriginal = injector::MakeCALL(addr, Hook).get();
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }

            static void Hook()
            {
                sOriginal();

                for(auto& function : sFunctions)
                {
                    function();
                }
            }

            static void(*sOriginal)();
            static std::vector<std::function<void()>> sFunctions;
        }
    }
}