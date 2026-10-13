#pragma once

namespace ScriptNatives
{
    static void ADD_GROUP_TO_NETWORK_RESTART_NODE_GROUP_LIST(int Unk899)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_GROUP_TO_NETWORK_RESTART_NODE_GROUP_LIST, Unk899);
    }

    static void ADD_NAVMESH_REQUIRED_REGION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NAVMESH_REQUIRED_REGION);
    }

    static void ADD_SPAWN_BLOCKING_AREA(ScriptAny Unk900, ScriptAny Unk901, ScriptAny Unk902, ScriptAny Unk903)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_SPAWN_BLOCKING_AREA, Unk900, Unk901, Unk902, Unk903);
    }

    static b8 ARE_ALL_NAVMESH_REGIONS_LOADED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_ARE_ALL_NAVMESH_REGIONS_LOADED);
    }

    static void CALCULATE_FURTHEST_NETWORK_RESTART_NODES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CALCULATE_FURTHEST_NETWORK_RESTART_NODES);
    }

    static void CALCULATE_TRAVEL_DISTANCE_BETWEEN_NODES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CALCULATE_TRAVEL_DISTANCE_BETWEEN_NODES);
    }

    static void CLEAR_NETWORK_RESTART_NODE_GROUP_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_NETWORK_RESTART_NODE_GROUP_LIST);
    }

    static void DEFINE_PED_GENERATION_CONSTRAINT_AREA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DEFINE_PED_GENERATION_CONSTRAINT_AREA);
    }

    static void DESTROY_PED_GENERATION_CONSTRAINT_AREA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_PED_GENERATION_CONSTRAINT_AREA);
    }

    static void FIND_STREET_NAME_AT_POSITION(float pX, float pY, float pZ, unsigned int* strHash0, unsigned int* strHash1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_STREET_NAME_AT_POSITION, pX, pY, pZ, strHash0, strHash1);
    }

    static void FLUSH_ALL_PLAYER_RESPAWN_COORDS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLUSH_ALL_PLAYER_RESPAWN_COORDS);
    }

    static void FLUSH_ALL_SPAWN_BLOCKING_AREAS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLUSH_ALL_SPAWN_BLOCKING_AREAS);
    }

    static void GENERATE_DIRECTIONS(float x, float y, float z, int* direction, Vector3* Unk811)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GENERATE_DIRECTIONS, x, y, z, direction, Unk811);
    }

    static b8 GET_CLOSEST_CAR_NODE(float x, float y, float z, float* pResX, float* pResY, float* pResZ)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CLOSEST_CAR_NODE, x, y, z, pResX, pResY, pResZ);
    }

    static b8 GET_CLOSEST_CAR_NODE_FAVOUR_DIRECTION(int Unk802, float x, float y, float z, float* pX, float* pY, float* pZ, float* heading)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CLOSEST_CAR_NODE_FAVOUR_DIRECTION, Unk802, x, y, z, pX, pY, pZ, heading);
    }

    static b8 GET_CLOSEST_CAR_NODE_WITH_HEADING(float x, float y, float z, float* pResX, float* pResY, float* pResZ, float* pHeading)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CLOSEST_CAR_NODE_WITH_HEADING, x, y, z, pResX, pResY, pResZ, pHeading);
    }

    static b8 GET_CLOSEST_MAJOR_CAR_NODE(float x, float y, float z, float* pResX, float* pResY, float* pResZ)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CLOSEST_MAJOR_CAR_NODE, x, y, z, pResX, pResY, pResZ);
    }

    static b8 GET_CLOSEST_NETWORK_RESTART_NODE(Vector3 v, Vector3* ret, float* heading)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CLOSEST_NETWORK_RESTART_NODE, v, ret, heading);
    }

    static b8 GET_CLOSEST_ROAD(float x, float y, float z, float Unk803, int Unk804, Vector3* Unk805, Vector3* Unk806, float* Unk807, float* Unk808, float* Unk809)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_CLOSEST_ROAD, x, y, z, Unk803, Unk804, Unk805, Unk806, Unk807, Unk808, Unk809);
    }

    static void GET_CLOSEST_STRAIGHT_ROAD()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CLOSEST_STRAIGHT_ROAD);
    }

    static void GET_COORDINATES_FOR_NETWORK_RESTART_NODE(ScriptAny Unk914, ScriptAny Unk915, ScriptAny Unk916)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_COORDINATES_FOR_NETWORK_RESTART_NODE, Unk914, Unk915, Unk916);
    }

    static void GET_FURTHEST_NETWORK_RESTART_NODE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FURTHEST_NETWORK_RESTART_NODE);
    }

    static b8 GET_NEXT_CLOSEST_CAR_NODE(float x, float y, float z, float* pX, float* pY, float* pZ)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE, x, y, z, pX, pY, pZ);
    }

    static b8 GET_NEXT_CLOSEST_CAR_NODE_FAVOUR_DIRECTION(float x, float y, float z, float* pX, float* pY, float* pZ, float* direction)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE_FAVOUR_DIRECTION, x, y, z, pX, pY, pZ, direction);
    }

    static b8 GET_NEXT_CLOSEST_CAR_NODE_WITH_HEADING(float x, float y, float z, float* pX, float* pY, float* pZ, float* heading)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE_WITH_HEADING, x, y, z, pX, pY, pZ, heading);
    }

    static b8 GET_NEXT_CLOSEST_CAR_NODE_WITH_HEADING_ON_ISLAND(float x, float y, float z, float* pX, float* pY, float* pZ, float* heading)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE_WITH_HEADING_ON_ISLAND, x, y, z, pX, pY, pZ, heading);
    }

    static b8 GET_NTH_CLOSEST_CAR_NODE(float x, float y, float z, int n, float* pX, float* pY, float* pZ)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_NTH_CLOSEST_CAR_NODE, x, y, z, n, pX, pY, pZ);
    }

    static b8 GET_NTH_CLOSEST_CAR_NODE_FAVOUR_DIRECTION(int Unk810, float x, float y, float z, int n, float* pX, float* pY, float* pZ, float* direction)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_NTH_CLOSEST_CAR_NODE_FAVOUR_DIRECTION, Unk810, x, y, z, n, pX, pY, pZ, direction);
    }

    static b8 GET_NTH_CLOSEST_CAR_NODE_WITH_HEADING(float x, float y, float z, unsigned int nodeNum, float* pResX, float* pResY, float* pResZ, float* pHeading)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_NTH_CLOSEST_CAR_NODE_WITH_HEADING, x, y, z, nodeNum, pResX, pResY, pResZ, pHeading);
    }

    static b8 GET_NTH_CLOSEST_CAR_NODE_WITH_HEADING_ON_ISLAND(float x, float y, float z, unsigned int nodeNum, unsigned int areaId, float* pResX, float* pResY, float* pResZ, float* pHeading, unsigned int* pUnknownMaybeAreaId)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_NTH_CLOSEST_CAR_NODE_WITH_HEADING_ON_ISLAND, x, y, z, nodeNum, areaId, pResX, pResY, pResZ, pHeading, pUnknownMaybeAreaId);
    }

    static void GET_PARKING_NODE_IN_AREA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PARKING_NODE_IN_AREA);
    }

    static b8 GET_RANDOM_CAR_NODE(float x, float y, float z, float radius, b8 flag0, b8 flag1, b8 flag2, float* pX, float* pY, float* pZ, float* heading)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_RANDOM_CAR_NODE, x, y, z, radius, flag0, flag1, flag2, pX, pY, pZ, heading);
    }

    static b8 GET_RANDOM_CAR_NODE_INCLUDE_SWITCHED_OFF_NODES(float x, float y, float z, float radius, b8 flag0, b8 flag1, b8 flag2, float* pX, float* pY, float* pZ, float* heading)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_RANDOM_CAR_NODE_INCLUDE_SWITCHED_OFF_NODES, x, y, z, radius, flag0, flag1, flag2, pX, pY, pZ, heading);
    }

    static void GET_RANDOM_NETWORK_RESTART_NODE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_NETWORK_RESTART_NODE);
    }

    static void GET_RANDOM_NETWORK_RESTART_NODE_EXCLUDING_GROUP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_NETWORK_RESTART_NODE_EXCLUDING_GROUP);
    }

    static void GET_RANDOM_NETWORK_RESTART_NODE_OF_GROUP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_NETWORK_RESTART_NODE_OF_GROUP);
    }

    static void GET_RANDOM_NETWORK_RESTART_NODE_USING_GROUP_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_NETWORK_RESTART_NODE_USING_GROUP_LIST);
    }

    static b8 GET_SAFE_POSITION_FOR_CHAR(float x, float y, float z, b8 unknownTrue, float* pSafeX, float* pSafeY, float* pSafeZ)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_SAFE_POSITION_FOR_CHAR, x, y, z, unknownTrue, pSafeX, pSafeY, pSafeZ);
    }

    static void GET_SORTED_NETWORK_RESTART_NODE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SORTED_NETWORK_RESTART_NODE);
    }

    static void GET_SORTED_NETWORK_RESTART_NODE_EXCLUDING_GROUP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SORTED_NETWORK_RESTART_NODE_EXCLUDING_GROUP);
    }

    static void GET_SORTED_NETWORK_RESTART_NODE_OF_GROUP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SORTED_NETWORK_RESTART_NODE_OF_GROUP);
    }

    static void GET_SORTED_NETWORK_RESTART_NODE_USING_GROUP_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SORTED_NETWORK_RESTART_NODE_USING_GROUP_LIST);
    }

    static void GET_SPAWN_COORDINATES_FOR_CAR_NODE(ScriptAny Unk918, ScriptAny Unk919, ScriptAny Unk920, ScriptAny Unk921, ScriptAny Unk922, ScriptAny Unk923)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SPAWN_COORDINATES_FOR_CAR_NODE, Unk918, Unk919, Unk920, Unk921, Unk922, Unk923);
    }

    static b8 HAVE_REQUESTED_PATH_NODES_BEEN_LOADED(unsigned int requestId)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAVE_REQUESTED_PATH_NODES_BEEN_LOADED, requestId);
    }

    static void LOAD_ALL_PATH_NODES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_ALL_PATH_NODES);
    }

    static void LOAD_PATH_NODES_IN_AREA(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_PATH_NODES_IN_AREA, x, y, z, radius);
    }

    static void MARK_ROAD_NODE_AS_DONT_WANDER(float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_MARK_ROAD_NODE_AS_DONT_WANDER, x, y, z);
    }

    static void REGISTER_PLAYER_RESPAWN_COORDS(Player playerIndex, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_PLAYER_RESPAWN_COORDS, playerIndex, x, y, z);
    }

    static void RELEASE_PATH_NODES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_PATH_NODES);
    }

    static b8 REMOVE_NAVMESH_REQUIRED_REGION(float Unk599, float Unk600)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_REMOVE_NAVMESH_REQUIRED_REGION, Unk599, Unk600);
    }

    static void SET_IGNORE_NO_GPS_FLAG(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_IGNORE_NO_GPS_FLAG, set);
    }

    static void SWITCH_PED_PATHS_OFF(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_PED_PATHS_OFF, x0, y0, z0, x1, y1, z1);
    }

    static void SWITCH_PED_PATHS_ON(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_PED_PATHS_ON, x0, y0, z0, x1, y1, z1);
    }

    static void SWITCH_PED_ROADS_BACK_TO_ORIGINAL(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_PED_ROADS_BACK_TO_ORIGINAL, x0, y0, z0, x1, y1, z1);
    }

    static void SWITCH_ROADS_BACK_TO_ORIGINAL(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_ROADS_BACK_TO_ORIGINAL, x0, y0, z0, x1, y1, z1);
    }

    static void SWITCH_ROADS_OFF(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_ROADS_OFF, x0, y0, z0, x1, y1, z1);
    }

    static void SWITCH_ROADS_ON(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_ROADS_ON, x0, y0, z0, x1, y1, z1);
    }

    static void UNMARK_ALL_ROAD_NODES_AS_DONT_WANDER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNMARK_ALL_ROAD_NODES_AS_DONT_WANDER);
    }
}