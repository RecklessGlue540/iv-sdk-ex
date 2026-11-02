#pragma once

namespace ScriptNatives
{
    static void ACTIVATE_FRONTEND()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_FRONTEND);
    }

    static void ACTIVATE_MENU_ITEM(u32 menuId, u32 menuItemId, bool activate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_MENU_ITEM, menuId, menuItemId, activate);
    }

    static void ADD_BLIP_FOR_CAR(PoolHandle vehicle, ScriptBlip* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_CAR, vehicle, blip);
    }

    static void ADD_BLIP_FOR_CHAR(PoolHandle ped, ScriptBlip* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_CHAR, ped, blip);
    }

    static void ADD_BLIP_FOR_CONTACT(float x, float y, float z, ScriptBlip* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_CONTACT, x, y, z, blip);
    }

    static void ADD_BLIP_FOR_COORD(float x, float y, float z, ScriptBlip* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_COORD, x, y, z, blip);
    }

    static void ADD_BLIP_FOR_GANG_TERRITORY(float x0, float y0, float x1, float y1, u32 colour, ScriptBlip* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_GANG_TERRITORY, x0, y0, x1, y1, colour, blip);
    }

    static void ADD_BLIP_FOR_OBJECT(PoolHandle obj, ScriptBlip* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_OBJECT, obj, blip);
    }

    static void ADD_BLIP_FOR_PICKUP(ScriptPickup pickup, ScriptBlip* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_PICKUP, pickup, blip);
    }

    static void ADD_BLIP_FOR_WEAPON(float x, float y, float z, ScriptBlip* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_WEAPON, x, y, z, blip);
    }

    static void ADD_NEXT_MESSAGE_TO_PREVIOUS_BRIEFS(bool add)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NEXT_MESSAGE_TO_PREVIOUS_BRIEFS, add);
    }

    static void ADD_POINT_TO_GPS_RACE_TRACK(rage::Vector3* point)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_POINT_TO_GPS_RACE_TRACK, point);
    }

    static void ADD_SIMPLE_BLIP_FOR_PICKUP(ScriptPickup pickup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_SIMPLE_BLIP_FOR_PICKUP, pickup);
    }

    static void ADD_STRING_WITH_THIS_TEXT_LABEL_TO_PREVIOUS_BRIEF(const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STRING_WITH_THIS_TEXT_LABEL_TO_PREVIOUS_BRIEF, textLabel);
    }

    static void ADD_TICKER_TO_PREVIOUS_BRIEF_WITH_UNDERSCORE(const char* textLabel1, bool a2, const char* textLabel2, const char* textLabel3, bool a5, const char* textLabel4, bool a7)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_TICKER_TO_PREVIOUS_BRIEF_WITH_UNDERSCORE, textLabel1, a2, textLabel2, textLabel3, a5, textLabel4, a7);
    }

    //used for japanese text correcting
    static void ADD_TO_PREVIOUS_BRIEF(const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_TO_PREVIOUS_BRIEF, textLabel);
    }

    static void ADD_TO_PREVIOUS_BRIEF_WITH_UNDERSCORE(const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_TO_PREVIOUS_BRIEF_WITH_UNDERSCORE, textLabel);
    }

    static bool CAN_FONT_BE_LOADED(u32 fontId)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_CAN_FONT_BE_LOADED, fontId);
    }

    static u32 CAN_RENDER_RADIOHUD_SPRITE_IN_MOBILE_PHONE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_CAN_RENDER_RADIOHUD_SPRITE_IN_MOBILE_PHONE);
    }

    static void CHANGE_BLIP_ALPHA(ScriptBlip blip, u32 alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_ALPHA, blip, alpha);
    }

    static void CHANGE_BLIP_COLOUR(ScriptBlip blip, u32 colourIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_COLOUR, blip, colourIndex);
    }

    static void CHANGE_BLIP_DISPLAY(ScriptBlip blip, u32 display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_DISPLAY, blip, display);
    }

    static void CHANGE_BLIP_NAME_FROM_ASCII(ScriptBlip blip, const char* blipName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_NAME_FROM_ASCII, blip, blipName);
    }

    static void CHANGE_BLIP_NAME_FROM_TEXT_FILE(ScriptBlip blip, const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_NAME_FROM_TEXT_FILE, blip, textLabel);
    }

    static void CHANGE_BLIP_NAME_TO_PLAYER_NAME(ScriptBlip blip, u32 playerId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_NAME_TO_PLAYER_NAME, blip, playerId);
    }

    static void CHANGE_BLIP_PRIORITY(ScriptBlip blip, u32 priority)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_PRIORITY, blip, priority);
    }

    static void CHANGE_BLIP_SCALE(ScriptBlip blip, float scale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_SCALE, blip, scale);
    }

    static void CHANGE_BLIP_SPRITE(ScriptBlip blip, u32 sprite)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_SPRITE, blip, sprite);
    }

    static void CHANGE_BLIP_TEAM_RELEVANCE(ScriptBlip blip, u32 relevance)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_TEAM_RELEVANCE, blip, relevance);
    }

    static void CHANGE_PICKUP_BLIP_COLOUR(u32 colourIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PICKUP_BLIP_COLOUR, colourIndex);
    }

    static void CHANGE_PICKUP_BLIP_DISPLAY(u32 display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PICKUP_BLIP_DISPLAY, display);
    }

    static void CHANGE_PICKUP_BLIP_PRIORITY(u32 priority)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PICKUP_BLIP_PRIORITY, priority);
    }

    static void CHANGE_PICKUP_BLIP_SCALE(float scale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PICKUP_BLIP_SCALE, scale);
    }

    static void CHANGE_PICKUP_BLIP_SPRITE(u32 sprite)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PICKUP_BLIP_SPRITE, sprite);
    }

    static void CHANGE_TERRITORY_BLIP_SCALE(ScriptBlip blip, float a2, float a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_TERRITORY_BLIP_SCALE, blip, a2, a3);
    }

    static void CLEAR_ADDITIONAL_TEXT(s32 textId, bool clearPreviousBriefs)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ADDITIONAL_TEXT, textId, clearPreviousBriefs);
    }

    static void CLEAR_BRIEF()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_BRIEF);
    }

    static void CLEAR_HELP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_HELP);
    }

    static void CLEAR_ONSCREEN_COUNTER(s32 counterId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ONSCREEN_COUNTER, counterId);
    }

    static void CLEAR_ONSCREEN_TIMER(s32 timerId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ONSCREEN_TIMER, timerId);
    }

    static void CLEAR_PRINTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_PRINTS);
    }

    static void CLEAR_SMALL_PRINTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_SMALL_PRINTS);
    }

    static void CLEAR_THIS_BIG_PRINT(const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_THIS_BIG_PRINT, textLabel);
    }

    static void CLEAR_THIS_PRINT(const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_THIS_PRINT, textLabel);
    }

    static void CLEAR_THIS_PRINT_BIG_NOW(u32 messageIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_THIS_PRINT_BIG_NOW, messageIndex);
    }

    static void CREATE_MENU(const char* textLabel, s32 a2, s32 a3, float a4, s32 a5, s8 a6, s8 a7, s32 a8, s32* menuId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_MENU, textLabel, a2, a3, a4, a5, a6, a7, a8, menuId);
    }

    static void DEACTIVATE_FRONTEND()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DEACTIVATE_FRONTEND);
    }

    static void DELETE_MENU(u32 menuId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_MENU, menuId);
    }

    static void DIM_BLIP(ScriptBlip blip, bool dim)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DIM_BLIP, blip, dim);
    }

    static void DISABLE_PAUSE_MENU(bool disabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_PAUSE_MENU, disabled);
    }

    static void DISPLAY_AMMO(bool display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_AMMO, display);
    }

    static void DISPLAY_AREA_NAME(bool display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_AREA_NAME, display);
    }

    static void DISPLAY_CASH(bool display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_CASH, display);
    }

    static void DISPLAY_FRONTEND_MAP_BLIPS(bool display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_FRONTEND_MAP_BLIPS, display);
    }

    static void DISPLAY_GRIME_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_GRIME_THIS_FRAME);
    }

    static void DISPLAY_HELP_TEXT_THIS_FRAME(const char* textLabel, bool display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_HELP_TEXT_THIS_FRAME, textLabel, display);
    }

    static void DISPLAY_HUD(bool display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_HUD, display);
    }

    static void DISPLAY_LOADING_THIS_FRAME_WITH_SCRIPT_SPRITES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_LOADING_THIS_FRAME_WITH_SCRIPT_SPRITES);
    }

    static void DISPLAY_NON_MINIGAME_HELP_MESSAGES(bool display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_NON_MINIGAME_HELP_MESSAGES, display);
    }

    static void DISPLAY_NTH_ONSCREEN_COUNTER_WITH_STRING(s32 a1, s32 a2, u32 a3, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_NTH_ONSCREEN_COUNTER_WITH_STRING, a1, a2, a3, str);
    }

    static void DISPLAY_ONSCREEN_TIMER_WITH_STRING(s32 timerId, bool display, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_ONSCREEN_TIMER_WITH_STRING, timerId, display, str);
    }

    static void DISPLAY_RADAR(bool display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_RADAR, display);
    }

    static void DISPLAY_SNIPER_SCOPE_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_SNIPER_SCOPE_THIS_FRAME);
    }

    static void DISPLAY_TEXT(float x, float y, const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT, x, y, textLabel);
    }

    static void DISPLAY_TEXT_SUBSTRING(float x, float y, char* textLabel, bool insertNumber, s32 number, s32 subStrStart, s32 subStrEnd)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_SUBSTRING, x, y, textLabel, insertNumber, number, subStrStart, subStrEnd);
    }

    static void DISPLAY_TEXT_WITH_2_NUMBERS(float x, float y, const char* textLabel, s32 number1, s32 number2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_2_NUMBERS, x, y, textLabel, number1, number2);
    }

    static void DISPLAY_TEXT_WITH_3_NUMBERS(float x, float y, const char* textLabel, s32 number1, s32 number2, s32 number3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_3_NUMBERS, x, y, textLabel, number1, number2, number3);
    }

    static void DISPLAY_TEXT_WITH_BLIP_NAME(float x, float y, const char* str, ScriptBlip blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_BLIP_NAME, x, y, str, blip);
    }

    static void DISPLAY_TEXT_WITH_FLOAT(float x, float y, const char* textLabel, float value, u32 a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_FLOAT, x, y, textLabel, value, a5);
    }

    static void DISPLAY_TEXT_WITH_LITERAL_STRING(float x, float y, const char* textLabel, const char* literalStr)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_LITERAL_STRING, x, y, textLabel, literalStr);
    }

    static void DISPLAY_TEXT_WITH_LITERAL_SUBSTRING(float x, float y, const char* str1, const char* str2, s32 subStrStart, s32 subStrEnd)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_LITERAL_SUBSTRING, x, y, str1, str2, subStrStart, subStrEnd);
    }

    static void DISPLAY_TEXT_WITH_NUMBER(float x, float y, const char* textLabel, s32 number)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_NUMBER, x, y, textLabel, number);
    }

    static void DISPLAY_TEXT_WITH_STRING(float x, float y, const char* textLabel1, const char* textLabel2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_STRING, x, y, textLabel1, textLabel2);
    }

    static void DISPLAY_TEXT_WITH_STRING_AND_INT(float x, float y, const char* textLabel1, const char* textLabel2, s32 number)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_STRING_AND_INT, x, y, textLabel1, textLabel2, number);
    }

    static void DISPLAY_TEXT_WITH_SUBSTRING_GIVEN_HASH_KEY(float x, float y, const char* textLabel, u32 textLabelHash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_SUBSTRING_GIVEN_HASH_KEY, x, y, textLabel, textLabelHash);
    }

    static void DISPLAY_TEXT_WITH_TWO_LITERAL_STRINGS(float x, float y, const char* textLabel, const char* literalStr1, const char* literalStr2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_TWO_LITERAL_STRINGS, x, y, textLabel, literalStr1, literalStr2);
    }

    static void DISPLAY_TEXT_WITH_TWO_STRINGS(float x, float y, const char* textLabel, const char* textLabel1, const char* textLabel2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_TWO_STRINGS, x, y, textLabel, textLabel1, textLabel2);
    }

    static void DISPLAY_TEXT_WITH_TWO_SUBSTRINGS_GIVEN_HASH_KEYS(float x, float y, const char* textLabel, u32 textLabelHash1, u32 textLabelHash2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_TWO_SUBSTRINGS_GIVEN_HASH_KEYS, x, y, textLabel, textLabelHash1, textLabelHash2);
    }

    static bool DOES_BLIP_EXIST(ScriptBlip blip)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_BLIP_EXIST, blip);
    }

    static bool DOES_TEXT_LABEL_EXIST(const char* textLabel)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_TEXT_LABEL_EXIST, textLabel);
    }

    static bool DOES_THIS_MINIGAME_SCRIPT_ALLOW_NON_MINIGAME_HELP_MESSAGES()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_DOES_THIS_MINIGAME_SCRIPT_ALLOW_NON_MINIGAME_HELP_MESSAGES);
    }

    static void DONT_DISPLAY_LOADING_ON_FADE_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_DISPLAY_LOADING_ON_FADE_THIS_FRAME);
    }

    static void DRAW_CURVED_WINDOW_NOTEXT(float x, float y, float a3, float a4, s32 a5)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CURVED_WINDOW_NOTEXT, x, y, a3, a4, a5);
    }

    static void DRAW_CURVED_WINDOW_TEXT(float x, float y, float width, u32 windowColour, u8 textAlpha, const char* textLabel1, const char* textLabel2, s32 textOrientation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CURVED_WINDOW_TEXT, x, y, width, windowColour, textAlpha, textLabel1, textLabel2, textOrientation);
    }

    static void DRAW_WINDOW_TEXT(float x, float y, float width, s32 unused, const char* textLabel, s32 a6)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_WINDOW_TEXT, x, y, width, unused, textLabel, a6);
    }

    static void FLASH_BLIP(ScriptBlip blip, bool flash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLASH_BLIP, blip, flash);
    }

    static void FLASH_BLIP_ALT(ScriptBlip blip, bool flash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLASH_BLIP_ALT, blip, flash);
    }

    static void FLASH_RADAR(bool flash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLASH_RADAR, flash);
    }

    static void FLASH_ROUTE(bool flash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLASH_ROUTE, flash);
    }

    static void FREEZE_ONSCREEN_TIMER(bool freeze)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_ONSCREEN_TIMER, freeze);
    }

    static void GET_BLIP_ALPHA(ScriptBlip blip, u32* alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_BLIP_ALPHA, blip, alpha);
    }

    static void GET_BLIP_COLOUR(ScriptBlip blip, u32* colour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_BLIP_COLOUR, blip, colour);
    }

    static void GET_BLIP_COORDS(ScriptBlip blip, rage::Vector3* coords)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_BLIP_COORDS, blip, coords);
    }

    static u32 GET_BLIP_INFO_ID_CAR_INDEX(ScriptBlip blip)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_CAR_INDEX, blip);
    }

    static u32 GET_BLIP_INFO_ID_OBJECT_INDEX(ScriptBlip blip)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_OBJECT_INDEX, blip);
    }

    static u32 GET_BLIP_INFO_ID_PED_INDEX(ScriptBlip blip)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_PED_INDEX, blip);
    }

    static u32 GET_BLIP_INFO_ID_PICKUP_INDEX(ScriptBlip blip)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_PICKUP_INDEX, blip);
    }

    static void GET_BLIP_INFO_ID_POSITION(ScriptBlip blip, rage::Vector3* position)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_BLIP_INFO_ID_POSITION, blip, position);
    }

    static u32 GET_BLIP_INFO_ID_TYPE(ScriptBlip blip)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_TYPE, blip);
    }

    static u32 GET_BLIP_SPRITE(ScriptBlip blip)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_SPRITE, blip);
    }

    static void GET_CORRECTED_COLOUR(u32 r, u32 g, u32 b, float* fR, float* fG, float* fB)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CORRECTED_COLOUR, r, g, b, fR, fG, fB);
    }

    static ScriptBlip GET_FIRST_BLIP_INFO_ID(u32 type)
    {
        return NativeInvoke::Invoke<ScriptBlip>(NATIVE_GET_FIRST_BLIP_INFO_ID, type);
    }

    static const char* GET_FIRST_N_CHARACTERS_OF_LITERAL_STRING(const char* literalString, u32 bufferLen)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_FIRST_N_CHARACTERS_OF_LITERAL_STRING, literalString, bufferLen);
    }

    static const char* GET_FIRST_N_CHARACTERS_OF_STRING(const char* textLabel, u32 bufferLen)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_FIRST_N_CHARACTERS_OF_STRING, textLabel, bufferLen);
    }

    static void GET_FRONTEND_DESIGN_VALUE(u32 frontendid, float* x, float* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FRONTEND_DESIGN_VALUE, frontendid, x, y);
    }

    static void GET_HELP_MESSAGE_BOX_SIZE(float* x, float* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_HELP_MESSAGE_BOX_SIZE, x, y);
    }

    static void GET_HUD_COLOUR(u32 colourId, u32* r, u32* g, u32* b, u32* a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_HUD_COLOUR, colourId, r, g, b, a);
    }

    static u32 GET_LENGTH_OF_LITERAL_STRING(const char* literalString)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_LENGTH_OF_LITERAL_STRING, literalString);
    }

    static const char* GET_LENGTH_OF_STRING_WITH_THIS_TEXT_LABEL(const char* literalString)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_LENGTH_OF_STRING_WITH_THIS_TEXT_LABEL, literalString);
    }

    static u32 GET_MENU_ITEM_ACCEPTED(u32 menuId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_MENU_ITEM_ACCEPTED, menuId);
    }

    static u32 GET_MENU_ITEM_SELECTED(u32 menuId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_MENU_ITEM_SELECTED, menuId);
    }

    static void GET_MENU_POSITION(u32 menuId, float* x, float* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MENU_POSITION, menuId, x, y);
    }

    static u32 GET_NEXT_BLIP_INFO_ID(u32 blipSprite)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NEXT_BLIP_INFO_ID, blipSprite);
    }

    static u32 GET_NTH_INTEGER_IN_STRING(const char* textLabel, u32 characterIndex)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NTH_INTEGER_IN_STRING, textLabel, characterIndex);
    }

    static u32 GET_NUMBER_LINES(float x, float y, const char* textLabel)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_LINES, x, y, textLabel);
    }

    static u32 GET_NUMBER_LINES_WITH_LITERAL_STRINGS(float x, float y, const char* textLabel, const char* literalString1, const char* literalString2)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_LINES_WITH_SUBSTRINGS, x, y, textLabel, literalString1, literalString2);
    }

    static u32 GET_NUMBER_LINES_WITH_SUBSTRINGS(float x, float y, const char* textLabel, const char* subString1Label, const char* subString2Label)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_NUMBER_LINES_WITH_SUBSTRINGS, x, y, textLabel, subString1Label, subString2Label);
    }

    static u32 GET_ROUTE_SIZE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_ROUTE_SIZE);
    }

    static u32 GET_SIMPLE_BLIP_ID()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_SIMPLE_BLIP_ID);
    }

    static const char* GET_STRING_FROM_HASH_KEY(u32 hashKey)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_STRING_FROM_HASH_KEY, hashKey);
    }

    static const char* GET_STRING_FROM_STRING(const char* textLabel, u32 start, u32 end)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_STRING_FROM_STRING, textLabel, start, end);
    }

    static char* GET_STRING_FROM_TEXT_FILE(const char* textLabel)
    {
        return NativeInvoke::Invoke<char*>(NATIVE_GET_STRING_FROM_TEXT_FILE, textLabel);
    }

    static bool HAS_ADDITIONAL_TEXT_LOADED(u32 textIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_ADDITIONAL_TEXT_LOADED, textIndex);
    }

    static bool HAS_THIS_ADDITIONAL_TEXT_LOADED(const char* textName, u32 textIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_HAS_THIS_ADDITIONAL_TEXT_LOADED, textName, textIndex);
    }

    static void HIDE_HELP_TEXT_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIDE_HELP_TEXT_THIS_FRAME);
    }

    static void HIDE_HUD_AND_RADAR_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIDE_HUD_AND_RADAR_THIS_FRAME);
    }

    static void HIGHLIGHT_MENU_ITEM(u32 menuId, u32 item, bool highlight)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIGHLIGHT_MENU_ITEM, menuId, item, highlight);
    }

    static bool IS_BLIP_SHORT_RANGE(ScriptBlip blip)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_BLIP_SHORT_RANGE, blip);
    }

    static bool IS_FONT_LOADED(u32 font)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_FONT_LOADED, font);
    }

    static bool IS_HELP_MESSAGE_BEING_DISPLAYED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_HELP_MESSAGE_BEING_DISPLAYED);
    }

    static bool IS_HUD_PREFERENCE_SWITCHED_ON()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_HUD_PREFERENCE_SWITCHED_ON);
    }

    static bool IS_HUD_RETICULE_COMPLEX()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_HUD_RETICULE_COMPLEX);
    }

    static bool IS_MESSAGE_BEING_DISPLAYED()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_MESSAGE_BEING_DISPLAYED);
    }

    static bool IS_PAUSE_MENU_ACTIVE()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_PAUSE_MENU_ACTIVE);
    }

    static bool IS_REPLAY_SAVING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_REPLAY_SAVING);
    }

    static bool IS_REPLAY_SYSTEM_SAVING()
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_REPLAY_SYSTEM_SAVING);
    }

    static bool IS_STREAMING_ADDITIONAL_TEXT(u32 textIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_STREAMING_ADDITIONAL_TEXT, textIndex);
    }

    static bool IS_STREAMING_THIS_ADDITIONAL_TEXT(const char* text, u32 textIndex)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_STREAMING_THIS_ADDITIONAL_TEXT, text, textIndex);
    }

    static bool IS_THIS_HELP_MESSAGE_BEING_DISPLAYED(const char* textLabel)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_HELP_MESSAGE_BEING_DISPLAYED, textLabel);
    }

    static bool IS_THIS_HELP_MESSAGE_WITH_NUMBER_BEING_DISPLAYED(const char* textLabel, u32 number)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_HELP_MESSAGE_WITH_NUMBER_BEING_DISPLAYED, textLabel, number);
    }

    static bool IS_THIS_HELP_MESSAGE_WITH_STRING_BEING_DISPLAYED(const char* textLabel, const char* str)
    {
        return NativeInvoke::Invoke<bool>(NATIVE_IS_THIS_HELP_MESSAGE_WITH_STRING_BEING_DISPLAYED, textLabel, str);
    }

    static u32 IS_THIS_PRINT_BEING_DISPLAYED(const char* textLabel, s32 extraParamFlag, const char* literalString1, const char* literalString2, s32 numberToInsert1, s32 numberToInsert2, s32 numberToInsert3, s32 numberToInsert4, s32 numberToInsert5, s32 numberToInsert6)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_IS_THIS_PRINT_BEING_DISPLAYED, textLabel, extraParamFlag, literalString1, literalString2, numberToInsert1, numberToInsert2, numberToInsert3, numberToInsert4, numberToInsert5, numberToInsert6);
    }

    static void LOAD_ADDITIONAL_TEXT(const char* textName, u32 textIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_ADDITIONAL_TEXT, textName, textIndex);
    }

    static void LOAD_SETTINGS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_SETTINGS);
    }

    static void LOAD_TEXT_FONT(u32 font)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_TEXT_FONT, font);
    }

    static void LOOP_RACE_TRACK(bool loop)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOOP_RACE_TRACK, loop);
    }

    static void PRINT(const char* textLabel, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT, textLabel, durationMs, enable);
    }

    /*
    static void PRINTINT(s32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINTINT, value);
    }
    */

    static void PRINT_BIG(const char* textLabel, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_BIG, textLabel, durationMs, enable);
    }

    static void PRINT_BIG_Q(const char* textLabel, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_BIG_Q, textLabel, durationMs, style);
    }

    static void PRINT_HELP(const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP, textLabel);
    }

    static void PRINT_HELP_FOREVER(const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_FOREVER, textLabel);
    }

    static void PRINT_HELP_FOREVER_WITH_NUMBER(const char* textLabel, s32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_FOREVER_WITH_NUMBER, textLabel, value);
    }

    static void PRINT_HELP_FOREVER_WITH_STRING(const char* textLabel, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_FOREVER_WITH_STRING, textLabel, str);
    }

    static void PRINT_HELP_FOREVER_WITH_STRING_NO_SOUND(const char* textLabel, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_FOREVER_WITH_STRING_NO_SOUND, textLabel, str);
    }

    static void PRINT_HELP_OVER_FRONTEND(const char* textLabel)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_OVER_FRONTEND, textLabel);
    }

    static void PRINT_HELP_WITH_NUMBER(const char* textLabel, s32 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_WITH_NUMBER, textLabel, value);
    }

    static void PRINT_HELP_WITH_STRING(const char* textLabel, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_WITH_STRING, textLabel, str);
    }

    static void PRINT_HELP_WITH_STRING_NO_SOUND(const char* textLabel, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_WITH_STRING_NO_SOUND, textLabel, str);
    }

    static void PRINT_NOW(const char* textLabel, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_NOW, textLabel, durationMs, enable);
    }

    static void PRINT_STRING_IN_STRING(const char* textLabel, const char* gxtText, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_IN_STRING, textLabel, gxtText, durationMs, enable);
    }

    static void PRINT_STRING_IN_STRING_NOW(const char* textLabel, const char* gxtText, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_IN_STRING_NOW, textLabel, gxtText, durationMs, enable);
    }

    static void PRINT_STRING_WITH_LITERAL_STRING(const char* textLabel, const char* string, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_WITH_LITERAL_STRING, textLabel, string, durationMs, style);
    }

    static void PRINT_STRING_WITH_LITERAL_STRING_NOW(const char* textLabel, const char* text, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_WITH_LITERAL_STRING_NOW, textLabel, text, durationMs, enable);
    }

    static void PRINT_STRING_WITH_SUBSTRING_GIVEN_HASH_KEY_NOW(const char* textLabel, u32 textLabelHash, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_WITH_SUBSTRING_GIVEN_HASH_KEY_NOW, textLabel, textLabelHash, durationMs, style);
    }

    static void PRINT_STRING_WITH_TWO_LITERAL_STRINGS(const char* textLabel, const char* string1, const char* string2, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_WITH_TWO_LITERAL_STRINGS, textLabel, string1, string2, durationMs, style);
    }

    static void PRINT_STRING_WITH_TWO_LITERAL_STRINGS_NOW(const char* textLabel, const char* string1, const char* string2, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_WITH_TWO_LITERAL_STRINGS_NOW, textLabel, string1, string2, durationMs, style);
    }

    static void PRINT_WITH_2_NUMBERS(const char* textLabel, s32 number1, s32 number2, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_2_NUMBERS, textLabel, number1, number2, durationMs, enable);
    }

    static void PRINT_WITH_2_NUMBERS_BIG(const char* textLabel, s32 number1, s32 number2, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_2_NUMBERS_BIG, textLabel, number1, number2, durationMs, style);
    }

    static void PRINT_WITH_2_NUMBERS_NOW(const char* textLabel, s32 number1, s32 number2, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_2_NUMBERS_NOW, textLabel, number1, number2, durationMs, enable);
    }

    static void PRINT_WITH_3_NUMBERS(const char* textLabel, s32 number1, s32 number2, s32 number3, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_3_NUMBERS, textLabel, number1, number2, number3, durationMs, style);
    }

    static void PRINT_WITH_3_NUMBERS_NOW(const char* textLabel, s32 number1, s32 number2, s32 number3, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_3_NUMBERS_NOW, textLabel, number1, number2, number3, durationMs, style);
    }

    static void PRINT_WITH_4_NUMBERS(const char* textLabel, s32 number1, s32 number2, s32 number3, s32 number4, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_4_NUMBERS, textLabel, number1, number2, number3, number4, durationMs, style);
    }

    static void PRINT_WITH_4_NUMBERS_NOW(const char* textLabel, s32 number1, s32 number2, s32 number3, s32 number4, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_4_NUMBERS_NOW, textLabel, number1, number2, number3, number4, durationMs, style);
    }

    static void PRINT_WITH_5_NUMBERS(const char* textLabel, s32 number1, s32 number2, s32 number3, s32 number4, s32 number5, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_5_NUMBERS, textLabel, number1, number2, number3, number4, number5, durationMs, style);
    }

    static void PRINT_WITH_5_NUMBERS_NOW(const char* textLabel, s32 number1, s32 number2, s32 number3, s32 number4, s32 number5, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_5_NUMBERS_NOW, textLabel, number1, number2, number3, number4, number5, durationMs, style);
    }

    static void PRINT_WITH_6_NUMBERS(const char* textLabel, s32 number1, s32 number2, s32 number3, s32 number4, s32 number5, s32 number6, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_6_NUMBERS, textLabel, number1, number2, number3, number4, number5, number6, durationMs, style);
    }

    static void PRINT_WITH_6_NUMBERS_NOW(const char* textLabel, s32 number1, s32 number2, s32 number3, s32 number4, s32 number5, s32 number6, s32 durationMs, s32 style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_6_NUMBERS_NOW, textLabel, number1, number2, number3, number4, number5, number6, durationMs, style);
    }

    static void PRINT_WITH_NUMBER(const char* textLabel, s32 number, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_NUMBER, textLabel, number, durationMs, enable);
    }

    static void PRINT_WITH_NUMBER_BIG(const char* textLabel, s32 number, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_NUMBER_BIG, textLabel, number, durationMs, enable);
    }

    static void PRINT_WITH_NUMBER_NOW(const char* textLabel, s32 number, u32 durationMs, bool enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_NUMBER_NOW, textLabel, number, durationMs, enable);
    }

    static void REMOVE_BLIP(ScriptBlip blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_BLIP, blip);
    }

    static void RENDER_LOADING_CLOCK(float x, float y, float width, float height, float armWidth, float armHeight, float textPosX, float textPosY, float textSizeX, float textSizeY, char a11, char a12, char a13, char a14, char a15, int timerLimit, const char* clockMessage)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RENDER_LOADING_CLOCK, x, y, width, height, armWidth, armHeight, textPosX, textPosY, textSizeX, textSizeY, a11, a12, a13, a14, a15, timerLimit, clockMessage);
    }

    static void RENDER_RACE_TRACK(bool render)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RENDER_RACE_TRACK, render);
    }
    /*
    static void RENDER_RADIOHUD_SPRITE_IN_LOBBY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RENDER_RADIOHUD_SPRITE_IN_LOBBY);
    }
    */
    static void RENDER_RADIOHUD_SPRITE_IN_MOBILE_PHONE(float a1, float a2, float a3, float a4, s8 a5, u8 stationIndex, float a7, s8 a8)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RENDER_RADIOHUD_SPRITE_IN_MOBILE_PHONE, a1, a2, a3, a4, a5, stationIndex, a7, a8);
    }

    static void REQUEST_ADDITIONAL_TEXT(const char* textName, u32 textIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_ADDITIONAL_TEXT, textName, textIndex);
    }

    static void SAVE_SETTINGS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAVE_SETTINGS);
    }

    static void SET_BLIP_AS_FRIENDLY(ScriptBlip blip, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLIP_AS_FRIENDLY, blip, value);
    }

    static void SET_BLIP_AS_SHORT_RANGE(ScriptBlip blip, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLIP_AS_SHORT_RANGE, blip, value);
    }

    static void SET_BLIP_MARKER_LONG_DISTANCE(ScriptBlip blip, bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLIP_MARKER_LONG_DISTANCE, blip, set);
    }

    static void SET_CLEAR_HELP_IN_MISSION_CLEANUP(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CLEAR_HELP_IN_MISSION_CLEANUP, set);
    }

    static void SET_FILTER_SAVE_SETTING(s32 filterid, s32 setting)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FILTER_SAVE_SETTING, filterid, setting);
    }

    static void SET_GPS_REMAINS_WHEN_TARGET_REACHED_FLAG(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GPS_REMAINS_WHEN_TARGET_REACHED_FLAG, set);
    }

    static void SET_GPS_TEST_IN_3D_FLAG(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GPS_TEST_IN_3D_FLAG, set);
    }

    static void SET_HELP_MESSAGE_BOX_SIZE(float size)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HELP_MESSAGE_BOX_SIZE, size);
    }

    static void SET_HIDE_WEAPON_ICON(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HIDE_WEAPON_ICON, set);
    }

    static void SET_MENU_COLUMN(u32 menuId, int a2, int a3, const char* a4, const char* a5, const char* a6, const char* a7, const char* a8, const char* a9, const char* a10, const char* a11, const char* a12, const char* a13, const char* a14, const char* a15)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MENU_COLUMN, menuId, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
    }

    static void SET_MENU_COLUMN_ORIENTATION(u32 menuId, s32 column, s32 orientation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MENU_COLUMN_ORIENTATION, menuId, column, orientation);
    }

    static void SET_MENU_COLUMN_WIDTH(u32 menuId, s32 column, float width)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MENU_COLUMN_WIDTH, menuId, column, width);
    }

    static void SET_MENU_ITEM_WITH_2_NUMBERS(u32 menuId, s32 item, s32 a3, const char* textLabel, s32 number0, s32 number1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MENU_ITEM_WITH_2_NUMBERS, menuId, item, a3, textLabel, number0, number1);
    }

    static void SET_MENU_ITEM_WITH_NUMBER(u32 menuId, s32 item, s32 a3, const char* textLabel, s32 number)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MENU_ITEM_WITH_NUMBER, menuId, item, a3, textLabel, number);
    }

    static void SET_MESSAGE_FORMATTING(bool useMessageFormatting, s16 centre, s16 width)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MESSAGE_FORMATTING, useMessageFormatting, centre, width);
    }

    static void SET_MISSION_PASSED_CASH(bool add, s32 cash, s32 a3)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MISSION_PASSED_CASH, add, cash, a3);
    }

    static void SET_MULTIPLAYER_BRIEF(const char* title, const char* content)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MULTIPLAYER_BRIEF, title, content);
    }

    static void SET_MULTIPLAYER_HUD_CASH(u32 cash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MULTIPLAYER_HUD_CASH, cash);
    }

    static void SET_MULTIPLAYER_HUD_TIME(const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MULTIPLAYER_HUD_TIME, str);
    }

    static void SET_ONSCREEN_COUNTER_FLASH_WHEN_FIRST_DISPLAYED(s32 counterid, bool flash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ONSCREEN_COUNTER_FLASH_WHEN_FIRST_DISPLAYED, counterid, flash);
    }

    static void SET_PLAYER_ICON_COLOUR(s32 colour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_PLAYER_ICON_COLOUR, colour);
    }

    static void SET_RADAR_AS_INTERIOR_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RADAR_AS_INTERIOR_THIS_FRAME);
    }

    static void SET_RADAR_ZOOM(float zoom)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_RADAR_ZOOM, zoom);
    }

    static void SET_ROUTE(ScriptBlip blip, bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROUTE, blip, value);
    }

    static void SET_SELECTED_MENU_ITEM(u32 menuId, s32 item)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SELECTED_MENU_ITEM, menuId, item);
    }

    static void SET_TEXT_BACKGROUND(bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_BACKGROUND, value);
    }

    static void SET_TEXT_CENTRE(bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_CENTRE, value);
    }

    static void SET_TEXT_CENTRE_WRAPX(float wrapx)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_CENTRE_WRAPX, wrapx);
    }

    static void SET_TEXT_COLOUR(u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_COLOUR, r, g, b, a);
    }

    static void SET_TEXT_DRAW_BEFORE_FADE(bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_DRAW_BEFORE_FADE, value);
    }

    static void SET_TEXT_DROPSHADOW(bool displayShadow, u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_DROPSHADOW, displayShadow, r, g, b, a);
    }

    static void SET_TEXT_EDGE(bool displayEdge, u32 r, u32 g, u32 b, u32 a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_EDGE, displayEdge, r, g, b, a);
    }

    static void SET_TEXT_FONT(u32 font)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_FONT, font);
    }

    static void SET_TEXT_JUSTIFY(bool set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_JUSTIFY, set);
    }

    static void SET_TEXT_LINE_DISPLAY(u8 a1, u8 a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_LINE_DISPLAY, a1, a2);
    }

    static void SET_TEXT_LINE_HEIGHT_MULT(float lineHeight)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_LINE_HEIGHT_MULT, lineHeight);
    }

    static void SET_TEXT_PROPORTIONAL(bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_PROPORTIONAL, value);
    }

    static void SET_TEXT_RENDER_ID(u32 renderId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_RENDER_ID, renderId);
    }

    static void SET_TEXT_RIGHT_JUSTIFY(bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_RIGHT_JUSTIFY, value);
    }

    static void SET_TEXT_SCALE(float w, float h)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_SCALE, w, h);
    }

    static void SET_TEXT_TO_USE_TEXT_FILE_COLOURS(bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_TO_USE_TEXT_FILE_COLOURS, value);
    }

    static void SET_TEXT_USE_UNDERSCORE(bool value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_USE_UNDERSCORE, value);
    }

    static void SET_TEXT_VIEWPORT_ID(s32 id)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_VIEWPORT_ID, id);
    }

    static void SET_TEXT_WRAP(float a1, float a2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_WRAP, a1, a2);
    }

    static void SET_TIMER_BEEP_COUNTDOWN_TIME(s32 timerid, s32 beeptime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIMER_BEEP_COUNTDOWN_TIME, timerid, beeptime);
    }

    static void SET_WIDESCREEN_FORMAT(s32 wideformatid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WIDESCREEN_FORMAT, wideformatid);
    }

    static void START_GPS_RACE_TRACK(s32 trackid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_START_GPS_RACE_TRACK, trackid);
    }

    static void SWITCH_OFF_WAYPOINT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SWITCH_OFF_WAYPOINT);
    }

    static void TURN_OFF_RADIOHUD_IN_LOBBY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TURN_OFF_RADIOHUD_IN_LOBBY);
    }

    static void TURN_ON_RADIOHUD_IN_LOBBY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_TURN_ON_RADIOHUD_IN_LOBBY);
    }

    static void UNLOAD_TEXT_FONT()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_UNLOAD_TEXT_FONT);
    }

    static void USE_PREVIOUS_FONT_SETTINGS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_USE_PREVIOUS_FONT_SETTINGS);
    }
}