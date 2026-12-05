#pragma once

#include <functional>

class CControl;
class CCam;
class CVehicle;

namespace IVSDKEx
{
    namespace GameEvents
    {
        // Runs in the middle of the game loop.
        namespace ProcessScripts
        {
            void Register(std::function<void()> function);
        };

        // Runs after objects are loaded. Use for addon files that don't interfere with game files
        namespace LoadObjects
        {
            void Register(std::function<void()> function);
        };

        // Runs before objects are loaded. Use to overwrite base game files.
        namespace LoadObjectsPriority
        {
            void Register(std::function<void()> function);
        };

        // Runs right before loading a save, starting a new game, switching episodes, etc.
        namespace LoadSave
        {
            void Register(std::function<void()> function);
        };

        // Runs before update:/ is mounted. Use this for any rage::fiDevice stuff.
        namespace MountDevice
        {
            void Register(std::function<void()> function);
        };

        // Runs once at the beginning of every frame for each pad. Use to override controls.
        namespace UpdateControl
        {
            void Register(std::function<void(CControl*)> function);
        };

        // Runs after CAutomobile::ProcessControl. Use to Override vehicle data like steer & pedals.
        namespace ProcessAutomobileControl
        {
            void Register(std::function<void(CVehicle*)> function);
        };

        // Runs after the final camera has been written to.
        namespace ProcessCamera
        {
            void Register(std::function<void(CCam*)> function);
        };

        // Runs after all scene rendering is done and before the HUD. Functions registered here will also draw in the menu, runs twice per frame when in game.
        namespace Draw
        {
            void Register(std::function<void()> function);
        };
    }
};