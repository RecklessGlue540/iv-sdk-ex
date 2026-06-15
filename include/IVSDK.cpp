#define _CRT_SECURE_NO_WARNINGS

#pragma comment(lib, "version.lib")

#include <windows.h>
#include <stdint.h>
#include <string>
#include <list>
#include <d3dx9.h>
#include "injector/injector.hpp"

#include "IVSDK.h"
#include "Addon.h"
#include "Scripting/Scripting.h"
#include "Hooks.h"

namespace IVSDKEx
{
    class Main : public Addon<Main, 0>
    {
        void Init() override
        {
            #ifndef IVSDK_NO_DUMMY_THREAD
                CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)DummyThread, GetCurrentModule(), 0, nullptr);
            #endif

            AddressSetter::Init();

            if(GameVer != VERSION_NONE)
            {
                GameEvents::MountDevice::InitHooks();
                GameEvents::LoadObjects::InitHooks();
                GameEvents::LoadObjectsPriority::InitHooks();
                GameEvents::LoadSave::InitHooks();
                GameEvents::ProcessScripts::InitHooks();
                GameEvents::ProcessPad::InitHooks();
                GameEvents::ProcessAutomobileControl::InitHooks();
                GameEvents::ProcessCamera::InitHooks();
                GameEvents::Draw::InitHooks();
            }
        }

        static inline HMODULE GetCurrentModule()
        {
            HMODULE hModule = NULL;
            GetModuleHandleEx(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS, (LPCTSTR)GetCurrentModule, &hModule);
            return hModule;
        }

        // apparently the plugin unloads without this? wtf
        static DWORD WINAPI DummyThread(HMODULE hModule)
        {
            while(true)
            {
                Sleep(1000);
            }
            return 0;
        }
    } gMain;
}

BOOL APIENTRY DllMain(HMODULE module, DWORD ul_reason_for_call, LPVOID lpReserved)
{
    if(ul_reason_for_call == DLL_PROCESS_ATTACH) 
        AddonMgr::InitAddons();
    return TRUE;
}