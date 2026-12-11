#pragma once

// This file includes every physics related header.

#include "../core/physics/BoundsStore.h"
#include "../core/physics/Physics.h"
#include "../core/physics/PhysicsStore.h"
#include "../core/physics/GtaArchetype.h"
#include "../core/physics/GtaInst.h"
#include "../core/physics/GtaMaterial.h"
#include "../core/physics/WorldProbe.h"

#include "../rage/base/physics/Archetype.h"
#include "../rage/base/physics/ConstrainedCollider.h"
#include "../rage/base/physics/Inst.h"
#include "../rage/base/physics/Iterator.h"
#include "../rage/base/physics/LevelNew.h"
#include "../rage/base/physics/Sleep.h"

#include "../rage/base/phbound/BoundComposite.h"
#include "../rage/base/phbound/BoundBox.h"
#include "../rage/base/phbound/BoundBVH.h"
#include "../rage/base/phbound/BoundCapsule.h"
#include "../rage/base/phbound/BoundGeom.h"
#include "../rage/base/phbound/BoundSphere.h"
#include "../rage/base/phbound/BoundSurface.h"
#include "../rage/base/phbound/BoundTaperedCapsule.h"

#include "../rage/base/phbullet/btConvexConcaveCollisionAlgorithm.h"
#include "../rage/base/phbullet/OptimizedBvh.h"