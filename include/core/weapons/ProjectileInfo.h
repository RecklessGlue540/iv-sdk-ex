#pragma once

#include "../../rage/base/Vector/Vector3.h"
#include "../../rage/base/Vector/Matrix44.h"
#include "../../Common.h"

class CEntity;
class CObject;

class CProjectileInfo
{
public:
    // Creates a projectile.
    // Parameters:
    // shooterEntity: The entity that is shooting the projectile.
    // source: The starting position of the projectile.
    // target: The target position of the projectile.
    // targetEntity: The entity that is the target of the projectile.
    // noMPSync: disable multiplayer synchronization.
    // projectileObject: The object representing the projectile. Can be null.
    static __forceinline bool AddProjectile(CEntity* shooterEntity, u32 projType, rage::Matrix44* matrix, const rage::Vector3& source, const rage::Vector3& target, const CEntity* targetEntity, bool noMPSync, CObject* projectileObject)
    {
        return ms_pAddProjectile(shooterEntity, projType, matrix, source, target, targetEntity, noMPSync, projectileObject);
    }

private:
    static inline auto ms_pAddProjectile = (bool(__cdecl*)(CEntity*, u32, rage::Matrix44*, const rage::Vector3&, const rage::Vector3&, const CEntity*, bool, CObject*))IVSDKEx::PatternScanner::Get("CProjectileInfo", "AddProjectile");
};