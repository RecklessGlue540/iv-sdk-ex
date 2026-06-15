#include <functional>
#include <vector>

namespace IVSDKEx
{
    namespace GameEvents
    {
        // Runs in the middle of the game loop.
        class ProcessScripts
        {
        public:
            static void InitHooks()
            {
                uintptr_t addr = AddressSetter::Get(0x21601, 0x95141);
                injector::MakeCALL(addr, Hook);
            }

            static void Register(std::function<void()> function)
            {
                msFunctions.emplace_back(function);
            }

        private:
            ProcessScripts() = delete;

            static void Hook()
            {
                auto bak = CTheScripts::m_pCurrentThread;
                CTheScripts::m_pCurrentThread = (uint32_t)msThreadDummy;

                for(auto& function : msFunctions)
                {
                    function();
                }

                CTheScripts::m_pCurrentThread = bak;
            }

        private:
            static inline uint8_t msThreadDummy[256];
            static inline std::vector<std::function<void()>> msFunctions;
        };

        // Runs after objects are loaded. Use for addon files that don't interfere with game files
        class LoadObjects
        {
        public:
            static void InitHooks()
            {
                uintptr_t addr = AddressSetter::Get(0x4ADB38, 0x770748);
                msOriginal = injector::MakeCALL(addr, Hook).get();
            }

            static void Register(std::function<void()> function)
            {
                msFunctions.emplace_back(function);
            }

        private:
            static void Hook(const char* mapFileName)
            {
                for(auto& function : msFunctions)
                {
                    function();
                }

                msOriginal(mapFileName);
            }

        private:
            static inline void(*msOriginal)(const char*);
            static inline std::vector<std::function<void()>> msFunctions;
        };

        // Runs before objects are loaded. Use to overwrite base game files.
        class LoadObjectsPriority
        {
        public:
            static void InitHooks()
            {
                uintptr_t addr = AddressSetter::Get(0x4ADA9D, 0x7706AD);
                msOriginal = injector::MakeCALL(addr, Hook).get();
            }

            static void Register(std::function<void()> function)
            {
                msFunctions.emplace_back(function);
            }

        private:
            static void Hook()
            {
                for(auto& function : msFunctions)
                {
                    function();
                }

                msOriginal();
            }


            static inline void(*msOriginal)();
            static inline std::vector<std::function<void()>> msFunctions;
        };

        // Runs right before loading a save, starting a new game, switching episodes, etc.
        class LoadSave
        {
        public:
            LoadSave() = delete;

            static void InitHooks()
            {
                uintptr_t addr = AddressSetter::Get(0x20379, 0x93F09);
                msOriginal = injector::MakeCALL(addr, Hook).get();
            }

            static void Register(std::function<void()> function)
            {
                msFunctions.emplace_back(function);
            }

        private:
            static void Hook(const char* mapFileName)
            {
                auto bak = CTheScripts::m_pCurrentThread;
                CTheScripts::m_pCurrentThread = (uint32_t)msThreadDummy;

                for(auto& function : msFunctions)
                {
                    function();
                }

                CTheScripts::m_pCurrentThread = bak;

                msOriginal(mapFileName);
            }

        private:
            static inline uint8_t msThreadDummy[256];
            static inline void(*msOriginal)(const char*);
            static inline std::vector<std::function<void()>> msFunctions;
        };

        // Runs before update:/ is mounted. Use this for any rage::fiDevice stuff.
        class MountDevice
        {
        public:
            static void InitHooks()
            {
                uintptr_t addr = AddressSetter::Get(0x3B2E27, 0x456C27);
                msOriginal = injector::MakeCALL(addr, Hook).get();
            }

            static void Register(std::function<void()> function)
            {
                msFunctions.emplace_back(function);
            }

        private:
            static void Hook()
            {
                for(auto& function : msFunctions)
                {
                    function();
                }

                msOriginal();
            }

        private:
            static inline void(*msOriginal)();
            static inline std::vector<std::function<void()>> msFunctions;
        };

        // Runs once at the beginning of every frame for each pad. Use to Set pad controls.
        class ProcessPad
        {
        public:
            static void InitHooks()
            {
                uintptr_t addr = AddressSetter::Get(0x3C4002, 0x46A802);
                msOriginal = injector::MakeCALL(addr, Hook).get();
            }

            static void Register(std::function<void(CPad*)> function)
            {
                msFunctions.emplace_back(function);
            }

        private:
            static void __fastcall Hook(CPad* pThis, void* edx)
            {
                msOriginal(pThis);

                for(auto& function : msFunctions)
                {
                    function(pThis);
                }
            }

        private:
            static inline void(__thiscall* msOriginal)(CPad*);
            static inline std::vector<std::function<void(CPad*)>> msFunctions;
        };

        // Runs after CAutomobile::ProcessControl. Use to Override vehicle data like steer & pedals.
        class ProcessAutomobileControl
        {
        public:
            static void InitHooks()
            {
                uintptr_t addr = AddressSetter::Get(0x7FE9C6, 0x652C26);
                msOriginal = injector::MakeCALL(addr, Hook).get();
            }

            static void Register(std::function<void(CVehicle*)> function)
            {
                msFunctions.emplace_back(function);
            }

        private:
            static void __fastcall Hook(CVehicle* pThis, void* edx)
            {
                msOriginal(pThis);

                for(auto& function : msFunctions)
                {
                    function(pThis);
                }
            }

        private:
            static inline void(__thiscall* msOriginal)(CVehicle*);
            static inline std::vector<std::function<void(CVehicle*)>> msFunctions;
        };

        // Runs after the final camera has been written to.
        class ProcessCamera
        {
        public:
            static void InitHooks()
            {
                uintptr_t addr = AddressSetter::Get(0x52C4C2, 0x694232);
                msOriginal = injector::MakeCALL(addr, Hook).get();
            }

            static void Register(std::function<void(CCam*)> function)
            {
                msFunctions.emplace_back(function);
            }

        private:
            static void __fastcall Hook(CCam* pThis, void* edx)
            {
                msOriginal(pThis);

                for(auto& function : msFunctions)
                {
                    function(pThis);
                }
            }

        private:
            static inline void(__thiscall* msOriginal)(CCam*);
            static inline std::vector<std::function<void(CCam*)>> msFunctions;
        };

        // Runs after all rendering is done. Functions registered here will also draw in thee menu, runs twice per frame when in game.
        class Draw
        {
        public:
            static void InitHooks()
            {
                uintptr_t addr = AddressSetter::Get(0x46AFA8, 0x60E1C8);
                msOriginal = injector::MakeCALL(addr, Hook).get();
            }

            static void Register(std::function<void()> function)
            {
                msFunctions.emplace_back(function);
            }

        private:
            static void Hook()
            {
                msOriginal();

                for(auto& function : msFunctions)
                {
                    function();
                }
            }

        private:
            static inline void(*msOriginal)();
            static inline std::vector<std::function<void()>> msFunctions;
        };
    }
};