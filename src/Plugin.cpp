#define WIN32_LEAN_AND_MEAN

#include "Plugin.h"

#include <Windows.h>

BOOL APIENTRY DllMain(HMODULE, DWORD ul_reason_for_call, LPVOID)
{
    if(ul_reason_for_call == DLL_PROCESS_ATTACH)
    {
        PluginMgr::InitPlugins();
    }

    return TRUE;
}