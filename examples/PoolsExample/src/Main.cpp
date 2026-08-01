#include "Plugin.h"
#include "GameEvents.h"
#include "Scripting/Scripting.h"
#include "core/templates/Pool.h"
#include "core/Pools.h"
#include "core/modelinfo/ModelInfo.h"
#include "core/modelinfo/VehicleModelInfo.h"
#include "rage/base/physics/ConstrainedCollider.h"
#include "rage/base/StringHash.h"
#include "core/vehicles/Vehicle.h"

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
        for(uint32_t i = 0; i < pool->m_Count; i++)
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