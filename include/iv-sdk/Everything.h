#pragma once

// This file includes every core and rage header.

#include "../core/animation/AnimAssociations.h"

#include "../core/audio/AudioZones.h"
#include "../core/audio/EmitterRadioEntity.h"
#include "../core/audio/RadioAudioEntity.h"
#include "../core/audio/RadioStation.h"
#include "../core/audio/RadioStation.h"

#include "../core/camera/modes/CamFollowVehicle.h"
#include "../core/camera/Cam.h"
#include "../core/camera/CamFrame.h"
#include "../core/camera/CamManger.h"
#include "../core/camera/CameraSys.h"
#include "../core/camera/ViewportMgr.h"
#include "../core/camera/Viewports.h"

#include "../core/control/replay/Replay.h"
#include "../core/control/GameLogic.h"
#include "../core/control/Garages.h"
#include "../core/control/Pickups.h"
#include "../core/control/Restart.h"
#include "../core/control/StuntJump.h"

#include "../core/cutscene/CutsceneManager.h"

#include "../core/frontend/Frontend.h"
#include "../core/frontend/HudColour.h"
#include "../core/frontend/Radar.h"

#include "../core/game/Cheat.h"
#include "../core/game/Clock.h"
#include "../core/game/Stats.h"
#include "../core/game/Wanted.h"
#include "../core/game/Weather.h"
#include "../core/game/Zones.h"

#include "../core/modelinfo/BaseModelInfo.h"
#include "../core/modelinfo/ModelInfo.h"
#include "../core/modelinfo/PedModelInfo.h"
#include "../core/modelinfo/VehicleModelInfo.h"

#include "../core/network/live/LiveManager.h"
#include "../core/network/objects/entities/clonetasks/NetCloneTaskJumpFall.h"
#include "../core/network/Network.h"

#include "../core/objects/Object.h"

#include "../core/peds/Gangs.h"
#include "../core/peds/Ped.h"
#include "../core/peds/PedBase.h"
#include "../core/peds/PedDamageMap.h"
#include "../core/peds/PedFactory.h"
#include "../core/peds/PedMoveBlendBase.h"
#include "../core/peds/PedMoveBlendOnFoot.h"
#include "../core/peds/PedPopulation.h"
#include "../core/peds/PedProps.h"
#include "../core/peds/PedType.h"
#include "../core/peds/PedVariationMgr.h"
#include "../core/peds/PlayerInfo.h"

#include "../core/physics/BoundsStore.h"
#include "../core/physics/Physics.h"
#include "../core/physics/PhysicsStore.h"
#include "../core/physics/GtaArchetype.h"
#include "../core/physics/GtaInst.h"
#include "../core/physics/GtaMaterial.h"
#include "../core/physics/WorldProbe.h"

#include "../core/renderer/Clouds.h"
#include "../core/renderer/Color.h"
#include "../core/renderer/Font.h"
#include "../core/renderer/GtaDrawable.h"
#include "../core/renderer/Lights.h"
#include "../core/renderer/RenderPhase.h"
#include "../core/renderer/Sprite2d.h"

#include "../core/SaveLoad/GenericGameStorage.h"

#include "../core/scene/portals/InteriorInst.h"
#include "../core/scene/Building.h"
#include "../core/scene/DataFileMgr.h"
#include "../core/scene/DynamicEntity.h"
#include "../core/scene/Entity.h"
#include "../core/scene/FileLoader.h"
#include "../core/scene/IplStore.h"
#include "../core/scene/Physical.h"
#include "../core/scene/TxdStore.h"
#include "../core/scene/World.h"

#include "../core/script/Script.h"

#include "../core/shaders/CustomShaderEffectBase.h"
#include "../core/shaders/CustomShaderEffectPedBoneDamageFX.h"
#include "../core/shaders/CustomShaderEffectVehicleFX.h"
#include "../core/shaders/ShaderLib.h"

#include "../core/streaming/Streaming.h"
#include "../core/streaming/StreamingEngine.h"
#include "../core/streaming/StreamingInfo.h"
#include "../core/streaming/StreamingModules.h"

#include "../core/system/Control.h"
#include "../core/system/ControlMgr.h"
#include "../core/system/FileMgr.h"
#include "../core/system/GtaTimer.h"

#include "../core/task/movement/TaskClimbLadder.h"
#include "../core/task/movement/TaskDamageDeath.h"
#include "../core/task/Task.h"
#include "../core/task/TaskBasic.h"
#include "../core/task/TaskGoTo.h"
#include "../core/task/TaskNewCar.h"
#include "../core/task/TaskPlayer.h"
#include "../core/task/TaskRagdoll.h"
#include "../core/task/TaskScenario.h"

#include "../core/templates/Pool.h"
#include "../core/templates/StaticStore.h"

#include "../core/text/Text.h"

#include "../core/utils/Box.h"
#include "../core/utils/QuadTree.h"

#include "../core/vehicles/Door.h"
#include "../core/vehicles/VehiclePart.h"
#include "../core/vehicles/HandlingMgr.h"
#include "../core/vehicles/Vehicle.h"
#include "../core/vehicles/Automobile.h"
#include "../core/vehicles/VehicleFactory.h"
#include "../core/vehicles/Wheel.h"

#include "../core/weapons/Explosion.h"
#include "../core/weapons/PedWeaponMgr.h"
#include "../core/weapons/ProjectileInfo.h"
#include "../core/weapons/WeaponInfo.h"

#include "../core/Game.h"

#include "../rage/base/atl/Array.h"

#include "../rage/base/audioengine/Engine.h"

#include "../rage/base/audiohardware/Rpf.h"
#include "../rage/base/audiosoundtypes/SpeechSound.h"

#include "../rage/base/crSkeleton/Skeleton.h"
#include "../rage/base/crSkeleton/SkeletonData.h"

#include "../rage/base/file/DeviceCommon.h"
#include "../rage/base/file/PackFile.h"

#include "../rage/base/grcore/Device.h"
#include "../rage/base/grcore/Texture.h"
#include "../rage/base/grcore/Viewport.h"
#include "../rage/base/grcore/ImD3D.h"

#include "../rage/base/input/InputType.h"
#include "../rage/base/input/Mapper.h"

#include "../rage/base/paging/Base.h"
#include "../rage/base/paging/Dictionary.h"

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

#include "../rage/base/physics/Archetype.h"
#include "../rage/base/physics/ConstrainedCollider.h"
#include "../rage/base/physics/Inst.h"
#include "../rage/base/physics/Iterator.h"
#include "../rage/base/physics/LevelNew.h"
#include "../rage/base/physics/Sleep.h"

#include "../rage/base/renderer/DrawList.h"

#include "../rage/base/rmCore/Drawable.h"

#include "../rage/base/shadercontrollers/GrcPhenomna.h"
#include "../rage/base/shadercontrollers/ShaderFragmentControl.h"

#include "../rage/base/vector/Color32.h"
#include "../rage/base/vector/Matrix34.h"
#include "../rage/base/vector/Matrix44.h"
#include "../rage/base/vector/Quaternion.h"
#include "../rage/base/vector/Vector2.h"

#include "../rage/base/Rect.h"
#include "../rage/base/StringHash.h"

#include "../rage/script/Program.h"
#include "../rage/script/Thread.h"

#include "../rage/suite/shadercontrollers/SkyHat.h"