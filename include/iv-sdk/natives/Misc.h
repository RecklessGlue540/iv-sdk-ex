#pragma once

namespace ScriptNatives
{
    static float ABSF(float value)
    {
        return NativeInvoke::Invoke<float>(NATIVE_ABSF, value);
    }

    static u32 ABSI(s32 value)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_ABSI, value);
    }

    static float ACOS(float x)
    {
        return NativeInvoke::Invoke<float>(NATIVE_ACOS, x);
    }

    static void ACTIVATE_CHEAT(u32 cheat)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_CHEAT, cheat);
    }

    static void ACTIVATE_NETWORK_SETTINGS_MENU()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_NETWORK_SETTINGS_MENU);
    }

    static void ACTIVATE_REPLAY_MENU()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_REPLAY_MENU);
    }

    static void ACTIVATE_SAVE_MENU()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_SAVE_MENU);
    }

    static void ADD_HOSPITAL_RESTART(float x, float y, float z, float heading, u32 islandIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_HOSPITAL_RESTART, x, y, z, heading, islandIndex);
    }

    static void ADD_POLICE_RESTART(float x, float y, float z, float heading, u32 islandIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_POLICE_RESTART, x, y, z, heading, islandIndex);
    }

    static void ADD_STRING_TO_NEWS_SCROLLBAR(const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STRING_TO_NEWS_SCROLLBAR, str);
    }

    static u32 ADD_STUNT_JUMP(float x, float y, float z, float x0, float y0, float z0, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, s32 reward)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_ADD_STUNT_JUMP, x, y, z, x0, y0, z0, x1, y1, z1, x2, y2, z2, x3, y3, z3, reward);
    }

    static bool ALLOW_ONE_TIME_ONLY_COMMANDS_TO_RUN()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_ALLOW_ONE_TIME_ONLY_COMMANDS_TO_RUN);
    }

    static void ALLOW_STUNT_JUMPS_TO_TRIGGER(bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_STUNT_JUMPS_TO_TRIGGER, allow);
    }

    /*
    static void ALLOW_THIS_SCRIPT_TO_BE_PAUSED(bool allows)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_THIS_SCRIPT_TO_BE_PAUSED, allows);
    }
    */

    static bool ARE_CREDITS_FINISHED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_ARE_CREDITS_FINISHED);
    }

    static float ASIN(float x)
    {
        return NativeInvoke::Invoke<float>(NATIVE_ASIN, x);
    }

    static float ATAN(float x)
    {
        return NativeInvoke::Invoke<float>(NATIVE_ATAN, x);
    }

    static float ATAN2(float x)
    {
        return NativeInvoke::Invoke<float>(NATIVE_ATAN2, x);
    }

    static void CANCEL_OVERRIDE_RESTART()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CANCEL_OVERRIDE_RESTART);
    }

    static bool CAN_START_MISSION_PASSED_TUNE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_START_MISSION_PASSED_TUNE);
    }

    static bool CHEAT_HAPPENED_RECENTLY(s32 cheat, s32 timeMs)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CHEAT_HAPPENED_RECENTLY, cheat, timeMs);
    }

    static void CLEAR_ANGLED_AREA_OF_CARS(float x0, float y0, float z0, float x1, float y1, float z1, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ANGLED_AREA_OF_CARS, x0, y0, z0, x1, y1, z1, radius);
    }

    static void CLEAR_AREA(float x, float y, float z, float radius, bool a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_AREA, x, y, z, radius, a5);
    }

    static void CLEAR_AREA_OF_CARS(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_AREA_OF_CARS, x, y, z, radius);
    }

    static void CLEAR_AREA_OF_CHARS(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_AREA_OF_CHARS, x, y, z, radius);
    }

    static void CLEAR_AREA_OF_COPS(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_AREA_OF_COPS, x, y, z, radius);
    }

    static void CLEAR_AREA_OF_OBJECTS(float x, float y, float z, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_AREA_OF_OBJECTS, x, y, z, radius);
    }

    static void CLEAR_BIT(s32* val, s32 bit)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_BIT, val, bit);
    }

    static void CLEAR_NEWS_SCROLLBAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_NEWS_SCROLLBAR);
    }

    /*
    static void CLEAR_UP_TRIP_SKIP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_UP_TRIP_SKIP);
    }
    */

    static s32 COMPARE_STRING(const char* literalString1, const char* literalString2)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_COMPARE_STRING, literalString1, literalString2);
    }

    static void DEACTIVATE_NETWORK_SETTINGS_MENU()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DEACTIVATE_NETWORK_SETTINGS_MENU);
    }

    static bool DID_SAVE_COMPLETE_SUCCESSFULLY()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DID_SAVE_COMPLETE_SUCCESSFULLY);
    }

    static void DO_AUTO_SAVE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_AUTO_SAVE);
    }

    static void ENABLE_SAVE_HOUSE(u32 savehouseIndex, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_SAVE_HOUSE, savehouseIndex, enable);
    }

    static void FAIL_KILL_FRENZY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FAIL_KILL_FRENZY);
    }

    static void FIRE_SINGLE_BULLET(float sourceX, float sourceY, float sourceZ, float targetX, float targetY, float targetZ, u32 damage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIRE_SINGLE_BULLET, sourceX, sourceY, sourceZ, targetX, targetY, targetZ, damage);
    }

    static void FLUSH_ALL_OUT_OF_DATE_RADAR_BLIPS_FROM_MISSION_CLEANUP_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLUSH_ALL_OUT_OF_DATE_RADAR_BLIPS_FROM_MISSION_CLEANUP_LIST);
    }

    static void FORCE_POPULATION_INIT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_POPULATION_INIT);
    }

    static void FORCE_WEATHER(u32 weather)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_WEATHER, weather);
    }

    static void FORCE_WEATHER_NOW(u32 weather)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_WEATHER_NOW, weather);
    }

    static void FORCE_WIND(float wind)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_WIND, wind);
    }

    static void GENERATE_RANDOM_FLOAT(float* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GENERATE_RANDOM_FLOAT, value);
    }

    static void GENERATE_RANDOM_FLOAT_IN_RANGE(float min, float max, float* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GENERATE_RANDOM_FLOAT_IN_RANGE, min, max, value);
    }

    static void GENERATE_RANDOM_INT(s32* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GENERATE_RANDOM_INT, value);
    }

    static void GENERATE_RANDOM_INT_IN_RANGE(u32 min, u32 max, u32* value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GENERATE_RANDOM_INT_IN_RANGE, min, max, value);
    }

    static void GET_ANGLE_BETWEEN_2D_VECTORS(float x1, float y1, float x2, float y2, float* result)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ANGLE_BETWEEN_2D_VECTORS, x1, y1, x2, y2, result);
    }

    static s32 GET_BITS_IN_RANGE(s32 value, u32 start, u32 end)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_BITS_IN_RANGE, value, start, end);
    }

    static u32 GET_CURRENT_EPISODE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CURRENT_EPISODE);
    }

    static u32 GET_CURRENT_LANGUAGE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CURRENT_LANGUAGE);
    }

    /*
    static u32 GET_CURRENT_STACK_SIZE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CURRENT_STACK_SIZE);
    }
    */

    static void GET_CURRENT_WEATHER(s32* weather)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_WEATHER, weather);
    }

    static void GET_CURRENT_WEATHER_FULL(s32* oldWeatherType, s32* newWeatherType, float* interpolationValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_WEATHER_FULL, oldWeatherType, newWeatherType, interpolationValue);
    }

    static void GET_DISTANCE_BETWEEN_COORDS_2D(float x1, float y1, float x2, float y2, float* dist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DISTANCE_BETWEEN_COORDS_2D, x1, y1, x2, y2, dist);
    }

    static void GET_DISTANCE_BETWEEN_COORDS_3D(float x1, float y1, float z1, float x2, float y2, float z2, float* dist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DISTANCE_BETWEEN_COORDS_3D, x1, y1, z1, x2, y2, z2, dist);
    }

    static const char* GET_EPISODE_NAME(u32 episodeId)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_EPISODE_NAME, episodeId);
    }

    static void GET_FRAME_TIME(float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FRAME_TIME, time);
    }

    static void GET_GAME_TIMER(u32* timer)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GAME_TIMER, timer);
    }

    static void GET_GROUND_Z_FOR_3D_COORD(f32 x, f32 y, f32 z, f32* groundZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUND_Z_FOR_3D_COORD, x, y, z, groundZ);
    }

    static u32 GET_HASH_KEY(const char* value)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_HASH_KEY, value);
    }

    static void GET_HEADING_FROM_VECTOR_2D(float x, float y, float* heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_HEADING_FROM_VECTOR_2D, x, y, heading);
    }

    static void GET_INTERIOR_HEADING(PoolHandle interior, float* heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_HEADING, interior, heading);
    }

    static bool GET_IS_AUTOSAVE_OFF()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_IS_AUTOSAVE_OFF);
    }

    static bool GET_IS_DISPLAYINGSAVEMESSAGE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_IS_DISPLAYINGSAVEMESSAGE);
    }

    static float GET_LINE_HEIGHT()
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_LINE_HEIGHT);
    }

    static bool GET_MISSION_FLAG()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_GET_MISSION_FLAG);
    }

    static void GET_MODEL_DIMENSIONS(u32 model, rage::Vector3* boundsMin, rage::Vector3* boundsMax)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MODEL_DIMENSIONS, model, boundsMin, boundsMax);
    }

    static void GET_OFFSET_FROM_INTERIOR_IN_WORLD_COORDS(PoolHandle interior, float x, float y, float z, float* offset)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_INTERIOR_IN_WORLD_COORDS, interior, x, y, z, offset);
    }

    static void GET_OVERRIDE_NO_SPRINTING_ON_PHONE_IN_MULTIPLAYER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OVERRIDE_NO_SPRINTING_ON_PHONE_IN_MULTIPLAYER);
    }

    static s32 GET_PROFILE_SETTING(u32 settingId)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_GET_PROFILE_SETTING, settingId);
    }

    static float GET_STRING_WIDTH(const char* textLabel)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_STRING_WIDTH, textLabel);
    }

    static float GET_STRING_WIDTH_WITH_NUMBER(const char* textLabel, s32 number)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_STRING_WIDTH_WITH_NUMBER, textLabel, number);
    }

    static float GET_STRING_WIDTH_WITH_STRING(const char* textLabel, const char* str)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_STRING_WIDTH_WITH_STRING, textLabel, str);
    }

    static void IMPROVE_LOW_PERFORMANCE_MISSION_PER_FRAME_FLAG()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IMPROVE_LOW_PERFORMANCE_MISSION_PER_FRAME_FLAG);
    }

    static bool IS_AREA_OCCUPIED(float x1, float y1, float z1, float x2, float y2, float z2, bool byBuildings, bool byVehicles, bool byPeds, bool byObjects, bool byDummies)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_AREA_OCCUPIED, x1, y1, z1, x2, y2, z2, byBuildings, byVehicles, byPeds, byObjects, byDummies);
    }

    static bool IS_AUTO_SAVE_IN_PROGRESS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_AUTO_SAVE_IN_PROGRESS);
    }

    static bool IS_BIT_SET(s32 val, s32 bitnum)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_BIT_SET, val, bitnum);
    }

    static bool IS_BULLET_IN_AREA(float x, float y, float z, float radius, bool isPlayer)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_BULLET_IN_AREA, x, y, z, radius, isPlayer);
    }

    static bool IS_BULLET_IN_BOX(float x1, float y1, float z1, float x2, float y2, float z2, bool isPlayer)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_BULLET_IN_BOX, x1, y1, z1, x2, y2, z2, isPlayer);
    }

    static bool IS_EPISODE_AVAILABLE(u32 episode)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_EPISODE_AVAILABLE, episode);
    }

    static bool IS_EPISODIC_DISC_BUILD()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_EPISODIC_DISC_BUILD);
    }

    static bool IS_FRONTEND_FADING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_FRONTEND_FADING);
    }

    static bool IS_INTERIOR_SCENE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_INTERIOR_SCENE);
    }

    static bool IS_JAPANESE_VERSION()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_JAPANESE_VERSION);
    }

    static bool IS_MEMORY_CARD_IN_USE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MEMORY_CARD_IN_USE);
    }

    static bool IS_MINIGAME_IN_PROGRESS()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MINIGAME_IN_PROGRESS);
    }

    static bool IS_PC_VERSION()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PC_VERSION);
    }

    static bool IS_POINT_OBSCURED_BY_A_MISSION_ENTITY(float x, float y, float z, float sizeX, float sizeY, float sizeZ)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_POINT_OBSCURED_BY_A_MISSION_ENTITY, x, y, z, sizeX, sizeY, sizeZ);
    }

    static bool IS_PROJECTILE_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PROJECTILE_IN_AREA, x0, y0, z0, x1, y1, z1);
    }

    static u32 IS_SNIPER_BULLET_IN_AREA(float minX, float minY, float minZ, float maxX, float maxY, float maxZ)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_IS_SNIPER_BULLET_IN_AREA, minX, minY, minZ, maxX, maxY, maxZ);
    }

    static bool IS_SNIPER_INVERTED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_SNIPER_INVERTED);
    }

    static bool IS_STRING_NULL(const char* str)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_STRING_NULL, str);
    }

    static bool IS_THIS_A_MINIGAME_SCRIPT()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_A_MINIGAME_SCRIPT);
    }

    static bool IS_XBOX360_VERSION()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_XBOX360_VERSION);
    }

    static void LIMIT_ANGLE(float angle, float* anglelimited)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LIMIT_ANGLE, angle, anglelimited);
    }

    static void OVERRIDE_FREEZE_FLAGS(bool override)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OVERRIDE_FREEZE_FLAGS, override);
    }

    static void OVERRIDE_NEXT_RESTART(float x, float y, float z, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OVERRIDE_NEXT_RESTART, x, y, z, heading);
    }

    static void PAUSE_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PAUSE_GAME);
    }

    static void POPULATE_NOW()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_POPULATE_NOW);
    }

    static void PROCESS_MISSION_DELETION_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PROCESS_MISSION_DELETION_LIST);
    }

    static u32 READ_KILL_FRENZY_STATUS()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_READ_KILL_FRENZY_STATUS);
    }

    static u32 REGISTER_SAVE_HOUSE(float x, float y, float z, float heading, const char* roomName, s32 mapAreaName)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_REGISTER_SAVE_HOUSE, x, y, z, heading, roomName, mapAreaName);
    }

    static void RELEASE_WEATHER()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RELEASE_WEATHER);
    }

    static bool SECUROM_SPOT_CHECK1()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SECUROM_SPOT_CHECK1);
    }

    static bool SECUROM_SPOT_CHECK2()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SECUROM_SPOT_CHECK2);
    }

    static bool SECUROM_SPOT_CHECK3()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SECUROM_SPOT_CHECK3);
    }

    static bool SECUROM_SPOT_CHECK4()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SECUROM_SPOT_CHECK4);
    }

    static void SET_BIT(s32* val, s32 bit)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BIT, val, bit);
    }

    static void SET_BITS_IN_RANGE(s32* val, s32 rangebegin, s32 rangeend, s32 newVal)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BITS_IN_RANGE, val, rangebegin, rangeend, newVal);
    }

    static void SET_CLEAR_MANIFOLDS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CLEAR_MANIFOLDS, set);
    }

    static void SET_CREDITS_TO_RENDER_BEFORE_FADE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CREDITS_TO_RENDER_BEFORE_FADE, set);
    }

    static void SET_DEFAULT_GLOBAL_INSTANCE_PRIORITY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEFAULT_GLOBAL_INSTANCE_PRIORITY);
    }

    static void SET_EXTRA_HOSPITAL_RESTART_POINT(float x, float y, float z, float radius, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_EXTRA_HOSPITAL_RESTART_POINT, x, y, z, radius, heading);
    }

    static void SET_EXTRA_POLICE_STATION_RESTART_POINT(float x, float y, float z, float radius, float heading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_EXTRA_POLICE_STATION_RESTART_POINT, x, y, z, radius, heading);
    }

    static void SET_FADE_IN_AFTER_LOAD(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FADE_IN_AFTER_LOAD, set);
    }

    static void SET_FAKE_WANTED_CIRCLE(float x, float y, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FAKE_WANTED_CIRCLE, x, y, radius);
    }

    static void SET_FAKE_WANTED_LEVEL(s32 lvl)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FAKE_WANTED_LEVEL, lvl);
    }

    static void SET_GLOBAL_INSTANCE_PRIORITY(s32 priority)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GLOBAL_INSTANCE_PRIORITY, priority);
    }

    static void SET_GRAVITY_OFF(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GRAVITY_OFF, set);
    }

    static void SET_MESSAGES_WAITING(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MESSAGES_WAITING, set);
    }

    static void SET_MINIGAME_IN_PROGRESS(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MINIGAME_IN_PROGRESS, set);
    }

    static void SET_MISSION_FLAG(bool isMission)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MISSION_FLAG, isMission);
    }

    static void SET_OVERRIDE_NO_SPRINTING_ON_PHONE_IN_MULTIPLAYER(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OVERRIDE_NO_SPRINTING_ON_PHONE_IN_MULTIPLAYER, set);
    }

    static void SET_PHONE_HUD_ITEM(u32 id, const char* textLabel, s32 textNumberPrefix)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PHONE_HUD_ITEM, id, textLabel, textNumberPrefix);
    }

    static void SET_PHYS_CCD_HANDLES_ROTATION(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PHYS_CCD_HANDLES_ROTATION, set);
    }

    static void SET_PLAYER_CONTROL_ON_IN_MISSION_CLEANUP(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL_ON_IN_MISSION_CLEANUP, set);
    }

    static void SET_RANDOM_SEED(s32 seed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RANDOM_SEED, seed);
    }

    static void SET_SLEEP_MODE_ACTIVE(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SLEEP_MODE_ACTIVE, set);
    }

    static void SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(bool allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT, allow);
    }

    static void SET_TIME_SCALE(float scale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIME_SCALE, scale);
    }

    /*
    static void SET_UP_TRIP_SKIP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UP_TRIP_SKIP);
    }

    static void SET_UP_TRIP_SKIP_AFTER_MISSION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UP_TRIP_SKIP_AFTER_MISSION);
    }

    static void SET_UP_TRIP_SKIP_FOR_SPECIFIC_VEHICLE(float Unk1124, float Unk1125, float Unk1126, float Unk1127, Vehicle vehicle)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UP_TRIP_SKIP_FOR_SPECIFIC_VEHICLE, Unk1124, Unk1125, Unk1126, Unk1127, vehicle);
    }

    static void SET_UP_TRIP_SKIP_FOR_VEHICLE_FINISHED_BY_SCRIPT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UP_TRIP_SKIP_FOR_VEHICLE_FINISHED_BY_SCRIPT);
    }

    static void SET_UP_TRIP_SKIP_TO_BE_FINISHED_BY_SCRIPT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UP_TRIP_SKIP_TO_BE_FINISHED_BY_SCRIPT);
    }
    */

    static bool SPOT_CHECK5()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SPOT_CHECK5);
    }

    static bool SPOT_CHECK6()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SPOT_CHECK6);
    }

    static bool SPOT_CHECK7()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SPOT_CHECK7);
    }

    static bool SPOT_CHECK8()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_SPOT_CHECK8);
    }

    static void START_CREDITS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CREDITS);
    }

    static void START_KILL_FRENZY(const char* gxtname, s32 Unk512, s32 Unk513, s32 Unk514, s32 Unk515, s32 Unk516, s32 Unk517, s32 Unk518, bool Unk519)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_KILL_FRENZY, gxtname, Unk512, Unk513, Unk514, Unk515, Unk516, Unk517, Unk518, Unk519);
    }

    static void STOP_CREDITS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_CREDITS);
    }

    static bool STRING_TO_INT(const char* str, s32* intval)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_STRING_TO_INT, str, intval);
    }

    static void SUPPRESS_FADE_IN_AFTER_DEATH_ARREST(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SUPPRESS_FADE_IN_AFTER_DEATH_ARREST, set);
    }

    static float TAN(float x)
    {
        return NativeInvoke::Invoke<float>(NATIVE_TAN, x);
    }

    static void TERMINATE_ALL_SCRIPTS_FOR_NETWORK_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TERMINATE_ALL_SCRIPTS_FOR_NETWORK_GAME);
    }

    static void TERMINATE_ALL_SCRIPTS_WITH_THIS_NAME(const char* name)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TERMINATE_ALL_SCRIPTS_WITH_THIS_NAME, name);
    }

    /*
    static void THIS_SCRIPT_IS_SAFE_FOR_NETWORK_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_THIS_SCRIPT_IS_SAFE_FOR_NETWORK_GAME);
    }

    static void THIS_SCRIPT_SHOULD_BE_SAVED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_THIS_SCRIPT_SHOULD_BE_SAVED);
    }
    */

    static void UNPAUSE_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNPAUSE_GAME);
    }
}