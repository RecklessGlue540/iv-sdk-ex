#include "Plugin.h"
#include "GameEvents.h"
#include "iv-sdk/Everything.h"
#include "iv-sdk/Natives.h"

class PoolsExample : public Plugin<PoolsExample>
{
public:
    void Init() override
    {
        IVSDKEx::GameEvents::ProcessScripts::Register(PoolExample1);
        IVSDKEx::GameEvents::ProcessScripts::Register(PoolExample2);
    }

    // set all peds to 100% accuracy and firerate, with natives
    static void PoolExample1()
    {
        auto pool = CPed::_ms_pPool;
        for(uint32_t i = 0; i < pool->m_Count; i++)
        {
            if(auto ped = pool->Get(i))
            {
                int handle = pool->GetIndex(ped);
                ScriptNatives::SET_CHAR_ACCURACY(handle, 100);   // equivalent to ped->GetWeaponMgr().GetAccuracy() = 100;
                ScriptNatives::SET_CHAR_SHOOT_RATE(handle, 100); // equivalent to ped->GetWeaponMgr().GetShootRate() = 100;
            }
        }
    }

    // make all romans taxis fly up
    static void PoolExample2()
    {
        int index;
        auto mdlinfo = (CVehicleModelInfo*)CModelInfo::GetModelInfo("rom", &index);

        auto pool = CVehicle::_ms_pPool;
        for(uint32_t i = 0; i < pool->m_Count; i++)
        {
            if(auto veh = pool->Get(i))
            {
                if(veh->m_ModelIndex == index)
                {
                    if(auto collider = veh->GetCollider())
                    {
                        collider->m_UnkParameters->m_Params2->m_Velocity.z += 1;
                    }
                }
            }
        }
    }
} gPoolsExample;