#include "Plugin.h"
#include "GameEvents.h"
#include "CPlayerInfo.h"
#include "CWorld.h"
#include "CPed.h"
#include "CPad.h"
#include "phInstGta.h"
#include "CTimer.h"
#include "phConstrainedCollider.h"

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
        auto ped = CPlayerInfo::GetPlayerInfo(CWorld::PlayerInFocus)->m_pPlayerPed;
        if(ped)
        {
            auto pad = ped->GetPadFromPlayer(); // can also use CPad::GetPad()
            int value = pad->m_aValues[INPUT_JUMP].m_nCurrentValue;
            if(ped->m_pInstGta->m_nRigidBodyIndex != -1 && ped->GetConstrainedCollider())
            {
                CVector v;
                ped->GetVelocity(&v);
                v.z += CTimer::ms_fTimeStep * value * 10;
                ped->GetConstrainedCollider()->SetVelocity(&v);
            }
        }
    }
} gPadExample;