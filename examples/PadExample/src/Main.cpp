#include "Plugin.h"
#include "GameEvents.h"
#include "iv-sdk/Everything.h"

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
            auto control = ped->GetPlayerControls();
            int value = control->m_Inputs[rage::INPUT_JUMP].GetValue();
            if(ped->m_PhysicsInst->m_ObjectIndex != -1 && ped->GetCollider())
            {
                rage::Vector3 v;
                ped->GetMoveSpeed(&v);
                v.z += CTimer::m_fStepInMs * value * 10.0f;
                ped->GetCollider()->SetVelocity(v);
            }
        }
    }
} gPadExample;