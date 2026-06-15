#pragma once

#include <vector>
#include <memory>
#include <algorithm>

class AddonBase
{
public:
    virtual void Init() = 0;
    virtual int GetPriority() const = 0;
};

class AddonMgr
{
public:
    static void InitAddons()
    {
        if(sInitialized)
            return;

        auto& addons = GetAddons();
        std::stable_sort(addons.begin(), addons.end(), [](const auto& a, const auto& b)
        {
            return a->GetPriority() < b->GetPriority();
        });

        for(auto& addon : addons)
        {
            addon->Init();
        }

        sInitialized = true;
    }

    static void RegisterAddon(std::unique_ptr<AddonBase> addon)
    {
        GetAddons().push_back(std::move(addon));
    }

private:
    static std::vector<std::unique_ptr<AddonBase>>& GetAddons()
    {
        static std::vector<std::unique_ptr<AddonBase>> sAddons;
        return sAddons;
    }

    static inline bool sInitialized = false;
};

//template magic to auto-register a class. stolen from https://stackoverflow.com/a/10333643

template<typename T, uint32_t Priority = 100>
class Addon : public AddonBase
{
public:
    Addon()
    {
        msRegistered;
    }

    int GetPriority() const override
    {
        return Priority;
    }

private:
    static bool Register()
    {
        AddonMgr::RegisterAddon(std::make_unique<T>());
        return true;
    }

public:
    static inline bool msRegistered = Register();
};