#pragma once

#include <vector>
#include <memory>
#include <algorithm>
#include <cstdint>

class PluginBase
{
public:
    virtual void Init() = 0;
    virtual uint32_t GetPriority() const = 0;
};

class PluginMgr
{
public:
    static void InitPlugins()
    {
        if(sInitialized)
            return;

        auto& plugins = GetPlugins();
        std::stable_sort(plugins.begin(), plugins.end(), [](const auto& a, const auto& b)
        {
            return a->GetPriority() < b->GetPriority();
        });

        for(auto& plugin : plugins)
        {
            plugin->Init();
        }

        sInitialized = true;
    }

    static void RegisterAddon(std::unique_ptr<PluginBase> addon)
    {
        GetPlugins().push_back(std::move(addon));
    }

private:
    static std::vector<std::unique_ptr<PluginBase>>& GetPlugins()
    {
        static std::vector<std::unique_ptr<PluginBase>> sAddons;
        return sAddons;
    }

    static inline bool sInitialized = false;
};

//template magic to auto-register a class. stolen from https://stackoverflow.com/a/10333643

enum class PluginPriority : uint32_t
{
    GAME_EVENTS = 0,
    USER_PLUGIN = 100
};

template<typename T, PluginPriority Priority = PluginPriority::USER_PLUGIN>
class Plugin : public PluginBase
{
public:
    Plugin()
    {
        msRegistered;
    }

    uint32_t GetPriority() const override
    {
        return (uint32_t)Priority;
    }

private:
    static bool Register()
    {
        PluginMgr::RegisterAddon(std::make_unique<T>());
        return true;
    }

public:
    static inline bool msRegistered = Register();
};