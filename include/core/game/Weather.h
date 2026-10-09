#pragma once

#include "../../Common.h"

enum eWeatherType : u32
{
    WEATHER_EXTRASUNNY = 0,
    WEATHER_SUNNY,
    WEATHER_SUNNY_WINDY,
    WEATHER_CLOUDY,
    WEATHER_RAIN,
    WEATHER_DRIZZLE,
    WEATHER_FOGGY,
    WEATHER_LIGHTING
};


class CWeather
{
public:
    static __forceinline void ForceWeatherNow(eWeatherType type)
    {
        ms_pForceWeatherNow(type);
    }

public:
    static inline auto& ForcedWeatherType = **(s32**)IVSDKEx::PatternScanner::Get("CWeather", "ForcedWeatherType", 2);
    static inline auto& OldWeatherType = **(s32**)IVSDKEx::PatternScanner::Get("CWeather", "OldWeatherType", 2);
    static inline auto& NewWeatherType = **(s32**)IVSDKEx::PatternScanner::Get("CWeather", "NewWeatherType", 2);
    static inline auto& InterpolationValue = **(float**)IVSDKEx::PatternScanner::Get("CWeather", "InterpolationValue", 4);
    static inline auto& WeatherTypeInList = **(s32**)IVSDKEx::PatternScanner::Get("CWeather", "WeatherTypeInList", 1);
    static inline auto& Rain = **(float**)IVSDKEx::PatternScanner::Get("CWeather", "Rain", 4);
    static inline auto& Wind = **(float**)IVSDKEx::PatternScanner::Get("CWeather", "Wind", 4);

private:
    static inline auto ms_pForceWeatherNow = (void(__cdecl*)(int))(IVSDKEx::PatternScanner::Get("CWeather", "ForceWeatherNow"));
};