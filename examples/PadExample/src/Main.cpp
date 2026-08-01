#include "Plugin.h"
#include "GameEvents.h"
#include "core/peds/PlayerInfo.h"
#include "core/scene/World.h"
#include "core/peds/Ped.h"
#include "core/system/Control.h"
#include "core/system/GtaTimer.h"
#include "core/physics/GtaInst.h"
#include "rage/base/physics/ConstrainedCollider.h"

class PadExample : public Plugin<PadExample>
{
public:
    void Init() override
    {
        IVSDKEx::GameEvents::ProcessScripts::Register(PadExampleLoop);
    }

    // launch player when jump is held
    static void PadExampleLoop()
    {
        auto ped = CWorld::GetPlayerInfo(CWorld::MainPlayer)->GetPlayerPed();
        if(ped)
        {
            auto control = ped->GetPlayerControls(); // can also use CPad::GetPad()
            int value = control->m_Inputs[rage::INPUT_JUMP].m_Value;
            if(ped->m_PhysicsInst->m_RigidBodyIndex != -1 && ped->GetCollider())
            {
                rage::Vector3 v;
                ped->GetMoveSpeed(&v);
                v.z += CTimer::m_fStepInMs * value * 10.0f;
                ped->GetCollider()->SetVelocity(&v);
            }
        }
    }
} gPadExample;