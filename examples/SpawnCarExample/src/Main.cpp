#include "Plugin.h"
#include "GameEvents.h"
#include "iv-sdk/Everything.h"
#include "iv-sdk/Natives.h"

class SpawnCarExample : public Plugin<SpawnCarExample>
{
    void Init() override
    {
        IVSDKEx::GameEvents::ProcessScripts::Register(SpawnCarLoop);
    }

    static void SpawnCarLoop()
    {
        if(ScriptNatives::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_L))
        {
            s32 modelIndex;
            auto modelInfo = CModelInfo::GetModelInfo("admiral", &modelIndex);

            rage::Matrix34 mtx = gCamSys.m_Manager.m_FinalCam->m_Frame.m_WorldMatrix.GetMatrix34();

            rage::Vector4 forward = rage::Vector4(mtx.b, 1.0f);
            forward /= sqrtf(forward.x * forward.x + forward.y * forward.y + forward.z * forward.z); // normalize

            rage::Vector3 source = mtx.d;
            rage::Vector3 target = mtx.d + (rage::Vector4(forward) * 20.0f).xyz();
            mtx = {};
            rage::phIntersection intersection{};
            if(CWorldProbe::ProcessLineOfSightWithOptions(source, target, nullptr, &intersection, LOS_STATIC_COLLISION | LOS_BUILDINGS | LOS_OBJECTS, 1, 0, 0))
            {
                mtx.d = intersection.m_Position + modelInfo->m_BoundingBoxMax[2];
            }
            else
            {
                mtx.d = target;
            }

            CStreaming::RequestObject(modelIndex, CModelInfo::ms_streamingId, 0);
            CStreaming::LoadAllRequestedObjects(false);
            CVehicle* vehicle = CVehicleFactoryNY::sm_pInstance->CreateVehicle(modelIndex, RANDOM_VEHICLE, &mtx, false);
            CWorld::Add(vehicle, false);
            vehicle->ActivatePhysics();
        }
    }
} gSpawnCarExample;