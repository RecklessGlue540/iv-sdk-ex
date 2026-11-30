#include "Plugin.h"
#include "GameEvents.h"
#include "iv-sdk/Everything.h"
#include "iv-sdk/Natives.h"
#include "iv-sdk/Pools.h"

class TaskExample : public Plugin<TaskExample>
{
    void Init() override
    {
        IVSDKEx::GameEvents::ProcessScripts::Register(Process);
    }

    static void Process()
    {
        if(ScriptNatives::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_L))
        {
            auto task = new CTaskComplexWanderStandard(2, 0, 1, 2.5, 1);
            if(task)
            {
                // this needs to be set otherwise GivePedScriptedTask will attempt to read a nullptr
                rage::scrThread::sm_CurrentThread = (uint32_t)&msThreadDummy;
                CTheScripts::GivePedScriptedTask(Pools::ms_PedPool->GetIndex(CWorld::FindPlayerPed()), task, 26);
            }
        }
        else if(ScriptNatives::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_K))
        {
            auto task = new CTaskComplexDie(nullptr, WEAPON_UNARMED, (AnimGroupId)44, (AnimId)190, 4.0, 0.0, true);
            if(task)
            {
                // this needs to be set otherwise GivePedScriptedTask will attempt to read a nullptr
                rage::scrThread::sm_CurrentThread = (uint32_t)&msThreadDummy;
                // TASK_DIE does this but it's not required
                //FindPlayerPed()->SetHealth(0.0, 0);

                CTheScripts::GivePedScriptedTask(Pools::ms_PedPool->GetIndex(CWorld::FindPlayerPed()), task, 5);
            }
        }
    }

    static inline uint8_t msThreadDummy[256];
} gInstance;