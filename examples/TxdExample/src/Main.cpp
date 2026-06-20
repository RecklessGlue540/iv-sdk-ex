#include "Plugin.h"
#include "GameEvents.h"
#include "CRadar.h"
#include "CTxdStore.h"
#include "rage.h"

class TxdExample : public Plugin<TxdExample>
{
public:
    void Init() override
    {
        IVSDKEx::GameEvents::ProcessScripts::Register(LoadTxdsLoop);
    }

    static void LoadTxdsLoop()
    {
        static bool bFirstFrame = true;
        if(bFirstFrame)
        {
            // make the back of the radar an A button
            CTxdStore::PushCurrentTxd();
            int slot = CTxdStore::FindTxdSlot(rage::atStringHash("buttons"));
            CTxdStore::SetCurrentTxd(slot);

            CRadar::m_pRadarRingBack.SetTexture("A_BUTT");

            CTxdStore::PopCurrentTxd();

            // make the front of the radar an IV logo
            CTxdStore::PushCurrentTxd();
            slot = CTxdStore::AddTxdSlot("net");
            CTxdStore::AddRef(slot);
            if(CTxdStore::LoadTxd(slot, "platform:/textures/network"))
            {
                CTxdStore::SetCurrentTxd(slot);

                CRadar::m_pRadarRingFront.SetTexture("icon_gta");
            }
            CTxdStore::PopCurrentTxd();

            bFirstFrame = false;
        }
    }
} gTxdExample;