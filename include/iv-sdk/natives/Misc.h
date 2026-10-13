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

    static void ACTIVATE_CHEAT(unsigned int cheat)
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

    static void ADD_HOSPITAL_RESTART(float x, float y, float z, float heading, int islandnum)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_HOSPITAL_RESTART, x, y, z, heading, islandnum);
    }

    static void ADD_POLICE_RESTART(float x, float y, float z, float heading, int islandnum)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_POLICE_RESTART, x, y, z, heading, islandnum);
    }

    static void ADD_STRING_TO_NEWS_SCROLLBAR(const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STRING_TO_NEWS_SCROLLBAR, str);
    }

    static void ADD_STUNT_JUMP(float x, float y, float z, float x0, float y0, float z0, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, int reward)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STUNT_JUMP, x, y, z, x0, y0, z0, x1, y1, z1, x2, y2, z2, x3, y3, z3, reward);
    }

    static b8 ALLOW_ONE_TIME_ONLY_COMMANDS_TO_RUN()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_ALLOW_ONE_TIME_ONLY_COMMANDS_TO_RUN);
    }

    static void ALLOW_STUNT_JUMPS_TO_TRIGGER(b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_STUNT_JUMPS_TO_TRIGGER, allow);
    }

    static void ALLOW_THIS_SCRIPT_TO_BE_PAUSED(b8 allows)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ALLOW_THIS_SCRIPT_TO_BE_PAUSED, allows);
    }

    static b8 ARE_CREDITS_FINISHED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_ARE_CREDITS_FINISHED);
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

    static b8 CAN_START_MISSION_PASSED_TUNE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_START_MISSION_PASSED_TUNE);
    }

    static b8 CHEAT_HAPPENED_RECENTLY(int cheat, int time)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CHEAT_HAPPENED_RECENTLY, cheat, time);
    }

    static void CLEAR_ANGLED_AREA_OF_CARS(float x0, float y0, float z0, float x1, float y1, float z1, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ANGLED_AREA_OF_CARS, x0, y0, z0, x1, y1, z1, radius);
    }

    static void CLEAR_AREA(float x, float y, float z, float radius, b8 unknown)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_AREA, x, y, z, radius, unknown);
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

    static void CLEAR_BIT(int* val, int bit)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_BIT, val, bit);
    }

    static void CLEAR_NEWS_SCROLLBAR()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_NEWS_SCROLLBAR);
    }

    static void CLEAR_UP_TRIP_SKIP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_UP_TRIP_SKIP);
    }

    static s32 COMPARE_STRING(const char* literalString1, const char* literalString2)
    {
        return NativeInvoke::Invoke<s32>(NATIVE_COMPARE_STRING, literalString1, literalString2);
    }

    static void DEACTIVATE_NETWORK_SETTINGS_MENU()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DEACTIVATE_NETWORK_SETTINGS_MENU);
    }

    static b8 DID_SAVE_COMPLETE_SUCCESSFULLY()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DID_SAVE_COMPLETE_SUCCESSFULLY);
    }

    static void DO_AUTO_SAVE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DO_AUTO_SAVE);
    }

    static void ENABLE_SAVE_HOUSE(unsigned int savehouse, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ENABLE_SAVE_HOUSE, savehouse, enable);
    }

    static void FAIL_KILL_FRENZY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FAIL_KILL_FRENZY);
    }

    static void FIRE_SINGLE_BULLET(float x, float y, float z, float targetX, float targetY, float targetZ, unsigned int unknown)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FIRE_SINGLE_BULLET, x, y, z, targetX, targetY, targetZ, unknown);
    }

    static void FLUSH_ALL_OUT_OF_DATE_RADAR_BLIPS_FROM_MISSION_CLEANUP_LIST()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLUSH_ALL_OUT_OF_DATE_RADAR_BLIPS_FROM_MISSION_CLEANUP_LIST);
    }

    static void FORCE_POPULATION_INIT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_POPULATION_INIT);
    }

    static void FORCE_WEATHER(unsigned int weather)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_WEATHER, weather);
    }

    static void FORCE_WEATHER_NOW(unsigned int weather)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_WEATHER_NOW, weather);
    }

    static void FORCE_WIND(float wind)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FORCE_WIND, wind);
    }

    static void GENERATE_RANDOM_FLOAT(float* Unk1086)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GENERATE_RANDOM_FLOAT, Unk1086);
    }

    static void GENERATE_RANDOM_FLOAT_IN_RANGE(float min, float max, float* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GENERATE_RANDOM_FLOAT_IN_RANGE, min, max, pValue);
    }

    static void GENERATE_RANDOM_INT(int* Unk1087)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GENERATE_RANDOM_INT, Unk1087);
    }

    static void GENERATE_RANDOM_INT_IN_RANGE(unsigned int min, unsigned int max, unsigned int* pValue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GENERATE_RANDOM_INT_IN_RANGE, min, max, pValue);
    }

    static void GET_ANGLE_BETWEEN_2D_VECTORS(float x1, float y1, float x2, float y2, float* pResult)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_ANGLE_BETWEEN_2D_VECTORS, x1, y1, x2, y2, pResult);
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

    static u32 GET_CURRENT_STACK_SIZE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_CURRENT_STACK_SIZE);
    }

    static void GET_CURRENT_WEATHER(int* pWeather)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_WEATHER, pWeather);
    }

    static void GET_CURRENT_WEATHER_FULL(int* weatherparam0, int* weatherparam1, int* weatherparam2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CURRENT_WEATHER_FULL, weatherparam0, weatherparam1, weatherparam2);
    }

    static void GET_DISTANCE_BETWEEN_COORDS_2D(float x1, float y1, float x2, float y2, float* pDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DISTANCE_BETWEEN_COORDS_2D, x1, y1, x2, y2, pDist);
    }

    static void GET_DISTANCE_BETWEEN_COORDS_3D(float x1, float y1, float z1, float x2, float y2, float z2, float* pDist)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_DISTANCE_BETWEEN_COORDS_3D, x1, y1, z1, x2, y2, z2, pDist);
    }

    static const char* GET_EPISODE_NAME(u32 episodeId)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_EPISODE_NAME, episodeId);
    }

    static void GET_FRAME_TIME(float* time)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FRAME_TIME, time);
    }

    static void GET_GAME_TIMER(unsigned int* pTimer)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GAME_TIMER, pTimer);
    }

    static void GET_GROUND_Z_FOR_3D_COORD(f32 x, f32 y, f32 z, f32* pGroundZ)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_GROUND_Z_FOR_3D_COORD, x, y, z, pGroundZ);
    }

    static u32 GET_HASH_KEY(const ch* value)
    {
        return NativeInvoke::Invoke<ScriptAny>(NATIVE_GET_HASH_KEY, value);
    }

    static void GET_HEADING_FROM_VECTOR_2D(float x, float y, float* pHeading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_HEADING_FROM_VECTOR_2D, x, y, pHeading);
    }

    static void GET_INTERIOR_HEADING(Interior interior, float* pHeading)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_INTERIOR_HEADING, interior, pHeading);
    }

    static b8 GET_IS_AUTOSAVE_OFF()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_IS_AUTOSAVE_OFF);
    }

    static b8 GET_IS_DISPLAYINGSAVEMESSAGE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_IS_DISPLAYINGSAVEMESSAGE);
    }

    static float GET_LINE_HEIGHT()
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_LINE_HEIGHT);
    }

    static b8 GET_MISSION_FLAG()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_GET_MISSION_FLAG);
    }

    static void GET_MODEL_DIMENSIONS(unsigned int model, Vector3* pMinVector, Vector3* pMaxVector)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MODEL_DIMENSIONS, model, pMinVector, pMaxVector);
    }

    static void GET_OFFSET_FROM_INTERIOR_IN_WORLD_COORDS(Interior interior, float x, float y, float z, float* pOffset)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_OFFSET_FROM_INTERIOR_IN_WORLD_COORDS, interior, x, y, z, pOffset);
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

    static float GET_STRING_WIDTH_WITH_STRING(const ch* gxt, const ch* str)
    {
        return NativeInvoke::Invoke<float>(NATIVE_GET_STRING_WIDTH_WITH_STRING, gxt, str);
    }

    static void IMPROVE_LOW_PERFORMANCE_MISSION_PER_FRAME_FLAG()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_IMPROVE_LOW_PERFORMANCE_MISSION_PER_FRAME_FLAG);
    }

    static b8 IS_AREA_OCCUPIED(float x1, float y1, float z1, float x2, float y2, float z2, b8 unknownFalse1, b8 unknownTrue, b8 unknownFalse2, b8 unknownFalse3, b8 unknownFalse4)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_AREA_OCCUPIED, x1, y1, z1, x2, y2, z2, unknownFalse1, unknownTrue, unknownFalse2, unknownFalse3, unknownFalse4);
    }

    static b8 IS_AUTO_SAVE_IN_PROGRESS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_AUTO_SAVE_IN_PROGRESS);
    }

    static b8 IS_BIT_SET(int val, int bitnum)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_BIT_SET, val, bitnum);
    }

    static b8 IS_BULLET_IN_AREA(float x, float y, float z, float radius, b8 unknownTrue)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_BULLET_IN_AREA, x, y, z, radius, unknownTrue);
    }

    static b8 IS_BULLET_IN_BOX(float x1, float y1, float z1, float x2, float y2, float z2, b8 unknown)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_BULLET_IN_BOX, x1, y1, z1, x2, y2, z2, unknown);
    }

    static b8 IS_EPISODE_AVAILABLE(int episode)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_EPISODE_AVAILABLE, episode);
    }

    static b8 IS_EPISODIC_DISC_BUILD()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_EPISODIC_DISC_BUILD);
    }

    static b8 IS_FRONTEND_FADING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_FRONTEND_FADING);
    }

    static b8 IS_INTERIOR_SCENE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_INTERIOR_SCENE);
    }

    static b8 IS_JAPANESE_VERSION()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_JAPANESE_VERSION);
    }

    static b8 IS_MEMORY_CARD_IN_USE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MEMORY_CARD_IN_USE);
    }

    static b8 IS_MINIGAME_IN_PROGRESS()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MINIGAME_IN_PROGRESS);
    }

    static b8 IS_PC_VERSION()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PC_VERSION);
    }

    static b8 IS_POINT_OBSCURED_BY_A_MISSION_ENTITY(float pX, float pY, float pZ, float sizeX, float sizeY, float sizeZ)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_POINT_OBSCURED_BY_A_MISSION_ENTITY, pX, pY, pZ, sizeX, sizeY, sizeZ);
    }

    static b8 IS_PROJECTILE_IN_AREA(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PROJECTILE_IN_AREA, x0, y0, z0, x1, y1, z1);
    }

    static u32 IS_SNIPER_BULLET_IN_AREA(float minX, float minY, float minZ, float maxX, float maxY, float maxZ)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_IS_SNIPER_BULLET_IN_AREA, minX, minY, minZ, maxX, maxY, maxZ);
    }

    static b8 IS_SNIPER_INVERTED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_SNIPER_INVERTED);
    }

    static b8 IS_STRING_NULL(const char* str)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_STRING_NULL, str);
    }

    static b8 IS_THIS_A_MINIGAME_SCRIPT()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_A_MINIGAME_SCRIPT);
    }

    static b8 IS_XBOX360_VERSION()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_XBOX360_VERSION);
    }

    static void LIMIT_ANGLE(float angle, float* anglelimited)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LIMIT_ANGLE, angle, anglelimited);
    }

    static void OVERRIDE_FREEZE_FLAGS(b8 Unk504)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_OVERRIDE_FREEZE_FLAGS, Unk504);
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

    static b8 SECUROM_SPOT_CHECK1()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SECUROM_SPOT_CHECK1);
    }

    static b8 SECUROM_SPOT_CHECK2()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SECUROM_SPOT_CHECK2);
    }

    static b8 SECUROM_SPOT_CHECK3()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SECUROM_SPOT_CHECK3);
    }

    static b8 SECUROM_SPOT_CHECK4()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SECUROM_SPOT_CHECK4);
    }

    static void SET_BIT(int* val, int bit)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BIT, val, bit);
    }

    static void SET_BITS_IN_RANGE(int* Unk506, int rangebegin, int rangeend, int val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BITS_IN_RANGE, Unk506, rangebegin, rangeend, val);
    }

    static void SET_CLEAR_MANIFOLDS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CLEAR_MANIFOLDS, set);
    }

    static void SET_CREDITS_TO_RENDER_BEFORE_FADE(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CREDITS_TO_RENDER_BEFORE_FADE, set);
    }

    static void SET_DEFAULT_GLOBAL_INSTANCE_PRIORITY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_DEFAULT_GLOBAL_INSTANCE_PRIORITY);
    }

    static void SET_EXTRA_HOSPITAL_RESTART_POINT(float x, float y, float z, float Unk489, float Unk490)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_EXTRA_HOSPITAL_RESTART_POINT, x, y, z, Unk489, Unk490);
    }

    static void SET_EXTRA_POLICE_STATION_RESTART_POINT(float x, float y, float z, float Unk491, float Unk492)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_EXTRA_POLICE_STATION_RESTART_POINT, x, y, z, Unk491, Unk492);
    }

    static void SET_FADE_IN_AFTER_LOAD(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FADE_IN_AFTER_LOAD, set);
    }

    static void SET_FAKE_WANTED_CIRCLE(float x, float y, float radius)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FAKE_WANTED_CIRCLE, x, y, radius);
    }

    static void SET_FAKE_WANTED_LEVEL(int lvl)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FAKE_WANTED_LEVEL, lvl);
    }

    static void SET_GLOBAL_INSTANCE_PRIORITY(int priority)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GLOBAL_INSTANCE_PRIORITY, priority);
    }

    static void SET_GRAVITY_OFF(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GRAVITY_OFF, set);
    }

    static void SET_MESSAGES_WAITING(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MESSAGES_WAITING, set);
    }

    static void SET_MINIGAME_IN_PROGRESS(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MINIGAME_IN_PROGRESS, set);
    }

    static void SET_MISSION_FLAG(b8 isMission)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MISSION_FLAG, isMission);
    }

    static void SET_OVERRIDE_NO_SPRINTING_ON_PHONE_IN_MULTIPLAYER(b8 Unk969)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_OVERRIDE_NO_SPRINTING_ON_PHONE_IN_MULTIPLAYER, Unk969);
    }

    static void SET_PHONE_HUD_ITEM(int id, const char* gxttext, int Unk800)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PHONE_HUD_ITEM, id, gxttext, Unk800);
    }

    static void SET_PHYS_CCD_HANDLES_ROTATION(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PHYS_CCD_HANDLES_ROTATION, set);
    }

    static void SET_PLAYER_CONTROL_ON_IN_MISSION_CLEANUP(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_CONTROL_ON_IN_MISSION_CLEANUP, set);
    }

    static void SET_RANDOM_SEED(int seed)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RANDOM_SEED, seed);
    }

    static void SET_SLEEP_MODE_ACTIVE(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SLEEP_MODE_ACTIVE, set);
    }

    static void SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(b8 allow)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT, allow);
    }

    static void SET_TIME_SCALE(float scale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIME_SCALE, scale);
    }

    static void SET_UP_TRIP_SKIP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UP_TRIP_SKIP);
    }

    static void SET_UP_TRIP_SKIP_AFTER_MISSION()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UP_TRIP_SKIP_AFTER_MISSION);
    }

    static void SET_UP_TRIP_SKIP_FOR_SPECIFIC_VEHICLE(float Unk1124, float Unk1125, float Unk1126, float Unk1127, Vehicle veh)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UP_TRIP_SKIP_FOR_SPECIFIC_VEHICLE, Unk1124, Unk1125, Unk1126, Unk1127, veh);
    }

    static void SET_UP_TRIP_SKIP_FOR_VEHICLE_FINISHED_BY_SCRIPT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UP_TRIP_SKIP_FOR_VEHICLE_FINISHED_BY_SCRIPT);
    }

    static void SET_UP_TRIP_SKIP_TO_BE_FINISHED_BY_SCRIPT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_UP_TRIP_SKIP_TO_BE_FINISHED_BY_SCRIPT);
    }

    static b8 SPOT_CHECK5()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SPOT_CHECK5);
    }

    static b8 SPOT_CHECK6()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SPOT_CHECK6);
    }

    static b8 SPOT_CHECK7()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SPOT_CHECK7);
    }

    static b8 SPOT_CHECK8()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_SPOT_CHECK8);
    }

    static void START_CREDITS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_CREDITS);
    }

    static void START_KILL_FRENZY(const char* gxtname, int Unk512, int Unk513, int Unk514, int Unk515, int Unk516, int Unk517, int Unk518, b8 Unk519)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_KILL_FRENZY, gxtname, Unk512, Unk513, Unk514, Unk515, Unk516, Unk517, Unk518, Unk519);
    }

    static void STOP_CREDITS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_STOP_CREDITS);
    }

    static b8 STRING_TO_INT(const char* str, int* intval)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_STRING_TO_INT, str, intval);
    }

    static void SUPPRESS_FADE_IN_AFTER_DEATH_ARREST(b8 set)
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

    static void THIS_SCRIPT_IS_SAFE_FOR_NETWORK_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_THIS_SCRIPT_IS_SAFE_FOR_NETWORK_GAME);
    }

    static void THIS_SCRIPT_SHOULD_BE_SAVED()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_THIS_SCRIPT_SHOULD_BE_SAVED);
    }

    static void UNPAUSE_GAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNPAUSE_GAME);
    }
}