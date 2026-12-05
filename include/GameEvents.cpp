#include "Plugin.h"
#include "GameEvents.h"
#include "MemoryScanner.h"
#include "deps/injector/injector.hpp"
#include "rage/script/Thread.h"
#include "core/camera/ViewportMgr.h"

#include <vector>

namespace IVSDKEx
{
    namespace GameEvents
    {
        // Common

        uint8_t sThreadDummy[256];

        // Events

        namespace ProcessScripts
        {
            std::vector<std::function<void()>> sFunctions;

            void Hook()
            {
                auto bak = rage::scrThread::sm_CurrentThread;
                rage::scrThread::sm_CurrentThread = (uint32_t)sThreadDummy;

                for(auto& function : sFunctions)
                {
                    function();
                }

                rage::scrThread::sm_CurrentThread = bak;
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }
        }

        namespace LoadObjects
        {
            void(*sOriginal)(const char*);
            std::vector<std::function<void()>> sFunctions;

            void Hook(const char* mapFileName)
            {
                for(auto& function : sFunctions)
                {
                    function();
                }

                sOriginal(mapFileName);
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }
        }

        namespace LoadObjectsPriority
        {
            inline void(*sOriginal)();
            inline std::vector<std::function<void()>> sFunctions;

            void Hook()
            {
                for(auto& function : sFunctions)
                {
                    function();
                }

                sOriginal();
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }
        }

        namespace LoadSave
        {
            void(*sOriginal)();
            std::vector<std::function<void()>> sFunctions;

            void Hook()
            {
                auto bak = rage::scrThread::sm_CurrentThread;
                rage::scrThread::sm_CurrentThread = (uint32_t)sThreadDummy;

                for(auto& function : sFunctions)
                {
                    function();
                }

                rage::scrThread::sm_CurrentThread = bak;

                sOriginal();
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }
        }

        namespace MountDevice
        {
            void(*sOriginal)();
            std::vector<std::function<void()>> sFunctions;

            void Hook()
            {
                for(auto& function : sFunctions)
                {
                    function();
                }

                sOriginal();
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }
        }

        namespace UpdateControl
        {
            void(__thiscall* sOriginal)(CControl*);
            std::vector<std::function<void(CControl*)>> sFunctions;

            void __fastcall Hook(CControl* pThis, void* edx)
            {
                sOriginal(pThis);

                for(auto& function : sFunctions)
                {
                    function(pThis);
                }
            }

            void Register(std::function<void(CControl*)> function)
            {
                sFunctions.emplace_back(function);
            }
        }

        namespace ProcessAutomobileControl
        {
            void(__thiscall* sOriginal)(CVehicle*);
            std::vector<std::function<void(CVehicle*)>> sFunctions;

            void __fastcall Hook(CVehicle* pThis, void* edx)
            {
                sOriginal(pThis);

                for(auto& function : sFunctions)
                {
                    function(pThis);
                }
            }

            void Register(std::function<void(CVehicle*)> function)
            {
                sFunctions.emplace_back(function);
            }
        }

        namespace ProcessCamera
        {
            void(__thiscall* sOriginal)(CCam*);
            std::vector<std::function<void(CCam*)>> sFunctions;

            void __fastcall Hook(CCam* pThis, void* edx)
            {
                sOriginal(pThis);

                for(auto& function : sFunctions)
                {
                    function(pThis);
                }
            }

            void Register(std::function<void(CCam*)> function)
            {
                sFunctions.emplace_back(function);
            }
        }

        namespace Draw
        {
            void(__cdecl *sOriginal)(u32);
            std::vector<std::function<void()>> sFunctions;
            static u32 sCounter = 1;

            void Hook(u32 renderId)
            {
                sOriginal(renderId);

                // this function is called twice per frame but we only want the callbacks to be called once.
                if(sCounter++ % 2 == 1)
                {
                    for(auto& function : sFunctions)
                    {
                        function();
                    }
                }
            }

            void Register(std::function<void()> function)
            {
                sFunctions.emplace_back(function);
            }
        }

        // Initialize the events.

        struct GameEventsPlugin : public Plugin<GameEventsPlugin, PluginPriority::GAME_EVENTS>
        {
            void Init() override
            {
                uintptr_t addr;

                addr = MemoryScanner::Get("Events", "ProcessScripts");
                injector::MakeCALL(addr, ProcessScripts::Hook);

                addr = MemoryScanner::Get("Events", "LoadObjects");
                LoadObjects::sOriginal = injector::MakeCALL(addr, LoadObjects::Hook).get();

                addr = MemoryScanner::Get("Events", "LoadObjectsPriority");
                LoadObjectsPriority::sOriginal = injector::MakeCALL(addr, LoadObjectsPriority::Hook).get();

                addr = MemoryScanner::Get("Events", "LoadSave", 5);
                LoadSave::sOriginal = injector::MakeCALL(addr, LoadSave::Hook).get();

                addr = MemoryScanner::Get("Events", "MountDevice");
                MountDevice::sOriginal = injector::MakeCALL(addr, MountDevice::Hook).get();

                addr = MemoryScanner::Get("Events", "UpdateControl");
                UpdateControl::sOriginal = injector::MakeCALL(addr, UpdateControl::Hook).get();

                addr = MemoryScanner::Get("Events", "ProcessAutomobileControl");
                ProcessAutomobileControl::sOriginal = injector::MakeCALL(addr, ProcessAutomobileControl::Hook).get();

                addr = MemoryScanner::Get("Events", "ProcessCamera", 9);
                ProcessCamera::sOriginal = injector::MakeCALL(addr, ProcessCamera::Hook).get();

                addr = MemoryScanner::Get("Events", "Draw");
                Draw::sOriginal = injector::MakeCALL(addr, Draw::Hook).get();
            }
        } gGameEvents;
    }
}