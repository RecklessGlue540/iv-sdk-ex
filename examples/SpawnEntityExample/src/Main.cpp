#include "Plugin.h"
#include "GameEvents.h"
#include "iv-sdk/Everything.h"
#include "iv-sdk/Natives.h"

class SpawnEntityExample : public Plugin<SpawnEntityExample>
{
    void Init() override
    {
        IVSDKEx::GameEvents::ProcessScripts::Register(Process);
    }

    static rage::Matrix34 GetSpawnMatrixForObject(float heightOffset)
    {
            rage::Matrix34 mtx = gCamSys.m_Manager.m_FinalCam->m_Frame.m_WorldMatrix.GetMatrix34();

            rage::Vector3 forward = mtx.b;
            forward /= sqrtf(forward.x * forward.x + forward.y * forward.y + forward.z * forward.z); // normalize

            rage::Vector3 source = mtx.d;
            rage::Vector3 target = mtx.d + (forward * 20.0f);
            mtx = {};
            rage::phIntersection intersection{};
            if(CWorldProbe::ProcessLineOfSightWithOptions(source, target, nullptr, &intersection, LOS_STATIC_COLLISION | LOS_BUILDINGS | LOS_OBJECTS | LOS_VEHICLES, 1, 0, 0))
            {
                mtx.d = intersection.m_Position + heightOffset;
            }
            else
            {
                mtx.d = target;
            }

            return mtx;
    }

    static void Process()
    {
        // Spawn a car when K is pressed
        if(ScriptNatives::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_K))
        {
            s32 modelIndex = -1; 
            auto modelInfo = CModelInfo::GetModelInfo("admiral", &modelIndex);

            CStreaming::RequestObject(modelIndex, CModelInfo::ms_streamingId, 0);
            CStreaming::LoadAllRequestedObjects(false);
            CVehicle* vehicle = CVehicleFactoryNY::sm_pInstance->CreateVehicle(modelIndex, RANDOM_VEHICLE, GetSpawnMatrixForObject(modelInfo->m_BoundingBoxMax[2]), false);
            CWorld::Add(vehicle, false);
            vehicle->ActivatePhysics();
        }
        // Spawn a ped when L is pressed
        else if(ScriptNatives::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_L))
        {
            s32 modelIndex = -1;
            auto modelInfo = CModelInfo::GetModelInfo("m_y_multiplayer", &modelIndex);

            CStreaming::RequestObject(modelIndex, CModelInfo::ms_streamingId, 0);
            CStreaming::LoadAllRequestedObjects(0);
            CControlledByInfo data = { .m_IsControlledByNetwork = false, .m_IsPlayer = false};
            CPed* ped = CPedFactoryNY::ms_pInstance->CreatePed(&data, modelIndex, GetSpawnMatrixForObject(modelInfo->m_BoundingBoxMax[2]), false, true);
            CWorld::Add(ped, false);
        }
        // Spawn an object when semicolon is pressed
        else if(ScriptNatives::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_SEMI_COLON))
        {
            s32 modelIndex = -1;
            CModelInfo::GetModelInfo("gb_piano02", &modelIndex);
            rage::Matrix34 mtx = *CWorld::FindPlayerPed()->m_TransformMatrix;
            mtx.d.z += 2.0f;

            CStreaming::RequestObject(modelIndex, CModelInfo::ms_streamingId, 0);
            CStreaming::LoadAllRequestedObjects(0);

            CObject* object = CObject::_ms_pPool->New();
            object->Construct(modelIndex, true, true);
            object->SetMatrix(&mtx, false, true);
            CWorld::Add(object, false);
            object->ActivatePhysics();
        }
    }
} gInstance;