#include "Plugin.h"
#include "GameEvents.h"
#include "iv-sdk/Scripting/Scripting.h"
#include "core/task/TaskGoTo.h"
#include "core/task/movement/TaskDamageDeath.h"
#include "core/Pools.h"
#include "core/peds/PlayerInfo.h"
#include "core/script/Script.h"
#include "core/scene/World.h"

class TaskExample : public Plugin<TaskExample>
{
public:
    void Init() override
    {
        IVSDKEx::GameEvents::ProcessScripts::Register(TasksLoop);
    }

    static void TasksLoop()
    {
        if(Scripting::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_L))
        {
            auto task = new CTaskComplexWanderStandard(2, 0, 1, 2.5, 1);
            if(task)
            {
                // this needs to be set otherwise GivePedScriptedTask will attempt to read a nullptr
                rage::scrThread::sm_CurrentThread = (uint32_t)&msThreadDummy;
                CTheScripts::GivePedScriptedTask(CPools::ms_pPedPool->GetIndex(CWorld::FindPlayerPed()), task, 26);
            }
        }

        if(Scripting::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_K))
        {
            auto task = new CTaskComplexDie(0, 0, 44, 190, 4.0, 0.0, 1);
            if(task)
            {
                // this needs to be set otherwise GivePedScriptedTask will attempt to read a nullptr
                rage::scrThread::sm_CurrentThread = (uint32_t)&msThreadDummy;
                // TASK_DIE does this but it's not required
                //FindPlayerPed()->SetHealth(0.0, 0);

                CTheScripts::GivePedScriptedTask(CPools::ms_pPedPool->GetIndex(CWorld::FindPlayerPed()), task, 5);
            }
        }
    }

    static inline uint8_t msThreadDummy[256];
} gTaskExample;