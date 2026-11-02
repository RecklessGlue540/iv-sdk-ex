#pragma once

namespace ScriptNatives
{
    static void ADD_GROUP_TO_NETWORK_RESTART_NODE_GROUP_LIST(u32 someIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_GROUP_TO_NETWORK_RESTART_NODE_GROUP_LIST, someIndex);
    }

    static u32 ADD_NAVMESH_REQUIRED_REGION(float a1, float a2, float a3)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_ADD_NAVMESH_REQUIRED_REGION, a1, a2, a3);
    }

    // Spawning will avoid this area, build these as a list each frame, calling FLUSH_ALL_SPAWN_BLOCKING_AREAS before rebuilding the list
    static void ADD_SPAWN_BLOCKING_AREA(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_SPAWN_BLOCKING_AREA, x, y, z, radius);
    }

    static bool ARE_ALL_NAVMESH_REGIONS_LOADED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_ARE_ALL_NAVMESH_REGIONS_LOADED);
    }

    static void CALCULATE_FURTHEST_NETWORK_RESTART_NODES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CALCULATE_FURTHEST_NETWORK_RESTART_NODES);
    }

    static float CALCULATE_TRAVEL_DISTANCE_BETWEEN_NODES(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        return NativeInvoke::Invoke<float>(NATIVE_CALCULATE_TRAVEL_DISTANCE_BETWEEN_NODES, x0, y0, z0, x1, y1, z1);
    }

    static void CLEAR_NETWORK_RESTART_NODE_GROUP_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_NETWORK_RESTART_NODE_GROUP_LIST);
    }

    static void DEFINE_PED_GENERATION_CONSTRAINT_AREA(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DEFINE_PED_GENERATION_CONSTRAINT_AREA, x, y, z, radius);
    }

    static void DESTROY_PED_GENERATION_CONSTRAINT_AREA()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DESTROY_PED_GENERATION_CONSTRAINT_AREA);
    }

    // Finds the two nearest nodes that have a road name set up for them.
    static void FIND_STREET_NAME_AT_POSITION(float x, float y, float z, s32* streetNameHash1, s32* streetNameHash2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIND_STREET_NAME_AT_POSITION, x, y, z, streetNameHash1, streetNameHash2);
    }

    static void FLUSH_ALL_PLAYER_RESPAWN_COORDS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLUSH_ALL_PLAYER_RESPAWN_COORDS);
    }

    static void FLUSH_ALL_SPAWN_BLOCKING_AREAS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLUSH_ALL_SPAWN_BLOCKING_AREAS);
    }

    static void GENERATE_DIRECTIONS(float x, float y, float z, u32* a4, s32* streetNameHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GENERATE_DIRECTIONS, x, y, z, a4, streetNameHash);
    }

    static bool GET_CLOSEST_CAR_NODE(float x, float y, float z, float* outX, float* outY, float* outZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_CAR_NODE, x, y, z, outX, outY, outZ);
    }

    // Returns if can the closest vehicle node, tries to return a heading which points the car in the right direction to reach face coords.
    static bool GET_CLOSEST_CAR_NODE_FAVOUR_DIRECTION(float x, float y, float z, float faceX, float faceY, float faceZ, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_CAR_NODE_FAVOUR_DIRECTION, x, y, z, faceX, faceY, faceZ, outX, outY, outZ, outHeading);
    }

    // Returns if can the closest car node with a heading, to a coord.
    static bool GET_CLOSEST_CAR_NODE_WITH_HEADING(float x, float y, float z, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_CAR_NODE_WITH_HEADING, x, y, z, outX, outY, outZ, outHeading);
    }

    static bool GET_CLOSEST_MAJOR_CAR_NODE(float x, float y, float z, float* outX, float* outY, float* outZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_MAJOR_CAR_NODE, x, y, z, outX, outY, outZ);
    }

    static bool GET_CLOSEST_NETWORK_RESTART_NODE(rage::Vector3 pos, rage::Vector3* outPos, float* heading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_NETWORK_RESTART_NODE, pos, outPos, heading);
    }

    // Returns if can the closest road segment of a certein length with a certain number of lanes.
    static bool GET_CLOSEST_ROAD(float x, float y, float z, float minLength, u32 minLanes, rage::Vector3* southEndNode, rage::Vector3* northEndNode, s32* lanesGoingSouth, s32* lanesGoingNorth, float* centralReservationWidth)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_ROAD, x, y, z, minLength, minLanes, southEndNode, northEndNode, lanesGoingSouth, lanesGoingNorth, centralReservationWidth);
    }

    static bool GET_CLOSEST_STRAIGHT_ROAD(float x, float y, float z, float a4, float a5, float* outPosX, float* outPosY, float* outPosZ, float* outPosX_, float* outPosY_, float* outPosZ_, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_CLOSEST_STRAIGHT_ROAD, x, y, z, a4, a5, outPosX, outPosY, outPosZ, outPosX_, outPosY_, outPosZ_, outHeading);
    }

    static void GET_COORDINATES_FOR_NETWORK_RESTART_NODE(u32 nodeIndex, rage::Vector3* outPos, float* outHeading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_COORDINATES_FOR_NETWORK_RESTART_NODE, nodeIndex, outPos, outHeading);
    }

    static void GET_FURTHEST_NETWORK_RESTART_NODE(rage::Vector3* outPos, u32 areaId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FURTHEST_NETWORK_RESTART_NODE, outPos, areaId);
    }

    static bool GET_NEXT_CLOSEST_CAR_NODE(float x, float y, float z, float* outX, float* outY, float* outZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE, x, y, z, outX, outY, outZ);
    }

    static bool GET_NEXT_CLOSEST_CAR_NODE_FAVOUR_DIRECTION(float x, float y, float z, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE_FAVOUR_DIRECTION, x, y, z, outX, outY, outZ, outHeading);
    }

    static bool GET_NEXT_CLOSEST_CAR_NODE_WITH_HEADING(float x, float y, float z, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE_WITH_HEADING, x, y, z, outX, outY, outZ, outHeading);
    }

    static bool GET_NEXT_CLOSEST_CAR_NODE_WITH_HEADING_ON_ISLAND(float x, float y, float z, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NEXT_CLOSEST_CAR_NODE_WITH_HEADING_ON_ISLAND, x, y, z, outX, outY, outZ, outHeading);
    }

    static bool GET_NTH_CLOSEST_CAR_NODE(float x, float y, float z, u32 n, float* outX, float* outY, float* outZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NTH_CLOSEST_CAR_NODE, x, y, z, n, outX, outY, outZ);
    }

    static bool GET_NTH_CLOSEST_CAR_NODE_FAVOUR_DIRECTION(float x1, float y1, float z1, float x2, float y2, s32 unused, s32 a7, rage::Vector3* outPos, float* heading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NTH_CLOSEST_CAR_NODE_FAVOUR_DIRECTION, x1, y1, z1, x2, y2, unused, a7, outPos, heading);
    }

    static bool GET_NTH_CLOSEST_CAR_NODE_WITH_HEADING(float x, float y, float z, u32 nodeIndex, float* outX, float* outY, float* outZ, float* outHeading)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NTH_CLOSEST_CAR_NODE_WITH_HEADING, x, y, z, nodeIndex, outX, outY, outZ, outHeading);
    }

    static bool GET_NTH_CLOSEST_CAR_NODE_WITH_HEADING_ON_ISLAND(float x, float y, float z, u32 nodeIndex, u32 areaId, float* outX, float* outY, float* outZ, float* outHeading, u32* a11)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_NTH_CLOSEST_CAR_NODE_WITH_HEADING_ON_ISLAND, x, y, z, nodeIndex, areaId, outX, outY, outZ, outHeading, a11);
    }

    static void GET_PARKING_NODE_IN_AREA(float x1, float y1, float z1, float x2, float y2, float z2, float* outX, float* outY, float* outZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_PARKING_NODE_IN_AREA, x1, y1, z1, x2, y2, z2, outX, outY, outZ);
    }

    static bool GET_RANDOM_CAR_NODE(float x, float y, float z, float radius, u32 minLanes, bool avoidDeadEnds, bool avoidHighways, rage::Vector3* outPos, u32* nodeIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_RANDOM_CAR_NODE, x, y, z, radius, minLanes, avoidDeadEnds, avoidHighways, outPos, nodeIndex);
    }

    static bool GET_RANDOM_CAR_NODE_INCLUDE_SWITCHED_OFF_NODES(float x, float y, float z, float radius, u32 minLanes, bool avoidDeadEnds, bool avoidHighways, rage::Vector3* outPos, u32* nodeIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_RANDOM_CAR_NODE_INCLUDE_SWITCHED_OFF_NODES, x, y, z, radius, minLanes, avoidDeadEnds, avoidHighways, outPos, nodeIndex);
    }

    static void GET_RANDOM_NETWORK_RESTART_NODE(float x, float y, float z, float radius, rage::Vector3* outPos, s32* areaId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_NETWORK_RESTART_NODE, x, y, z, radius, outPos, areaId);
    }

    static void GET_RANDOM_NETWORK_RESTART_NODE_EXCLUDING_GROUP(float x, float y, float z, float radius, rage::Vector3* outPos, s32* areaId, u32 groupIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_NETWORK_RESTART_NODE_EXCLUDING_GROUP, x, y, z, radius, outPos, areaId, groupIndex);
    }

    static void GET_RANDOM_NETWORK_RESTART_NODE_OF_GROUP(float x, float y, float z, float radius, rage::Vector3* outPos, s32* areaId, u32 groupIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_NETWORK_RESTART_NODE_OF_GROUP, x, y, z, radius, outPos, areaId, groupIndex);
    }

    static void GET_RANDOM_NETWORK_RESTART_NODE_USING_GROUP_LIST(float x, float y, float z, float radius, rage::Vector3* outPos, u32* areaId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_RANDOM_NETWORK_RESTART_NODE_USING_GROUP_LIST, x, y, z, radius, outPos, areaId);
    }

    static bool GET_SAFE_POSITION_FOR_CHAR(float x, float y, float z, bool a4, float* outX, float* outY, float* outZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_SAFE_POSITION_FOR_CHAR, x, y, z, a4, outX, outY, outZ);
    }

    static void GET_SORTED_NETWORK_RESTART_NODE(float x, float y, float z, float radius, rage::Vector3* outPos, u32* areaId, u32 playerIndex, s32 flags, float a9)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SORTED_NETWORK_RESTART_NODE, x, y, z, radius, outPos, areaId, playerIndex, flags, a9);
    }

    static void GET_SORTED_NETWORK_RESTART_NODE_EXCLUDING_GROUP(float x, float y, float z, float radius, rage::Vector3* outPos, u32* areaId, u32 groupIndex, u32 playerIndex, s32 flags, float a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SORTED_NETWORK_RESTART_NODE_EXCLUDING_GROUP, x, y, z, radius, outPos, areaId, groupIndex, playerIndex, flags, a10);
    }

    static void GET_SORTED_NETWORK_RESTART_NODE_OF_GROUP(float x, float y, float z, float radius, rage::Vector3* outPos, u32* areaId, u32 groupIndex, u32 playerIndex, s32 flags, float a10)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SORTED_NETWORK_RESTART_NODE_OF_GROUP, x, y, z, radius, outPos, areaId, groupIndex, playerIndex, flags, a10);
    }

    static void GET_SORTED_NETWORK_RESTART_NODE_USING_GROUP_LIST(float x, float y, float z, float radius, rage::Vector3* outPos, u32* areaId, u32 playerIndex, s32 flags, float a9)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SORTED_NETWORK_RESTART_NODE_USING_GROUP_LIST, x, y, z, radius, outPos, areaId, playerIndex, flags, a9);
    }

    static void GET_SPAWN_COORDINATES_FOR_CAR_NODE(u32 nodeIndex, float towardsPosX, float towardsPosY, float towardsPosZ, rage::Vector3* outPos, float* outHeading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_SPAWN_COORDINATES_FOR_CAR_NODE, nodeIndex, towardsPosX, towardsPosY, towardsPosZ, outPos, outHeading);
    }

    static bool HAVE_REQUESTED_PATH_NODES_BEEN_LOADED(u32 requestId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAVE_REQUESTED_PATH_NODES_BEEN_LOADED, requestId);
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

    static void REGISTER_PLAYER_RESPAWN_COORDS(u32 playerIndex, float x, float y, float z)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REGISTER_PLAYER_RESPAWN_COORDS, playerIndex, x, y, z);
    }

    static void RELEASE_PATH_NODES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_PATH_NODES);
    }

    static bool REMOVE_NAVMESH_REQUIRED_REGION(float unused1, float unused2)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_REMOVE_NAVMESH_REQUIRED_REGION, unused1, unused2);
    }

    static void SET_IGNORE_NO_GPS_FLAG(bool set)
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