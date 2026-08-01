#pragma once

#include "../../Common.h"
#include "../../rage/base/Vector/Vector3.h"

class CPed;
class CVehicle;

class CPlayerInfo
{
public:
    /*
    static __forceinline bool IsPlayerActive(int id)
    {
        return ms_pIsPlayerActive(id);
    }
    */

    // Slowly kills the player if they are outside the world's extents.
    __forceinline void WorkOutEnergyFromHunger()
    {
        ms_pWorkOutEnergyFromHunger(this);
    }

    __forceinline char* GetName()
    {
        FIXUP_OFFSET(char*, m_Name, ms_VersionOffset1);
    }

    __forceinline CPed* GetPlayerPed()
    {
        FIXUP_OFFSET(CPed*, m_PlayerPed, ms_VersionOffset2);
    }

    __forceinline CPed* GetPlayerPed2()
    {
        FIXUP_OFFSET(CPed*, m_PlayerPed2, ms_VersionOffset1);
    }

    __forceinline float& GetStamina()
    {
        FIXUP_OFFSET(float&, m_Stamina, ms_VersionOffset1);
    }

    __forceinline u32& GetLastHitPedTime()
    {
        FIXUP_OFFSET(u32&, m_LastHitPedTime, ms_VersionOffset1);
    }

    __forceinline u32& GetLastHitBuildingTime()
    {
        FIXUP_OFFSET(u32&, m_LastHitBuildingTime, ms_VersionOffset1);
    }

    __forceinline u32& GetLastHitObjectTime()
    {
        FIXUP_OFFSET(u32&, m_LastHitObjectTime, ms_VersionOffset1);
    }

    __forceinline u32& GetLastDroveOnPavementTime()
    {
        FIXUP_OFFSET(u32&, m_LastDroveOnPavementTime, ms_VersionOffset1);
    }

    __forceinline u32& GetLastRanLightTime()
    {
        FIXUP_OFFSET(u32&, m_LastRanLightTime, ms_VersionOffset1);
    }

    __forceinline u32& GetLastDroveAgainstTrafficTime()
    {
        FIXUP_OFFSET(u32&, m_LastDroveAgainstTrafficTime, ms_VersionOffset1);
    }

    __forceinline u32& GetControlFlags()
    {
        FIXUP_OFFSET(u32&, m_ControlFlags, ms_VersionOffset2);
    }

    __forceinline u8& GetPlayerId()
    {
        FIXUP_OFFSET(u8&, m_PlayerId, ms_VersionOffset2);
    }

    __forceinline u32& GetState()
    {
        FIXUP_OFFSET(u32&, m_State, ms_VersionOffset2);
    }

    __forceinline u8& GetNeverTired()
    {
        FIXUP_OFFSET(u8&, m_NeverTired, ms_VersionOffset2);
    }

    __forceinline u16& GetMaxHealth()
    {
        FIXUP_OFFSET(u16&, m_MaxHealth, ms_VersionOffset2);
    }

    __forceinline u16& GetMaxArmor()
    {
        FIXUP_OFFSET(u16&, m_MaxArmor, ms_VersionOffset2);
    }

    __forceinline u8& GetCanDoDriveBy()
    {
        FIXUP_OFFSET(u8&, m_CanDoDriveby, ms_VersionOffset2);
    }

    __forceinline u32& GetMood()
    {
        FIXUP_OFFSET(u32&, m_Mood, ms_VersionOffset2);
    }

    __forceinline u32& GetColour()
    {
        FIXUP_OFFSET(u32&, m_Colour, ms_VersionOffset2);
    }

    __forceinline u32& GetTeam()
    {
        FIXUP_OFFSET(u32&, m_Team, ms_VersionOffset2);
    }

    __forceinline u8& GetHasDiedRecently()
    {
        FIXUP_OFFSET(u8&, m_HasDiedRecently, ms_VersionOffset2);
    }

    __forceinline CVehicle* GetOnlyEnterThisVehicle()
    {
        FIXUP_OFFSET(CVehicle*, m_OnlyEnterThisVehicle, ms_VersionOffset2);
    }

private:
    u8 gap_0[0x4C];
    char m_Name[20];
    u8 gap_60[0x390];
    CPed* m_PlayerPed2;
    u8 gap_3F4[0x20];
    float m_Stamina;
    u8 gap_418[0x7C];
    u32 m_LastHitPedTime;
    u32 m_LastHitBuildingTime;
    u32 m_LastHitObjectTime;
    u32 m_LastDroveOnPavementTime;
    u32 m_LastRanLightTime;
    u32 m_LastDroveAgainstTrafficTime;
    u8 gap_4AC[0x10];
    u32 m_ControlFlags;
    u8 gap_4BC[0x1A];
    u8 m_PlayerId;
    u8 gap_4DB;
    // 2: joined game 6: left
    u32 m_State;
    // 46C: another playerped but this time its networked
    u8 gap_4E0[0x66];
    u8 m_NeverTired;
    u8 gap_547[0x3];
    u16 m_MaxHealth;
    u16 m_MaxArmor;
    u8 gap_54E[0x2];
    u8 m_CanDoDriveby;
    u8 gap_551[0xB];
    u32 m_Mood;
    u8 gap_560[0x10];
    u32 m_Colour;
    u32 m_Team;
    u8 gap_578[0x8];
    u8 m_HasDiedRecently;
    u8 gap_581[0xB];
    CPed* m_PlayerPed;
    u8 gap_590[0x4];
    CVehicle* m_OnlyEnterThisVehicle;
    u8 gap_598[0x28];

private:
    static inline u32 ms_VersionOffset1    = IVSDKEx::GetGameVersion() > 1080 ? 0x10 : 0;
    static inline u32 ms_VersionOffset2    = IVSDKEx::GetGameVersion() > 1080 ? 0xC : 0;

    //static inline auto ms_pIsPlayerActive         = (bool(__cdecl*)(int))IVSDKEx::PatternScanner::Get("CPlayerInfo", "IsPlayerActive");
    static inline auto ms_pWorkOutEnergyFromHunger = (void (__thiscall*)(CPlayerInfo*))IVSDKEx::PatternScanner::Get("CPlayerInfo", "WorkOutEnergyFromHunger");
};
VALIDATE_SIZE(CPlayerInfo, 0x5C0);