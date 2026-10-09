#include "Plugin.h"
#include "GameEvents.h"
#include "iv-sdk/Scripting/Scripting.h"
#include "core/streaming/Streaming.h"
#include "core/scene/World.h"
#include "core/modelinfo/ModelInfo.h"
#include "rage/base/StringHash.h"
#include "core/vehicles/VehicleFactory.h"
#include "core/peds/PlayerInfo.h"
#include "core/peds/Ped.h"

class SpawnCarExample : public Plugin<SpawnCarExample>
{
    void Init() override
    {
        IVSDKEx::GameEvents::ProcessScripts::Register(SpawnCarLoop);
    }

    static void SpawnCarLoop()
    {
        // spawn an admiral if L is pressed
        if(Scripting::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_L))
        {
            int index;
            auto mdl = CModelInfo::GetModelInfo(rage::atStringHash("admiral"), &index);
            Scripting::REQUEST_MODEL(rage::atStringHash("admiral"));
            CStreaming::LoadAllRequestedObjects(0);
            rage::Matrix34 mtx = *CWorld::FindPlayerPed()->m_TransformMatrix;
            mtx.d.x += 2;
            CVehicle* veh = CVehicleFactoryNY::sm_pInstance->CreateVehicle(index, RANDOM_VEHICLE, &mtx, 1);
            CWorld::Add(veh, 0);
        }
    }
} gSpawnCarExample;