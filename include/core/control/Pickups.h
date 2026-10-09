#pragma once

#include "../../Common.h"
#include "../../rage/base/vector/Vector3.h"
#include "../../rage/base/vector/Vector4.h"

class CEntity;
class CObject;

class CPickup
{
public:
    // Gets rid of this pickup and also of the attached blip if it has one.
    void __forceinline Remove()
    {
        return ms_pRemove(this);
    }

public:
    u32 field_0;
    CEntity* m_WorldObject;
    u32 field_8;
    // Name hash of the room this pickup is in.
    u32 m_RoomKey;
    s32 m_Blip;
    s32 m_LastPickedUpTime;
    rage::Vector3 m_Position;
    u8 gap_28[0x8];
    rage::Vector4 field_30;
    u16 m_ModelIndex;
    // Network related.
    u16 field_42;
    u8 m_Type;
    u8 field_45;
    u8 field_46;
    void* field_48;
    u8 gap4C[4];

private:
    static inline auto ms_pRemove = (void(__thiscall*)(CPickup*))IVSDKEx::PatternScanner::Get("CPickup", "Remove");
};
VALIDATE_OFFSET(CPickup, m_Position, 0x18);
VALIDATE_OFFSET(CPickup, m_ModelIndex, 0x40);
VALIDATE_SIZE(CPickup, 0x50);


class CPickups
{
public:
    // Removes and resets all pickups (but not the actual pickup objects) and the settings related to pickups to their default values.
    static __forceinline void InitSession()
    {
        return ms_pInitSession();
    }

    // Removes all pickups.
    static __forceinline void ShutdownSession()
    {
        return ms_pShutdownSession();
    }

    // Converts the pickup index to a handle that can be used in native functions.
    static __forceinline u32 ConvertIndexToHandle(const s32 index)
    {
        return index | ((uint16_t)aPickUps[index].field_42 << 16);
    }

    // Creates a new pickup.
    static __forceinline u32 GenerateNewOne(const rage::Vector3& position, const rage::Vector3& rotation, u32 modelIndex, u32 type, bool a5, u32 a6, u32 a7, u32 a8, u32 a9, CObject* object, u8 a12, u8 a13)
    {
        return ms_pGenerateNewOne(position, rotation, modelIndex, type, a5, a6, a7, a8, a9, object, a12, a13);
    }

    // Removes a pickup with the given handle.
    static __forceinline void RemovePickup(u32 handle)
    {
        ms_pRemovePickup(handle);
    }

    // Creates a temporary radar blip for each pickup within the range around the given position.
    static __forceinline void CreateTemporaryRadarBlipsForPickupsInArea(const rage::Vector3& pos, float radius, u32 type)
    {
        ms_pCreateTemporaryRadarBlipsForPickupsInArea(pos, radius, type);
    }

    // Removes all temporary radar blips.
    static __forceinline void RemoveTemporaryRadarBlipsForPickups()
    {
        ms_pRemoveTemporaryRadarBlipsForPickups();
    }

    /*
    // Does the pickup glow thing.
    static __forceinline void AddAllPickupSceneLights()
    {
        ((void(__cdecl*)())(IVSDKEx::PatternScanner::Get("CPickups", "AddAllPickupSceneLights")))();
    }
    */
public:
    static inline auto aPickUps = (CPickup*)IVSDKEx::PatternScanner::Get("CPickups", "aPickUps");

    static inline auto ms_pInitSession                               = (void(__stdcall*)())IVSDKEx::PatternScanner::Get("CPickups", "InitSession");
    static inline auto ms_pShutdownSession                           = (void(__stdcall*)())IVSDKEx::PatternScanner::Get("CPickups", "ShutdownSession");
    static inline auto ms_pGenerateNewOne                            = (u32(__cdecl*)(const rage::Vector3&, const rage::Vector3&, u32, u32, bool, u32, u32, u32, u32, CObject*, u8, u8))IVSDKEx::PatternScanner::Get("CPickups", "GenerateNewOne");
    static inline auto ms_pRemovePickup                              = (void(__cdecl*)(u32))IVSDKEx::PatternScanner::Get("CPickups", "RemovePickup");
    static inline auto ms_pCreateTemporaryRadarBlipsForPickupsInArea = (void(__cdecl*)(const rage::Vector3&, float, u32))IVSDKEx::PatternScanner::Get("CPickups", "CreateTemporaryRadarBlipsForPickupsInArea");
    static inline auto ms_pRemoveTemporaryRadarBlipsForPickups       = (void(__cdecl*)())IVSDKEx::PatternScanner::Get("CPickups", "RemoveTemporaryRadarBlipsForPickups");
};