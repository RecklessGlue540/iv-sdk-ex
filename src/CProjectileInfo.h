#pragma once

#include "CMatrix.h"
#include "CVector.h"
#include "CObject.h"

class CEntity;

class CProjectileInfo
{
public:
    // start is usually pos
    // end is pos + dir vector
    // the actual position is read from the matrix so no idea why the start vector exists
    // 0 0 0 start vec makes the end vec act as a direction vector and it seems to work fine
    // object can be null, it'll create one if it is
    static bool AddProjectile(CEntity* pEntProjOwner, int ProjType, CMatrix* pMatrix, CVector* vecStart, CVector* vecEnd, CEntity* pTargetEntity, bool noMPSync, CObject* pProjectileObject)
    {
        return ms_pAddProjectile(pEntProjOwner, ProjType, pMatrix, vecStart, vecEnd, pTargetEntity, noMPSync, pProjectileObject);
    }

private:
    static inline auto ms_pAddProjectile = (bool(__cdecl*)(CEntity*, int, CMatrix*, CVector*, CVector*, CEntity*, bool, CObject*))IVSDKEx::PatternScanner::Get("CProjectileInfo", "AddProjectile");
};