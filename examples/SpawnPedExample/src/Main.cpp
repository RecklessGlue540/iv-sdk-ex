#include "Plugin.h"
#include "GameEvents.h"
#include "CStreaming.h"
#include "Scripting/Scripting.h"
#include "CModelInfo.h"
#include "CPlayerInfo.h"
#include "CWorld.h"
#include "CPedFactoryNY.h"
#include "rage.h"

class SpawnPedExample : public Plugin<SpawnPedExample>
{
public:
    void Init() override
    {
        IVSDKEx::GameEvents::ProcessScripts::Register(SpawnPedLoop);
    }

    static void SpawnPedLoop()
    {
        // spawn m_y_multiplayer if L is pressed
        if(Scripting::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_L))
        {
            int index;
            auto mdl = CModelInfo::GetModelInfo(rage::atStringHash("m_y_multiplayer"), &index);
            CStreaming::ScriptRequestModel(rage::atStringHash("m_y_multiplayer"));
            CStreaming::LoadAllRequestedModels(0);
            tSpawnData data = {0, 0};
            CMatrix mat = *FindPlayerPed()->m_pMatrix;
            mat.pos.x += 2;
            CPed* ped = PedFactory->CreatePed(&data, index, &mat, 1, 1);
            CWorld::Add(ped, 0);
        }
    }
} gSpawnPedExample;