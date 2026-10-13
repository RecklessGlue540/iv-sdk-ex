#pragma once

namespace ScriptNatives
{
    static void ABORT_ALL_GARAGE_ACTIVITY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ABORT_ALL_GARAGE_ACTIVITY);
    }

    static void ACTIVATE_HELI_SPEED_CHEAT(Vehicle heli, int cheat)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_HELI_SPEED_CHEAT, heli, cheat);
    }

    static void ADD_CAR_TO_MISSION_DELETION_LIST(Vehicle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_CAR_TO_MISSION_DELETION_LIST, car);
    }

    static void ADD_STUCK_CAR_CHECK(Vehicle car, float stuckdif, int timeout)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STUCK_CAR_CHECK, car, stuckdif, timeout);
    }

    static void ADD_STUCK_CAR_CHECK_WITH_WARP(Vehicle car, float stuckdif, int time, b8 flag0, b8 flag1, b8 flag2, b8 flag3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STUCK_CAR_CHECK_WITH_WARP, car, stuckdif, time, flag0, flag1, flag2, flag3);
    }

    static void ADD_UPSIDEDOWN_CAR_CHECK(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_UPSIDEDOWN_CAR_CHECK, vehicle);
    }

    static void ANCHOR_BOAT(Vehicle boat, b8 anchor)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ANCHOR_BOAT, boat, anchor);
    }

    static void APPLY_FORCE_TO_CAR(Vehicle vehicle, unsigned int unknown0_3, float x, float y, float z, float spinX, float spinY, float spinZ, unsigned int unknown4_0, unsigned int unknown5_1, unsigned int unknown6_1, unsigned int unknown7_1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_APPLY_FORCE_TO_CAR, vehicle, unknown0_3, x, y, z, spinX, spinY, spinZ, unknown4_0, unknown5_1, unknown6_1, unknown7_1);
    }

    static b8 ARE_TAXI_LIGHTS_ON(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_ARE_TAXI_LIGHTS_ON, vehicle);
    }

    static void ATTACH_CAR_TO_CAR(Vehicle car0, Vehicle car1, int Unk51, float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_CAR, car0, car1, Unk51, x0, y0, z0, x1, y1, z1);
    }

    static void ATTACH_CAR_TO_CAR_PHYSICALLY(int vehid1, int vehid2, b8 Unk52, int Unk53, float xoffset, float yoffset, float zoffset, float xbuffer, float ybuffer, float zbuffer, float xrotateveh1, float yrotateveh1, float Unk54, float Unk55, float Unk56)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_CAR_PHYSICALLY, vehid1, vehid2, Unk52, Unk53, xoffset, yoffset, zoffset, xbuffer, ybuffer, zbuffer, xrotateveh1, yrotateveh1, Unk54, Unk55, Unk56);
    }

    static void ATTACH_CAR_TO_OBJECT(Vehicle car, Object obj, float Unk57, float Unk58, float Unk59, float Unk60, float Unk61, float Unk62, float Unk63)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_OBJECT, car, obj, Unk57, Unk58, Unk59, Unk60, Unk61, Unk62, Unk63);
    }

    static void ATTACH_CAR_TO_OBJECT_PHYSICALLY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ATTACH_CAR_TO_OBJECT_PHYSICALLY);
    }

    static void BREAK_CAR_DOOR(Vehicle vehicle, unsigned int door, b8 deleteDoorProp)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BREAK_CAR_DOOR, vehicle, door, deleteDoorProp);
    }

    static void BURST_CAR_TYRE(Vehicle vehicle, unsigned int tyre)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_BURST_CAR_TYRE, vehicle, tyre);
    }

    static void CHANGE_CAR_COLOUR(Vehicle vehicle, ColourIndex colour1, ColourIndex colour2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_CAR_COLOUR, vehicle, colour1, colour2);
    }

    static void CHANGE_GARAGE_TYPE(int garage, int type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_GARAGE_TYPE, garage, type);
    }

    static void CHANGE_PLAYBACK_TO_USE_AI(Vehicle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PLAYBACK_TO_USE_AI, car);
    }

    static b8 CHECK_STUCK_TIMER(Vehicle car, int timernum, int timeout)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CHECK_STUCK_TIMER, car, timernum, timeout);
    }

    static void CLEAR_CAR_LAST_DAMAGE_ENTITY(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_CAR_LAST_DAMAGE_ENTITY, vehicle);
    }

    static void CLEAR_ROOM_FOR_CAR(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ROOM_FOR_CAR, vehicle);
    }

    static void CLOSE_ALL_CAR_DOORS(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLOSE_ALL_CAR_DOORS, vehicle);
    }

    static void CLOSE_GARAGE(const char* garageName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLOSE_GARAGE, garageName);
    }

    static void CONTROL_CAR_DOOR(Vehicle vehicle, unsigned int door, unsigned int unknown_maybe_open, float angle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CONTROL_CAR_DOOR, vehicle, door, unknown_maybe_open, angle);
    }

    static void CREATE_CAR(unsigned int nameHash, float x, float y, float z, Vehicle* pVehicle, b8 unknownTrue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CAR, nameHash, x, y, z, pVehicle, unknownTrue);
    }

    static void CREATE_CARS_ON_GENERATORS_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CARS_ON_GENERATORS_IN_AREA, x0, y0, z0, x1, y1, z1);
    }

    static void CREATE_CAR_GENERATOR(float x, float y, float z, float yaw, float pitch, float roll, unsigned int model, unsigned int color1, unsigned int color2, unsigned int spec1, unsigned int spec2, int Unk66, b8 alarm, b8 doorlock, int* handle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CAR_GENERATOR, x, y, z, yaw, pitch, roll, model, color1, color2, spec1, spec2, Unk66, alarm, doorlock, handle);
    }

    static void CREATE_CAR_GENERATOR_WITH_PLATE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_CAR_GENERATOR_WITH_PLATE);
    }

    static b8 CREATE_EMERGENCY_SERVICES_CAR(unsigned int model, float x, float y, float z)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CREATE_EMERGENCY_SERVICES_CAR, model, x, y, z);
    }

    static b8 CREATE_EMERGENCY_SERVICES_CAR_RETURN_DRIVER(unsigned int model, float x, float y, float z, Vehicle* car, Ped* cardriver, Ped* carpass)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CREATE_EMERGENCY_SERVICES_CAR_RETURN_DRIVER, model, x, y, z, car, cardriver, carpass);
    }

    static b8 CREATE_EMERGENCY_SERVICES_CAR_THEN_WALK(unsigned int model, float x, float y, float z)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CREATE_EMERGENCY_SERVICES_CAR_THEN_WALK, model, x, y, z);
    }

    static void CREATE_MISSION_TRAIN(unsigned int unknown1, float x, float y, float z, b8 unknown2, Train* pTrain)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_MISSION_TRAIN, unknown1, x, y, z, unknown2, pTrain);
    }

    static void CREATE_RANDOM_CAR_FOR_CAR_PARK(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_RANDOM_CAR_FOR_CAR_PARK, x, y, z, radius);
    }

    static void DAMAGE_CAR(Vehicle car, float x, float y, float z, float unkforce0, float unkforce1, b8 flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DAMAGE_CAR, car, x, y, z, unkforce0, unkforce1, flag);
    }

    static void DELETE_ALL_TRAINS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_ALL_TRAINS);
    }

    static void DELETE_CAR(Vehicle* pVehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_CAR, pVehicle);
    }

    static void DELETE_CAR_GENERATOR(int handle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_CAR_GENERATOR, handle);
    }

    static void DELETE_MISSION_TRAIN(Train* pTrain)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_MISSION_TRAIN, pTrain);
    }

    static void DELETE_MISSION_TRAINS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_MISSION_TRAINS);
    }

    static void DETACH_CAR(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DETACH_CAR, vehicle);
    }

    static void DISABLE_CAR_GENERATORS(b8 flag0, b8 flag1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_CAR_GENERATORS, flag0, flag1);
    }

    static void DISABLE_CAR_GENERATORS_WITH_HELI(b8 disable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_CAR_GENERATORS_WITH_HELI, disable);
    }

    static void DISPLAY_PLAYBACK_RECORDED_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_PLAYBACK_RECORDED_CAR);
    }

    static b8 DOES_CAR_HAVE_HYDRAULICS(Vehicle car)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_CAR_HAVE_HYDRAULICS, car);
    }

    static b8 DOES_CAR_HAVE_ROOF(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_CAR_HAVE_ROOF, vehicle);
    }

    static b8 DOES_CAR_HAVE_STUCK_CAR_CHECK(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_CAR_HAVE_STUCK_CAR_CHECK, vehicle);
    }

    static b8 DOES_VEHICLE_EXIST(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_VEHICLE_EXIST, vehicle);
    }

    static void DONT_SUPPRESS_ANY_CAR_MODELS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_SUPPRESS_ANY_CAR_MODELS);
    }

    static void DONT_SUPPRESS_CAR_MODEL(unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_SUPPRESS_CAR_MODEL, model);
    }

    static void EXPLODE_CAR(Vehicle vehicle, b8 unknownTrue, b8 unknownFalse)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CAR, vehicle, unknownTrue, unknownFalse);
    }

    static void EXPLODE_CAR_IN_CUTSCENE(Vehicle car, b8 explode)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CAR_IN_CUTSCENE, car, explode);
    }

    static void EXPLODE_CAR_IN_CUTSCENE_SHAKE_AND_BIT(Vehicle car, b8 flag0, b8 flag1, b8 flag2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXPLODE_CAR_IN_CUTSCENE_SHAKE_AND_BIT, car, flag0, flag1, flag2);
    }

    static void EXTINGUISH_CAR_FIRE(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_EXTINGUISH_CAR_FIRE, vehicle);
    }

    static void FIND_POSITION_IN_RECORDING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_POSITION_IN_RECORDING);
    }

    static void FIND_TIME_POSITION_IN_RECORDING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_TIME_POSITION_IN_RECORDING);
    }

    static void FIND_TRAIN_DIRECTION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_TRAIN_DIRECTION);
    }

    static void FIX_CAR(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIX_CAR, vehicle);
    }

    static void FIX_CAR_TYRE(Vehicle vehicle, unsigned int tyre)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIX_CAR_TYRE, vehicle, tyre);
    }

    static void FORCE_ALL_VEHICLE_LIGHTS_OFF(b8 off)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_ALL_VEHICLE_LIGHTS_OFF, off);
    }

    static void FORCE_CAR_LIGHTS(Vehicle car, int lights)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_CAR_LIGHTS, car, lights);
    }

    static void FORCE_GENERATE_PARKED_CARS_TOO_CLOSE_TO_OTHERS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_GENERATE_PARKED_CARS_TOO_CLOSE_TO_OTHERS, set);
    }

    static void FORCE_HIGH_LOD(b8 force)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_HIGH_LOD, force);
    }

    static void FORCE_RANDOM_CAR_MODEL(unsigned int hash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_RANDOM_CAR_MODEL, hash);
    }

    static void FREEZE_CAR_POSITION(Vehicle vehicle, b8 frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CAR_POSITION, vehicle, frozen);
    }

    static void FREEZE_CAR_POSITION_AND_DONT_LOAD_COLLISION(Vehicle vehicle, b8 frozen)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_CAR_POSITION_AND_DONT_LOAD_COLLISION, vehicle, frozen);
    }

    static void GET_CAR_ANIM_CURRENT_TIME(Vehicle car, const char* animname0, const char* animname1, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_ANIM_CURRENT_TIME, car, animname0, animname1, time);
    }

    static void GET_CAR_ANIM_TOTAL_TIME(Vehicle car, const char* animname0, const char* animname1, float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_ANIM_TOTAL_TIME, car, animname0, animname1, time);
    }

    static void GET_CAR_BLOCKING_CAR(Vehicle car0, Vehicle* car1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_BLOCKING_CAR, car0, car1);
    }

    static void GET_CAR_COLOURS(Vehicle vehicle, ColourIndex* pColour1, ColourIndex* pColour2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_COLOURS, vehicle, pColour1, pColour2);
    }

    static void GET_CAR_COORDINATES(Vehicle vehicle, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_COORDINATES, vehicle, pX, pY, pZ);
    }

    static void GET_CAR_DEFORMATION_AT_POS(Vehicle vehicle, float x, float y, float z, Vector3* pDeformation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_DEFORMATION_AT_POS, vehicle, x, y, z, pDeformation);
    }

    static void GET_CAR_DOOR_LOCK_STATUS(Vehicle vehicle, unsigned int* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_DOOR_LOCK_STATUS, vehicle, pValue);
    }

    static void GET_CAR_FORWARD_VECTOR(Vehicle car, Vector3* vec)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_FORWARD_VECTOR, car, vec);
    }

    static void GET_CAR_FORWARD_X(Vehicle vehicle, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_FORWARD_X, vehicle, pValue);
    }

    static void GET_CAR_FORWARD_Y(Vehicle vehicle, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_FORWARD_Y, vehicle, pValue);
    }

    static void GET_CAR_HEADING(Vehicle vehicle, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_HEADING, vehicle, pValue);
    }

    static void GET_CAR_HEALTH(Vehicle vehicle, unsigned int* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_HEALTH, vehicle, pValue);
    }

    static void GET_CAR_LIVERY(Vehicle car, int* livery)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_LIVERY, car, livery);
    }

    static void GET_CAR_MASS(Vehicle car, float* mass)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_MASS, car, mass);
    }

    static void GET_CAR_MODEL(Vehicle vehicle, unsigned int* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_MODEL, vehicle, pValue);
    }

    static void GET_CAR_MODEL_VALUE(Vehicle car, int* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_MODEL_VALUE, car, value);
    }

    static void GET_CAR_PITCH(Vehicle vehicle, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_PITCH, vehicle, pValue);
    }

    static void GET_CAR_ROLL(Vehicle vehicle, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_ROLL, vehicle, pValue);
    }

    static void GET_CAR_SIREN_HEALTH()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_SIREN_HEALTH);
    }

    static void GET_CAR_SPEED(Vehicle vehicle, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_SPEED, vehicle, pValue);
    }

    static void GET_CAR_SPEED_VECTOR(Vehicle vehicle, Vector3* pVector, b8 unknownFalse)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_SPEED_VECTOR, vehicle, pVector, unknownFalse);
    }

    static void GET_CAR_UPRIGHT_VALUE(Vehicle vehicle, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CAR_UPRIGHT_VALUE, vehicle, pValue);
    }

    static void GET_CHAR_IN_CAR_PASSENGER_SEAT(Vehicle vehicle, unsigned int seatIndex, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CHAR_IN_CAR_PASSENGER_SEAT, vehicle, seatIndex, pPed);
    }

    static void GET_CLOSEST_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CLOSEST_CAR);
    }

    static void GET_CURRENT_BASIC_POLICE_CAR_MODEL(unsigned int* pModel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_BASIC_POLICE_CAR_MODEL, pModel);
    }

    static void GET_CURRENT_PLAYBACK_NUMBER_FOR_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_PLAYBACK_NUMBER_FOR_CAR);
    }

    static void GET_CURRENT_POLICE_CAR_MODEL(unsigned int* pModel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_POLICE_CAR_MODEL, pModel);
    }

    static void GET_CURRENT_STATION_FOR_TRAIN()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_STATION_FOR_TRAIN);
    }

    static void GET_CURRENT_TAXI_CAR_MODEL(unsigned int* pModel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_TAXI_CAR_MODEL, pModel);
    }

    static void GET_DEAD_CAR_COORDINATES(Vehicle vehicle, float* pX, float* pY, float* pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DEAD_CAR_COORDINATES, vehicle, pX, pY, pZ);
    }

    static const char* GET_DISPLAY_NAME_FROM_VEHICLE_MODEL(unsigned int model)
    {
        return NativeInvoke::Invoke<char*>(NATIVE_GET_DISPLAY_NAME_FROM_VEHICLE_MODEL, model);
    }

    static void GET_DOOR_ANGLE_RATIO(Vehicle vehicle, unsigned int door, float* pAngleRatio)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DOOR_ANGLE_RATIO, vehicle, door, pAngleRatio);
    }

    static void GET_DRIVER_OF_CAR(Vehicle vehicle, Ped* pPed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DRIVER_OF_CAR, vehicle, pPed);
    }

    static void GET_ENGINE_HEALTH()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ENGINE_HEALTH);
    }

    static void GET_EXTRA_CAR_COLOURS(Vehicle vehicle, ColourIndex* pColour1, ColourIndex* pColour2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_EXTRA_CAR_COLOURS, vehicle, pColour1, pColour2);
    }

    static void GET_HEIGHT_OF_VEHICLE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_HEIGHT_OF_VEHICLE);
    }

    static void GET_INTERIOR_FROM_CAR(Vehicle vehicle, Interior* pInterior)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_FROM_CAR, vehicle, pInterior);
    }

    static void GET_KEY_FOR_CAR_IN_ROOM(Vehicle vehicle, unsigned int* pKey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_KEY_FOR_CAR_IN_ROOM, vehicle, pKey);
    }

    static void GET_MAXIMUM_NUMBER_OF_PASSENGERS(Vehicle vehicle, unsigned int* pMax)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MAXIMUM_NUMBER_OF_PASSENGERS, vehicle, pMax);
    }

    static void GET_NEAREST_CABLE_CAR(float x, float y, float z, float radius, Vehicle* pVehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NEAREST_CABLE_CAR, x, y, z, radius, pVehicle);
    }

    static void GET_NEXT_STATION_FOR_TRAIN()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NEXT_STATION_FOR_TRAIN);
    }

    static void GET_NUMBER_OF_PASSENGERS(Vehicle vehicle, unsigned int* pNumPassengers)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUMBER_OF_PASSENGERS, vehicle, pNumPassengers);
    }

    static void GET_NUM_CAR_COLOURS(Vehicle vehicle, unsigned int* pNumColours)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUM_CAR_COLOURS, vehicle, pNumColours);
    }

    static void GET_NUM_CAR_LIVERIES(Vehicle car, int* num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_NUM_CAR_LIVERIES, car, num);
    }

    static void GET_OFFSETS_FOR_ATTACH_CAR_TO_CAR(Vehicle car0, Vehicle car1, Vector3* Unk67, Vector3* Unk68)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSETS_FOR_ATTACH_CAR_TO_CAR, car0, car1, Unk67, Unk68);
    }

    static void GET_OFFSET_FROM_CAR_GIVEN_WORLD_COORDS(Vehicle vehicle, float x, float y, float z, float* pOffX, float* pOffY, float* pOffZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_CAR_GIVEN_WORLD_COORDS, vehicle, x, y, z, pOffX, pOffY, pOffZ);
    }

    static void GET_OFFSET_FROM_CAR_IN_WORLD_COORDS(Vehicle vehicle, float x, float y, float z, float* pOffX, float* pOffY, float* pOffZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_CAR_IN_WORLD_COORDS, vehicle, x, y, z, pOffX, pOffY, pOffZ);
    }

    static void GET_PETROL_TANK_HEALTH()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PETROL_TANK_HEALTH);
    }

    static void GET_PLANE_UNDERCARRIAGE_POSITION(Vehicle plane, float* pos)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PLANE_UNDERCARRIAGE_POSITION, plane, pos);
    }

    static void GET_POSITION_OF_CAR_RECORDING_AT_TIME(int CarRec, float time, float* pos)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_POSITION_OF_CAR_RECORDING_AT_TIME, CarRec, time, pos);
    }

    static void GET_RANDOM_CAR_BACK_BUMPER_IN_SPHERE(float x, float y, float z, float radius, int Unk812, int Unk813, Vehicle* veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_BACK_BUMPER_IN_SPHERE, x, y, z, radius, Unk812, Unk813, veh);
    }

    static void GET_RANDOM_CAR_FRONT_BUMPER_IN_SPHERE_NO_SAVE(float x, float y, float z, float radius, b8 flag0, b8 flag1, int* handle, b8 flag2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_FRONT_BUMPER_IN_SPHERE_NO_SAVE, x, y, z, radius, flag0, flag1, handle, flag2);
    }

    static void GET_RANDOM_CAR_IN_SPHERE(float x, float y, float z, float radius, unsigned int model, int Unk814, Vehicle* car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_IN_SPHERE, x, y, z, radius, model, Unk814, car);
    }

    static void GET_RANDOM_CAR_IN_SPHERE_NO_SAVE(float x, float y, float z, float radius, unsigned int model, b8 flag, Vehicle* car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_IN_SPHERE_NO_SAVE, x, y, z, radius, model, flag, car);
    }

    static void GET_RANDOM_CAR_MODEL_IN_MEMORY(b8 MustIncludeSpecialModels, unsigned int* pHash, int* pErrorId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_MODEL_IN_MEMORY, MustIncludeSpecialModels, pHash, pErrorId);
    }

    static void GET_RANDOM_CAR_OF_TYPE_IN_ANGLED_AREA_NO_SAVE(float Unk815, float Unk816, float Unk817, float Unk818, float Unk819, unsigned int type, Vehicle* car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_OF_TYPE_IN_ANGLED_AREA_NO_SAVE, Unk815, Unk816, Unk817, Unk818, Unk819, type, car);
    }

    static void GET_RANDOM_CAR_OF_TYPE_IN_AREA_NO_SAVE(float x0, float y0, float x1, float y1, unsigned int model, Vehicle* car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_CAR_OF_TYPE_IN_AREA_NO_SAVE, x0, y0, x1, y1, model, car);
    }

    static void GET_STATION_NAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_STATION_NAME);
    }

    static void GET_TIME_TIL_NEXT_STATION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TIME_TIL_NEXT_STATION);
    }

    static void GET_TOTAL_DURATION_OF_CAR_RECORDING()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TOTAL_DURATION_OF_CAR_RECORDING);
    }

    static void GET_TRAIN_CABOOSE(Vehicle train, Vehicle* caboose)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TRAIN_CABOOSE, train, caboose);
    }

    static void GET_TRAIN_CARRIAGE(Vehicle train, int num, Vehicle* carriage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_TRAIN_CARRIAGE, train, num, carriage);
    }

    static void GET_VEHICLE_CLASS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_CLASS);
    }

    static void GET_VEHICLE_DIRT_LEVEL(Vehicle vehicle, float* pIntensity)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_DIRT_LEVEL, vehicle, pIntensity);
    }

    static void GET_VEHICLE_QUATERNION(Vehicle veh, float* qx, float* qy, float* qz, float* qw)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_VEHICLE_QUATERNION, veh, qx, qy, qz, qw);
    }

    static void HAND_VEHICLE_CONTROL_BACK_TO_PLAYER(Vehicle veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HAND_VEHICLE_CONTROL_BACK_TO_PLAYER, veh);
    }

    static b8 HAS_CAR_BEEN_DAMAGED_BY_CAR(Vehicle vehicle, Vehicle otherCar)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CAR_BEEN_DAMAGED_BY_CAR, vehicle, otherCar);
    }

    static b8 HAS_CAR_BEEN_DAMAGED_BY_CHAR(Vehicle vehicle, Ped ped)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CAR_BEEN_DAMAGED_BY_CHAR, vehicle, ped);
    }

    static b8 HAS_CAR_BEEN_DROPPED_OFF(Vehicle car)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CAR_BEEN_DROPPED_OFF, car);
    }

    static b8 HAS_CAR_BEEN_RESPRAYED(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CAR_BEEN_RESPRAYED, vehicle);
    }

    static b8 HAS_CAR_RECORDING_BEEN_LOADED(int CarRec)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CAR_RECORDING_BEEN_LOADED, CarRec);
    }

    static b8 HAS_CAR_STOPPED_BECAUSE_OF_LIGHT(Vehicle car)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_CAR_STOPPED_BECAUSE_OF_LIGHT, car);
    }

    static b8 HAS_RESPRAY_HAPPENED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_RESPRAY_HAPPENED);
    }

    static b8 IS_BIG_VEHICLE(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_BIG_VEHICLE, vehicle);
    }

    static b8 IS_CAR_ATTACHED(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_ATTACHED, vehicle);
    }

    static b8 IS_CAR_A_MISSION_CAR(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_A_MISSION_CAR, vehicle);
    }

    static b8 IS_CAR_DEAD(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_DEAD, vehicle);
    }

    static b8 IS_CAR_DOOR_DAMAGED(Vehicle vehicle, unsigned int door)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_DOOR_DAMAGED, vehicle, door);
    }

    static b8 IS_CAR_DOOR_FULLY_OPEN(Vehicle vehicle, unsigned int door)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_DOOR_FULLY_OPEN, vehicle, door);
    }

    static b8 IS_CAR_HEALTH_GREATER(Vehicle car, float health)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_HEALTH_GREATER, car, health);
    }

    static b8 IS_CAR_IN_AIR_PROPER(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_IN_AIR_PROPER, vehicle);
    }

    static b8 IS_CAR_IN_AREA_2D(Vehicle vehicle, float x1, float y1, float x2, float y2, b8 unknownFalse)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_IN_AREA_2D, vehicle, x1, y1, x2, y2, unknownFalse);
    }

    static b8 IS_CAR_IN_AREA_3D(Vehicle vehicle, float x1, float y1, float z1, float x2, float y2, float z2, unsigned int unknownFalse)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_IN_AREA_3D, vehicle, x1, y1, z1, x2, y2, z2, unknownFalse);
    }

    static b8 IS_CAR_IN_GARAGE_AREA(const char* garageName, Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_IN_GARAGE_AREA, garageName, vehicle);
    }

    static b8 IS_CAR_IN_WATER(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_IN_WATER, vehicle);
    }

    static b8 IS_CAR_LOW_RIDER(Vehicle car)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_LOW_RIDER, car);
    }

    static b8 IS_CAR_MODEL(Vehicle vehicle, unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_MODEL, vehicle, model);
    }

    static b8 IS_CAR_ON_FIRE(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_ON_FIRE, vehicle);
    }

    static b8 IS_CAR_ON_SCREEN(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_ON_SCREEN, vehicle);
    }

    static b8 IS_CAR_PASSENGER_SEAT_FREE(Vehicle vehicle, unsigned int seatIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_PASSENGER_SEAT_FREE, vehicle, seatIndex);
    }

    static b8 IS_CAR_PLAYING_ANIM(Vehicle car, const char* animname0, const char* animname1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_PLAYING_ANIM, car, animname0, animname1);
    }

    static b8 IS_CAR_SIREN_ON(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_SIREN_ON, vehicle);
    }

    static b8 IS_CAR_STOPPED(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_STOPPED, vehicle);
    }

    static b8 IS_CAR_STOPPED_AT_TRAFFIC_LIGHTS(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_STOPPED_AT_TRAFFIC_LIGHTS, vehicle);
    }

    static void IS_CAR_STOPPED_IN_AREA_2D()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_CAR_STOPPED_IN_AREA_2D);
    }

    static b8 IS_CAR_STREET_RACER(Vehicle car)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_STREET_RACER, car);
    }

    static b8 IS_CAR_STUCK(Vehicle car)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_STUCK, car);
    }

    static b8 IS_CAR_STUCK_ON_ROOF(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_STUCK_ON_ROOF, vehicle);
    }

    static b8 IS_CAR_TOUCHING_CAR(Vehicle vehicle, Vehicle otherCar)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_TOUCHING_CAR, vehicle, otherCar);
    }

    static b8 IS_CAR_TYRE_BURST(Vehicle vehicle, unsigned int tyre)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_TYRE_BURST, vehicle, tyre);
    }

    static b8 IS_CAR_UPRIGHT(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_UPRIGHT, vehicle);
    }

    static b8 IS_CAR_UPSIDEDOWN(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_UPSIDEDOWN, vehicle);
    }

    static b8 IS_CAR_WAITING_FOR_WORLD_COLLISION(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_CAR_WAITING_FOR_WORLD_COLLISION, vehicle);
    }

    static b8 IS_COP_VEHICLE_IN_AREA_3D_NO_SAVE(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_COP_VEHICLE_IN_AREA_3D_NO_SAVE, x0, y0, z0, x1, y1, z1);
    }

    static b8 IS_EMERGENCY_SERVICES_VEHICLE(Vehicle veh)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_EMERGENCY_SERVICES_VEHICLE, veh);
    }

    static b8 IS_GARAGE_CLOSED(const char* garageName)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GARAGE_CLOSED, garageName);
    }

    static b8 IS_GARAGE_OPEN(const char* garageName)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_GARAGE_OPEN, garageName);
    }

    static b8 IS_HELI_PART_BROKEN(Vehicle heli, b8 flag0, b8 flag1, b8 flag2)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_HELI_PART_BROKEN, heli, flag0, flag1, flag2);
    }

    static b8 IS_NEXT_STATION_ALLOWED(Vehicle veh)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_NEXT_STATION_ALLOWED, veh);
    }

    static b8 IS_PAY_N_SPRAY_ACTIVE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PAY_N_SPRAY_ACTIVE);
    }

    static b8 IS_PLAYBACK_GOING_ON_FOR_CAR(Vehicle car)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PLAYBACK_GOING_ON_FOR_CAR, car);
    }

    static void IS_RECORDING_GOING_ON_FOR_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IS_RECORDING_GOING_ON_FOR_CAR);
    }

    static b8 IS_THIS_MODEL_A_BIKE(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_MODEL_A_BIKE, model);
    }

    static b8 IS_THIS_MODEL_A_BOAT(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_MODEL_A_BOAT, model);
    }

    static b8 IS_THIS_MODEL_A_CAR(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_MODEL_A_CAR, model);
    }

    static b8 IS_THIS_MODEL_A_HELI(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_MODEL_A_HELI, model);
    }

    static b8 IS_THIS_MODEL_A_PLANE(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_MODEL_A_PLANE, model);
    }

    static b8 IS_THIS_MODEL_A_TRAIN(unsigned int model)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_MODEL_A_TRAIN, model);
    }

    static b8 IS_VEHICLE_EXTRA_TURNED_ON(Vehicle vehicle, unsigned int extra)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_VEHICLE_EXTRA_TURNED_ON, vehicle, extra);
    }

    static b8 IS_VEHICLE_ON_ALL_WHEELS(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_VEHICLE_ON_ALL_WHEELS, vehicle);
    }

    static b8 IS_VEHICLE_TOUCHING_OBJECT(Vehicle veh, Object obj)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_VEHICLE_TOUCHING_OBJECT, veh, obj);
    }

    static b8 IS_VEH_DRIVEABLE(Vehicle vehicle)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_VEH_DRIVEABLE, vehicle);
    }

    static b8 IS_VEH_STUCK(Vehicle veh, int time, b8 flag0, b8 flag1, b8 flag2)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_VEH_STUCK, veh, time, flag0, flag1, flag2);
    }

    static b8 IS_VEH_WINDOW_INTACT(Vehicle vehicle, unsigned int window)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_VEH_WINDOW_INTACT, vehicle, window);
    }

    static b8 LOCATE_CAR_2D(Vehicle car, float x0, float y0, float xUnk48, float yUnk49, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CAR_2D, car, x0, y0, xUnk48, yUnk49, flag);
    }

    static b8 LOCATE_CAR_3D(Vehicle car, float x, float y, float z, float xa, float ya, float za, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_CAR_3D, car, x, y, z, xa, ya, za, flag);
    }

    static b8 LOCATE_DEAD_CAR_3D(Vehicle car, float x, float y, float z, float xa, float ya, float za, b8 flag)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_LOCATE_DEAD_CAR_3D, car, x, y, z, xa, ya, za, flag);
    }

    static void LOCK_CAR_DOORS(Vehicle vehicle, unsigned int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOCK_CAR_DOORS, vehicle, value);
    }

    static void MARK_CAR_AS_CONVOY_CAR(Vehicle vehicle, b8 convoyCar)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_CAR_AS_CONVOY_CAR, vehicle, convoyCar);
    }

    static void MARK_CAR_AS_NO_LONGER_NEEDED(Vehicle* pVehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_CAR_AS_NO_LONGER_NEEDED, pVehicle);
    }

    static void MARK_MISSION_TRAINS_AS_NO_LONGER_NEEDED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_MISSION_TRAINS_AS_NO_LONGER_NEEDED);
    }

    static void MARK_MISSION_TRAIN_AS_NO_LONGER_NEEDED(Train train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_MISSION_TRAIN_AS_NO_LONGER_NEEDED, train);
    }

    static void OPEN_CAR_DOOR(Vehicle vehicle, unsigned int door)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OPEN_CAR_DOOR, vehicle, door);
    }

    static void OPEN_GARAGE(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OPEN_GARAGE, name);
    }

    static void OVERRIDE_NUMBER_OF_PARKED_CARS(int num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OVERRIDE_NUMBER_OF_PARKED_CARS, num);
    }

    static void PAUSE_PLAYBACK_RECORDED_CAR(Vehicle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PAUSE_PLAYBACK_RECORDED_CAR, car);
    }

    static void PLANE_STARTS_IN_AIR(Vehicle plane)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PLANE_STARTS_IN_AIR, plane);
    }

    static b8 PLAYER_IS_INTERACTING_WITH_GARAGE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PLAYER_IS_INTERACTING_WITH_GARAGE);
    }

    static b8 PLAY_CAR_ANIM(Vehicle car, const char* animname0, const char* animname1, float Unk50, b8 flag0, b8 flag1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_PLAY_CAR_ANIM, car, animname0, animname1, Unk50, flag0, flag1);
    }

    static void POP_CAR_BOOT(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POP_CAR_BOOT, vehicle);
    }

    static void REMOVE_CARS_FROM_GENERATORS_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CARS_FROM_GENERATORS_IN_AREA, x0, y0, z0, x1, y1, z1);
    }

    static void REMOVE_CAR_RECORDING(int CarRec)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CAR_RECORDING, CarRec);
    }

    static void REMOVE_CAR_WINDOW(Vehicle car, int windnum)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_CAR_WINDOW, car, windnum);
    }

    static void REMOVE_STUCK_CAR_CHECK(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_STUCK_CAR_CHECK, vehicle);
    }

    static void REMOVE_UPSIDEDOWN_CAR_CHECK(Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_UPSIDEDOWN_CAR_CHECK, vehicle);
    }

    static void REQUEST_CAR_RECORDING(int CarRecId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_CAR_RECORDING, CarRecId);
    }

    static void RESET_CAR_WHEELS(Vehicle car, b8 reset)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_CAR_WHEELS, car, reset);
    }

    static void RESET_STUCK_TIMER(Vehicle car, int timer_num)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RESET_STUCK_TIMER, car, timer_num);
    }

    static void SET_ALL_CARS_CAN_BE_DAMAGED(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_CARS_CAN_BE_DAMAGED, set);
    }

    static void SET_ALL_CAR_GENERATORS_BACK_TO_ACTIVE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ALL_CAR_GENERATORS_BACK_TO_ACTIVE);
    }

    static void SET_AMBIENT_PLANES_SPEED_MULTIPLIER(float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_AMBIENT_PLANES_SPEED_MULTIPLIER, multiplier);
    }

    static void SET_BIKE_RIDER_WILL_PUT_FOOT_DOWN_WHEN_STOPPED(Vehicle bike, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BIKE_RIDER_WILL_PUT_FOOT_DOWN_WHEN_STOPPED, bike, set);
    }

    static void SET_BLIP_THROTTLE_RANDOMLY(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLIP_THROTTLE_RANDOMLY, veh, set);
    }

    static void SET_CAN_BURST_CAR_TYRES(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAN_BURST_CAR_TYRES, car, set);
    }

    static void SET_CAN_RESPRAY_CAR(Vehicle car, b8 can)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAN_RESPRAY_CAR, car, can);
    }

    static void SET_CAR_ALWAYS_CREATE_SKIDS(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ALWAYS_CREATE_SKIDS, car, set);
    }

    static void SET_CAR_ANIM_CURRENT_TIME(Vehicle car, const char* animname0, const char* animname1, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ANIM_CURRENT_TIME, car, animname0, animname1, time);
    }

    static void SET_CAR_ANIM_SPEED(Vehicle car, const char* animname0, const char* animname1, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ANIM_SPEED, car, animname0, animname1, speed);
    }

    static void SET_CAR_AS_MISSION_CAR(Vehicle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_AS_MISSION_CAR, car);
    }

    static void SET_CAR_CAN_BE_DAMAGED(Vehicle vehicle, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_CAN_BE_DAMAGED, vehicle, value);
    }

    static void SET_CAR_CAN_BE_VISIBLY_DAMAGED(Vehicle vehicle, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_CAN_BE_VISIBLY_DAMAGED, vehicle, value);
    }

    static void SET_CAR_COLLISION(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COLLISION, car, set);
    }

    static void SET_CAR_COLOUR_COMBINATION(Vehicle car, int combination)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COLOUR_COMBINATION, car, combination);
    }

    static void SET_CAR_COORDINATES(Vehicle vehicle, float pX, float pY, float pZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COORDINATES, vehicle, pX, pY, pZ);
    }

    static void SET_CAR_COORDINATES_NO_OFFSET(Vehicle car, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_COORDINATES_NO_OFFSET, car, x, y, z);
    }

    static void SET_CAR_DENSITY_MULTIPLIER(float density)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_DENSITY_MULTIPLIER, density);
    }

    static void SET_CAR_DISTANCE_AHEAD_MULTIPLIER(Vehicle car, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_DISTANCE_AHEAD_MULTIPLIER, car, multiplier);
    }

    static void SET_CAR_DOOR_LATCHED(Vehicle car, int door, b8 flag0, b8 flag1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_DOOR_LATCHED, car, door, flag0, flag1);
    }

    static void SET_CAR_ENGINE_ON(Vehicle car, b8 flag0, b8 flag1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ENGINE_ON, car, flag0, flag1);
    }

    static void SET_CAR_FORWARD_SPEED(Vehicle vehicle, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_FORWARD_SPEED, vehicle, speed);
    }

    static void SET_CAR_GENERATORS_ACTIVE_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_GENERATORS_ACTIVE_IN_AREA, x0, y0, z0, x1, y1, z1, set);
    }

    static void SET_CAR_HAS_BEEN_CREATED_IN_INTERIOR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_HAS_BEEN_CREATED_IN_INTERIOR);
    }

    static void SET_CAR_HEADING(Vehicle vehicle, float dir)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_HEADING, vehicle, dir);
    }

    static void SET_CAR_HEALTH(Vehicle vehicle, unsigned int Value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_HEALTH, vehicle, Value);
    }

    static void SET_CAR_IN_CUTSCENE(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_IN_CUTSCENE, car, set);
    }

    static void SET_CAR_LANE_SHIFT(Vehicle car, float shift)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_LANE_SHIFT, car, shift);
    }

    static void SET_CAR_LIGHT_MULTIPLIER(Vehicle car, float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_LIGHT_MULTIPLIER, car, multiplier);
    }

    static void SET_CAR_LIVERY(Vehicle car, int livery)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_LIVERY, car, livery);
    }

    static void SET_CAR_NOT_DAMAGED_BY_RELATIONSHIP_GROUP(Vehicle car, b8 set, int group)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_NOT_DAMAGED_BY_RELATIONSHIP_GROUP, car, set, group);
    }

    static void SET_CAR_ONLY_DAMAGED_BY_PLAYER(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ONLY_DAMAGED_BY_PLAYER, car, set);
    }

    static void SET_CAR_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(Vehicle car, b8 set, int group)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP, car, set, group);
    }

    static void SET_CAR_ON_GROUND_PROPERLY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_ON_GROUND_PROPERLY);
    }

    static void SET_CAR_PROOFS(Vehicle vehicle, b8 bulletProof, b8 fireProof, b8 explosionProof, b8 collisionProof, b8 meleeProof)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_PROOFS, vehicle, bulletProof, fireProof, explosionProof, collisionProof, meleeProof);
    }

    static void SET_CAR_RANDOM_ROUTE_SEED(Vehicle car, int seed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_RANDOM_ROUTE_SEED, car, seed);
    }

    static void SET_CAR_STAY_IN_FAST_LANE(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STAY_IN_FAST_LANE, car, set);
    }

    static void SET_CAR_STAY_IN_SLOW_LANE(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STAY_IN_SLOW_LANE, car, set);
    }

    static void SET_CAR_STRONG(Vehicle vehicle, b8 strong)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_STRONG, vehicle, strong);
    }

    static void SET_CAR_TRACTION(Vehicle car, float traction)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_TRACTION, car, traction);
    }

    static void SET_CAR_VISIBLE(Vehicle vehicle, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_VISIBLE, vehicle, value);
    }

    static void SET_CAR_WATERTIGHT(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CAR_WATERTIGHT, car, set);
    }

    static void SET_CONVERTIBLE_ROOF(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CONVERTIBLE_ROOF, car, set);
    }

    static void SET_ENABLE_RC_DETONATE(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ENABLE_RC_DETONATE, set);
    }

    static void SET_ENABLE_RC_DETONATE_ON_CONTACT(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ENABLE_RC_DETONATE_ON_CONTACT, set);
    }

    static void SET_ENGINE_HEALTH(Vehicle vehicle, float health)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ENGINE_HEALTH, vehicle, health);
    }

    static void SET_EXTRA_CAR_COLOURS(Vehicle vehicle, ColourIndex colour1, ColourIndex colour2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_EXTRA_CAR_COLOURS, vehicle, colour1, colour2);
    }

    static void SET_FREEBIES_IN_VEHICLE(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FREEBIES_IN_VEHICLE, veh, set);
    }

    static void SET_FREE_RESPRAYS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FREE_RESPRAYS, set);
    }

    static void SET_GANG_CAR(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GANG_CAR, car, set);
    }

    static void SET_GARAGE_LEAVE_CAMERA_ALONE(const char* garageName, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GARAGE_LEAVE_CAMERA_ALONE, garageName, set);
    }

    static void SET_HAS_BEEN_OWNED_BY_PLAYER(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HAS_BEEN_OWNED_BY_PLAYER, car, set);
    }

    static void SET_HAS_BEEN_OWNED_FOR_CAR_GENERATOR(int CarGen, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HAS_BEEN_OWNED_FOR_CAR_GENERATOR, CarGen, set);
    }

    static void SET_HELI_BLADES_FULL_SPEED(Vehicle heli)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HELI_BLADES_FULL_SPEED, heli);
    }

    static void SET_HELI_STABILISER(Vehicle heli, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HELI_STABILISER, heli, set);
    }

    static void SET_LOAD_COLLISION_FOR_CAR_FLAG(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_LOAD_COLLISION_FOR_CAR_FLAG, car, set);
    }

    static void SET_MISSION_TRAIN_COORDINATES(Vehicle train, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MISSION_TRAIN_COORDINATES, train, x, y, z);
    }

    static void SET_NEEDS_TO_BE_HOTWIRED(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NEEDS_TO_BE_HOTWIRED, veh, set);
    }

    static void SET_NO_RESPRAYS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_NO_RESPRAYS, set);
    }

    static void SET_PARKED_CAR_DENSITY_MULTIPLIER(float multiplier)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PARKED_CAR_DENSITY_MULTIPLIER, multiplier);
    }

    static void SET_PETROL_TANK_HEALTH(Vehicle vehicle, float value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PETROL_TANK_HEALTH, vehicle, value);
    }

    static void SET_PETROL_TANK_WEAKPOINT(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PETROL_TANK_WEAKPOINT, car, set);
    }

    static void SET_PLANE_THROTTLE(Vehicle plane, float throttle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLANE_THROTTLE, plane, throttle);
    }

    static void SET_PLANE_UNDERCARRIAGE_UP(Vehicle plain, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLANE_UNDERCARRIAGE_UP, plain, set);
    }

    static void SET_PLAYBACK_SPEED(Vehicle car, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYBACK_SPEED, car, speed);
    }

    static void SET_POLICE_FOCUS_WILL_TRACK_CAR(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_POLICE_FOCUS_WILL_TRACK_CAR, car, set);
    }

    static void SET_RAILTRACK_RESISTANCE_MULT(float resistance)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RAILTRACK_RESISTANCE_MULT, resistance);
    }

    static void SET_RANDOM_CAR_DENSITY_MULTIPLIER(float density)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RANDOM_CAR_DENSITY_MULTIPLIER, density);
    }

    static void SET_RECORDING_TO_POINT_NEAREST_TO_COORS(Vehicle cat, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RECORDING_TO_POINT_NEAREST_TO_COORS, cat, x, y, z);
    }

    static void SET_RENDER_TRAIN_AS_DERAILED(Vehicle train, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RENDER_TRAIN_AS_DERAILED, train, set);
    }

    static void SET_ROCKET_LAUNCHER_FREEBIE_IN_HELI(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROCKET_LAUNCHER_FREEBIE_IN_HELI, set);
    }

    static void SET_ROOM_FOR_CAR_BY_KEY(Vehicle car, unsigned int roomkey)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CAR_BY_KEY, car, roomkey);
    }

    static void SET_ROOM_FOR_CAR_BY_NAME(Vehicle car, const char* roomname)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROOM_FOR_CAR_BY_NAME, car, roomname);
    }

    static void SET_TARGET_CAR_FOR_MISSION_GARAGE(int garage, Vehicle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TARGET_CAR_FOR_MISSION_GARAGE, garage, car);
    }

    static void SET_TAXI_LIGHTS(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TAXI_LIGHTS, car, set);
    }

    static void SET_TRAIN_CRUISE_SPEED(Vehicle train, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_CRUISE_SPEED, train, speed);
    }

    static void SET_TRAIN_FORCED_TO_SLOW_DOWN(Vehicle train, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_FORCED_TO_SLOW_DOWN, train, set);
    }

    static void SET_TRAIN_IS_STOPPED_AT_STATION(Vehicle train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_IS_STOPPED_AT_STATION, train);
    }

    static void SET_TRAIN_SPEED(Vehicle train, float speed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_SPEED, train, speed);
    }

    static void SET_TRAIN_STOPS_FOR_STATIONS(Vehicle train, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TRAIN_STOPS_FOR_STATIONS, train, set);
    }

    static void SET_UPSIDEDOWN_CAR_NOT_DAMAGED(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UPSIDEDOWN_CAR_NOT_DAMAGED, car, set);
    }

    static void SET_VEHICLE_ALPHA(Vehicle veh, int alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_ALPHA, veh, alpha);
    }

    static void SET_VEHICLE_CAN_BE_TARGETTED(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_CAN_BE_TARGETTED, veh, set);
    }

    static void SET_VEHICLE_DIRT_LEVEL(Vehicle vehicle, float intensity)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_DIRT_LEVEL, vehicle, intensity);
    }

    static void SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE, veh, set);
    }

    static void SET_VEHICLE_IS_CONSIDERED_BY_PLAYER(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_IS_CONSIDERED_BY_PLAYER, veh, set);
    }

    static void SET_VEHICLE_QUATERNION(Vehicle veh, float qx, float qy, float qz, float qw)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_QUATERNION, veh, qx, qy, qz, qw);
    }

    static void SET_VEHICLE_STEER_BIAS(Vehicle veh, float val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEHICLE_STEER_BIAS, veh, val);
    }

    static void SET_VEH_ALARM(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_ALARM, veh, set);
    }

    static void SET_VEH_ALARM_DURATION(Vehicle veh, int duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_ALARM_DURATION, veh, duration);
    }

    static void SET_VEH_HAS_STRONG_AXLES(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_HAS_STRONG_AXLES, veh, set);
    }

    static void SET_VEH_HAZARDLIGHTS(Vehicle vehicle, b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_HAZARDLIGHTS, vehicle, on);
    }

    static void SET_VEH_INDICATORLIGHTS(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_INDICATORLIGHTS, veh, set);
    }

    static void SET_VEH_INTERIORLIGHT(Vehicle veh, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_VEH_INTERIORLIGHT, veh, set);
    }

    static void SHUT_CAR_DOOR(Vehicle vehicle, unsigned int door)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SHUT_CAR_DOOR, vehicle, door);
    }

    static void SKIP_IN_PLAYBACK_RECORDED_CAR(Vehicle car, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_IN_PLAYBACK_RECORDED_CAR, car, time);
    }

    static void SKIP_TIME_IN_PLAYBACK_RECORDED_CAR(int CarRec, float time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_TIME_IN_PLAYBACK_RECORDED_CAR, CarRec, time);
    }

    static void SKIP_TO_END_AND_STOP_PLAYBACK_RECORDED_CAR(Vehicle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_TO_END_AND_STOP_PLAYBACK_RECORDED_CAR, car);
    }

    static void SKIP_TO_NEXT_ALLOWED_STATION(Vehicle train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SKIP_TO_NEXT_ALLOWED_STATION, train);
    }

    static void SMASH_CAR_WINDOW(Vehicle car, int windownum)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SMASH_CAR_WINDOW, car, windownum);
    }

    static void SOUND_CAR_HORN(Vehicle vehicle, unsigned int duration)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SOUND_CAR_HORN, vehicle, duration);
    }

    static void START_PLAYBACK_RECORDED_CAR(Vehicle car, int CarRec)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PLAYBACK_RECORDED_CAR, car, CarRec);
    }

    static void START_PLAYBACK_RECORDED_CAR_LOOPED(Vehicle car, int Unk69)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PLAYBACK_RECORDED_CAR_LOOPED, car, Unk69);
    }

    static void START_PLAYBACK_RECORDED_CAR_USING_AI(Vehicle car, int CarRec)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_PLAYBACK_RECORDED_CAR_USING_AI, car, CarRec);
    }

    static void STOP_CAR_BREAKING(Vehicle car, b8 stop)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_CAR_BREAKING, car, stop);
    }

    static void STOP_PLAYBACK_RECORDED_CAR(Vehicle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_PLAYBACK_RECORDED_CAR, car);
    }

    static void STOP_RECORDING_CAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_RECORDING_CAR);
    }

    static void SUPPRESS_CAR_MODEL(unsigned int model)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SUPPRESS_CAR_MODEL, model);
    }

    static void SWITCH_AMBIENT_PLANES(b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_AMBIENT_PLANES, on);
    }

    static void SWITCH_CAR_GENERATOR(int handle, int type)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_CAR_GENERATOR, handle, type);
    }

    static void SWITCH_CAR_SIREN(Vehicle car, b8 siren)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_CAR_SIREN, car, siren);
    }

    static void SWITCH_GARBAGE_TRUCKS(b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_GARBAGE_TRUCKS, on);
    }

    static void SWITCH_MAD_DRIVERS(b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_MAD_DRIVERS, on);
    }

    static void SWITCH_POLICE_HELIS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_POLICE_HELIS, set);
    }

    static void SWITCH_RANDOM_BOATS(b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_RANDOM_BOATS, on);
    }

    static void SWITCH_RANDOM_TRAINS(b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_RANDOM_TRAINS, on);
    }

    static void SYNCH_AMBIENT_PLANES(int Unk520, int Unk521)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SYNCH_AMBIENT_PLANES, Unk520, Unk521);
    }

    static void TAKE_CAR_OUT_OF_PARKED_CARS_BUDGET(Vehicle car, b8 out)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TAKE_CAR_OUT_OF_PARKED_CARS_BUDGET, car, out);
    }

    static void TRAIN_LEAVE_STATION(Vehicle train)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRAIN_LEAVE_STATION, train);
    }

    static void TRIGGER_VEH_ALARM(Vehicle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TRIGGER_VEH_ALARM, car);
    }

    static void TURN_CAR_TO_FACE_COORD(Vehicle car, float x, float y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TURN_CAR_TO_FACE_COORD, car, x, y);
    }

    static void TURN_OFF_VEHICLE_EXTRA(Vehicle veh, int extra, b8 turnoff)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TURN_OFF_VEHICLE_EXTRA, veh, extra, turnoff);
    }

    static void UNPAUSE_PLAYBACK_RECORDED_CAR(Vehicle car)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNPAUSE_PLAYBACK_RECORDED_CAR, car);
    }

    static void VEHICLE_CAN_BE_TARGETTED_BY_HS_MISSILE(Vehicle car, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_VEHICLE_CAN_BE_TARGETTED_BY_HS_MISSILE, car, set);
    }

    static void VEHICLE_DOES_PROVIDE_COVER(Vehicle veh, b8 cover)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_VEHICLE_DOES_PROVIDE_COVER, veh, cover);
    }
}