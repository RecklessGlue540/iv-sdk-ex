#include "Plugin.h"
#include "GameEvents.h"
#include "Scripting/Scripting.h"
#include "CPool.h"
#include "CPools.h"
#include "CModelInfo.h"
#include "phConstrainedCollider.h"
#include "rage.h"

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
        auto pool = CPools::ms_pPedPool;
        for(uint32_t i = 0; i < pool->m_nCount; i++)
        {
            if(auto ped = pool->Get(i))
            {
                int handle = pool->GetIndex(ped);
                Scripting::SET_CHAR_ACCURACY(handle, 100);
                Scripting::SET_CHAR_SHOOT_RATE(handle, 100);
            }
        }
    }

    // make all romans taxis fly up
    static void PoolExample2()
    {
        int index;
        auto mdlinfo = (CVehicleModelInfo*)CModelInfo::GetModelInfo(rage::atStringHash("rom"), &index);

        auto pool = CPools::ms_pVehiclePool;
        for(uint32_t i = 0; i < pool->m_nCount; i++)
        {
            if(auto veh = pool->Get(i))
            {
                if(veh->m_nModelIndex == index)
                {
                    if(auto collider = veh->GetConstrainedCollider())
                    {
                        collider->m_pUnkParameters->m_pParams2->m_vVelocity.z += 1;
                    }
                }
            }
        }
    }
} gPoolsExample;