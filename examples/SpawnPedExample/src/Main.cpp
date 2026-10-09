#include "Plugin.h"
#include "GameEvents.h"
#include "iv-sdk/Scripting/Scripting.h"
#include "core/streaming/Streaming.h"
#include "core/modelinfo/ModelInfo.h"
#include "core/peds/PlayerInfo.h"
#include "core/peds/PedFactory.h"
#include "core/scene/World.h"
#include "rage/base/StringHash.h"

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
            Scripting::REQUEST_MODEL(rage::atStringHash("m_y_multiplayer"));
            CStreaming::LoadAllRequestedObjects(0);
            CControlledByInfo data = { .m_IsControlledByNetwork = false, .m_IsPlayer = false};
            rage::Matrix34 mtx = *CWorld::FindPlayerPed()->m_TransformMatrix;
            mtx.d.x += 2;
            CPed* ped = CPedFactoryNY::ms_pInstance->CreatePed(&data, index, &mtx, 1, 1);
            CWorld::Add(ped, 0);
        }
    }
} gSpawnPedExample;