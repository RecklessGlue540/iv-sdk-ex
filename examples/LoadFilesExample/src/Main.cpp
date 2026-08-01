#include "Plugin.h"
#include "GameEvents.h"
#include "core/scene/FileLoader.h"
#include "core/streaming/Streaming.h"
#include "core/streaming/StreamingEngine.h"

// ran after the sdk initializes, add all your hooks/events/etc here
class LoadFilesExample : public Plugin<LoadFilesExample>
{
    void Init() override
    {
        IVSDKEx::GameEvents::LoadSave::Register(LoadExtraFiles);
    }

    static void LoadExtraFiles()
    {
        // WARNING: these will load AFTER the regular files, right after gta.dat loads
        // therefore no existing files will be overwritten in memory

        // load test.dat from the root folder just like a DLC content.dat
        CFileLoader::LoadLevel("test.dat", 0);
        // load mods.img from the mods folder
        CStreamingEngine::AddImageToList("mods/mods.img", 0, -1);
    }
} gLoadFilesExample;