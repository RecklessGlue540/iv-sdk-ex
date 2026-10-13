#pragma once

namespace ScriptNatives
{
    static void ACTIVATE_FRONTEND()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_FRONTEND);
    }

    static void ACTIVATE_MENU_ITEM(int menuid, int item, b8 activate)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ACTIVATE_MENU_ITEM, menuid, item, activate);
    }

    static void ADD_BLIP_FOR_CAR(Vehicle vehicle, Blip* pBlip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_CAR, vehicle, pBlip);
    }

    static void ADD_BLIP_FOR_CHAR(Ped ped, Blip* pBlip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_CHAR, ped, pBlip);
    }

    static void ADD_BLIP_FOR_CONTACT(float x, float y, float z, Blip* pBlip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_CONTACT, x, y, z, pBlip);
    }

    static void ADD_BLIP_FOR_COORD(float x, float y, float z, Blip* pBlip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_COORD, x, y, z, pBlip);
    }

    static void ADD_BLIP_FOR_GANG_TERRITORY(float x0, float y0, float x1, float y1, int colour, int* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_GANG_TERRITORY, x0, y0, x1, y1, colour, blip);
    }

    static void ADD_BLIP_FOR_OBJECT(Object obj, Blip* pBlip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_OBJECT, obj, pBlip);
    }

    static void ADD_BLIP_FOR_PICKUP(Pickup pickup, Blip* pBlip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_PICKUP, pickup, pBlip);
    }

    static void ADD_BLIP_FOR_WEAPON(float x, float y, float z, int* blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_BLIP_FOR_WEAPON, x, y, z, blip);
    }

    static void ADD_NEXT_MESSAGE_TO_PREVIOUS_BRIEFS(b8 add)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_NEXT_MESSAGE_TO_PREVIOUS_BRIEFS, add);
    }

    static void ADD_POINT_TO_GPS_RACE_TRACK(Vector3* point)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_POINT_TO_GPS_RACE_TRACK, point);
    }

    static void ADD_SIMPLE_BLIP_FOR_PICKUP(Pickup pickup)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_SIMPLE_BLIP_FOR_PICKUP, pickup);
    }

    static void ADD_STRING_WITH_THIS_TEXT_LABEL_TO_PREVIOUS_BRIEF(const char* gxtname)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_STRING_WITH_THIS_TEXT_LABEL_TO_PREVIOUS_BRIEF, gxtname);
    }

    static void ADD_TICKER_TO_PREVIOUS_BRIEF_WITH_UNDERSCORE(ScriptAny Unk625, ScriptAny Unk626, ScriptAny Unk627, ScriptAny Unk628, ScriptAny Unk629, ScriptAny Unk630, ScriptAny Unk631)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_TICKER_TO_PREVIOUS_BRIEF_WITH_UNDERSCORE, Unk625, Unk626, Unk627, Unk628, Unk629, Unk630, Unk631);
    }
    //used for japanese text correcting
    static void ADD_TO_PREVIOUS_BRIEF(const char* gxtentry)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_TO_PREVIOUS_BRIEF, gxtentry);
    }

    static void ADD_TO_PREVIOUS_BRIEF_WITH_UNDERSCORE(const char* gxtentry)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_ADD_TO_PREVIOUS_BRIEF_WITH_UNDERSCORE, gxtentry);
    }

    static b8 CAN_FONT_BE_LOADED(int fontid)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_CAN_FONT_BE_LOADED, fontid);
    }

    static u32 CAN_RENDER_RADIOHUD_SPRITE_IN_MOBILE_PHONE()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_CAN_RENDER_RADIOHUD_SPRITE_IN_MOBILE_PHONE);
    }

    static void CHANGE_BLIP_ALPHA(Blip blip, int alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_ALPHA, blip, alpha);
    }

    static void CHANGE_BLIP_COLOUR(Blip blip, ColourIndex colour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_COLOUR, blip, colour);
    }

    static void CHANGE_BLIP_DISPLAY(Blip blip, unsigned int display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_DISPLAY, blip, display);
    }

    static void CHANGE_BLIP_NAME_FROM_ASCII(Blip blip, const char* blipName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_NAME_FROM_ASCII, blip, blipName);
    }

    static void CHANGE_BLIP_NAME_FROM_TEXT_FILE(Blip blip, const char* gxtName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_NAME_FROM_TEXT_FILE, blip, gxtName);
    }

    static void CHANGE_BLIP_NAME_TO_PLAYER_NAME(int blip, int playerid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_NAME_TO_PLAYER_NAME, blip, playerid);
    }

    static void CHANGE_BLIP_PRIORITY(Blip blip, unsigned int priority)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_PRIORITY, blip, priority);
    }

    static void CHANGE_BLIP_SCALE(Blip blip, float scale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_SCALE, blip, scale);
    }

    static void CHANGE_BLIP_SPRITE(Blip blip, unsigned int sprite)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_SPRITE, blip, sprite);
    }

    static void CHANGE_BLIP_TEAM_RELEVANCE(int blip, int relevance)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_BLIP_TEAM_RELEVANCE, blip, relevance);
    }

    static void CHANGE_PICKUP_BLIP_COLOUR(int colour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PICKUP_BLIP_COLOUR, colour);
    }

    static void CHANGE_PICKUP_BLIP_DISPLAY(int display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PICKUP_BLIP_DISPLAY, display);
    }

    static void CHANGE_PICKUP_BLIP_PRIORITY(int priority)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PICKUP_BLIP_PRIORITY, priority);
    }

    static void CHANGE_PICKUP_BLIP_SCALE(float scale)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PICKUP_BLIP_SCALE, scale);
    }

    static void CHANGE_PICKUP_BLIP_SPRITE(int sprite)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_PICKUP_BLIP_SPRITE, sprite);
    }

    static void CHANGE_TERRITORY_BLIP_SCALE(int blip, float Unk632, float Unk633)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CHANGE_TERRITORY_BLIP_SCALE, blip, Unk632, Unk633);
    }

    static void CLEAR_ADDITIONAL_TEXT(int textid, b8 Unk634)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ADDITIONAL_TEXT, textid, Unk634);
    }

    static void CLEAR_BRIEF()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_BRIEF);
    }

    static void CLEAR_HELP()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_HELP);
    }

    static void CLEAR_ONSCREEN_COUNTER(int counterid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ONSCREEN_COUNTER, counterid);
    }

    static void CLEAR_ONSCREEN_TIMER(int timerid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_ONSCREEN_TIMER, timerid);
    }

    static void CLEAR_PRINTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_PRINTS);
    }

    static void CLEAR_SMALL_PRINTS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_SMALL_PRINTS);
    }

    static void CLEAR_THIS_BIG_PRINT(const char* gxtentry)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_THIS_BIG_PRINT, gxtentry);
    }

    static void CLEAR_THIS_PRINT(const char* gxtentry)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_THIS_PRINT, gxtentry);
    }

    static void CLEAR_THIS_PRINT_BIG_NOW(b8 Unk635)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CLEAR_THIS_PRINT_BIG_NOW, Unk635);
    }

    static void CREATE_MENU(const char* gxtentry, ScriptAny Unk859, ScriptAny Unk860, ScriptAny Unk861, ScriptAny Unk862, ScriptAny Unk863, ScriptAny Unk864, ScriptAny Unk865, int* menuid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_CREATE_MENU, gxtentry, Unk859, Unk860, Unk861, Unk862, Unk863, Unk864, Unk865, menuid);
    }

    static void DEACTIVATE_FRONTEND()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DEACTIVATE_FRONTEND);
    }

    static void DELETE_MENU(int menuid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DELETE_MENU, menuid);
    }

    static void DIM_BLIP(Blip blip, b8 unknownTrue)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DIM_BLIP, blip, unknownTrue);
    }

    static void DISABLE_PAUSE_MENU(b8 disabled)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISABLE_PAUSE_MENU, disabled);
    }

    static void DISPLAY_AMMO(b8 display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_AMMO, display);
    }

    static void DISPLAY_AREA_NAME(b8 display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_AREA_NAME, display);
    }

    static void DISPLAY_CASH(b8 display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_CASH, display);
    }

    static void DISPLAY_FRONTEND_MAP_BLIPS(b8 display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_FRONTEND_MAP_BLIPS, display);
    }

    static void DISPLAY_GRIME_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_GRIME_THIS_FRAME);
    }

    static void DISPLAY_HELP_TEXT_THIS_FRAME(const char* gxtkey, b8 Unk636)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_HELP_TEXT_THIS_FRAME, gxtkey, Unk636);
    }

    static void DISPLAY_HUD(b8 display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_HUD, display);
    }

    static void DISPLAY_LOADING_THIS_FRAME_WITH_SCRIPT_SPRITES()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_LOADING_THIS_FRAME_WITH_SCRIPT_SPRITES);
    }

    static void DISPLAY_NON_MINIGAME_HELP_MESSAGES(b8 Unk637)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_NON_MINIGAME_HELP_MESSAGES, Unk637);
    }

    static void DISPLAY_NTH_ONSCREEN_COUNTER_WITH_STRING(int Unk638, int Unk639, int Unk640, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_NTH_ONSCREEN_COUNTER_WITH_STRING, Unk638, Unk639, Unk640, str);
    }

    static void DISPLAY_ONSCREEN_TIMER_WITH_STRING(int timerid, b8 Unk641, const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_ONSCREEN_TIMER_WITH_STRING, timerid, Unk641, str);
    }

    static void DISPLAY_RADAR(b8 display)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_RADAR, display);
    }

    static void DISPLAY_SNIPER_SCOPE_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_SNIPER_SCOPE_THIS_FRAME);
    }

    static void DISPLAY_TEXT(float x, float y, const char* gxtName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT, x, y, gxtName);
    }

    static void DISPLAY_TEXT_SUBSTRING(ScriptAny Unk642, ScriptAny Unk643, ScriptAny Unk644, ScriptAny Unk645, ScriptAny Unk646, ScriptAny Unk647, ScriptAny Unk648)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_SUBSTRING, Unk642, Unk643, Unk644, Unk645, Unk646, Unk647, Unk648);
    }

    static void DISPLAY_TEXT_WITH_2_NUMBERS(float x, float y, const char* gxtName, int number1, int number2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_2_NUMBERS, x, y, gxtName, number1, number2);
    }

    static void DISPLAY_TEXT_WITH_3_NUMBERS(float x, float y, const char* gxtentry, int Unk649, int Unk650, int Unk651)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_3_NUMBERS, x, y, gxtentry, Unk649, Unk650, Unk651);
    }

    static void DISPLAY_TEXT_WITH_BLIP_NAME(float x, float y, const char* str, int blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_BLIP_NAME, x, y, str, blip);
    }

    static void DISPLAY_TEXT_WITH_FLOAT(float x, float y, const char* gxtName, float value, unsigned int unknown)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_FLOAT, x, y, gxtName, value, unknown);
    }

    static void DISPLAY_TEXT_WITH_LITERAL_STRING(float x, float y, const char* gxtName, const char* literalStr)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_LITERAL_STRING, x, y, gxtName, literalStr);
    }

    static void DISPLAY_TEXT_WITH_LITERAL_SUBSTRING(ScriptAny Unk652, ScriptAny Unk653, ScriptAny Unk654, ScriptAny Unk655, ScriptAny Unk656, ScriptAny Unk657)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_LITERAL_SUBSTRING, Unk652, Unk653, Unk654, Unk655, Unk656, Unk657);
    }

    static void DISPLAY_TEXT_WITH_NUMBER(float x, float y, const char* gxtName, int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_NUMBER, x, y, gxtName, value);
    }

    static void DISPLAY_TEXT_WITH_STRING(float x, float y, const char* gxtName, const char* gxtStringName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_STRING, x, y, gxtName, gxtStringName);
    }

    static void DISPLAY_TEXT_WITH_STRING_AND_INT(float x, float y, const char* gxtname, const char* gxtnamenext, int val)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_STRING_AND_INT, x, y, gxtname, gxtnamenext, val);
    }

    static void DISPLAY_TEXT_WITH_SUBSTRING_GIVEN_HASH_KEY(float x, float y, const char* gxtkey, unsigned int gxtkey0)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_SUBSTRING_GIVEN_HASH_KEY, x, y, gxtkey, gxtkey0);
    }

    static void DISPLAY_TEXT_WITH_TWO_LITERAL_STRINGS(float x, float y, const char* gxtName, const char* literalStr1, const char* literalStr2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_TWO_LITERAL_STRINGS, x, y, gxtName, literalStr1, literalStr2);
    }

    static void DISPLAY_TEXT_WITH_TWO_STRINGS(float x, float y, const char* gxtName, const char* gxtStringName1, const char* gxtStringName2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_TWO_STRINGS, x, y, gxtName, gxtStringName1, gxtStringName2);
    }

    static void DISPLAY_TEXT_WITH_TWO_SUBSTRINGS_GIVEN_HASH_KEYS(float x, float y, const char* gxtkey, unsigned int gxtkey0, unsigned int gxtkey1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DISPLAY_TEXT_WITH_TWO_SUBSTRINGS_GIVEN_HASH_KEYS, x, y, gxtkey, gxtkey0, gxtkey1);
    }

    static b8 DOES_BLIP_EXIST(Blip blip)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_BLIP_EXIST, blip);
    }

    static b8 DOES_TEXT_LABEL_EXIST(const char* gxtentry)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_TEXT_LABEL_EXIST, gxtentry);
    }

    static b8 DOES_TEXT_LABEL_EXIST(char* gxtentry)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_TEXT_LABEL_EXIST, gxtentry);
    }

    static b8 DOES_THIS_MINIGAME_SCRIPT_ALLOW_NON_MINIGAME_HELP_MESSAGES()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_DOES_THIS_MINIGAME_SCRIPT_ALLOW_NON_MINIGAME_HELP_MESSAGES);
    }

    static void DONT_DISPLAY_LOADING_ON_FADE_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DONT_DISPLAY_LOADING_ON_FADE_THIS_FRAME);
    }

    static void DRAW_CURVED_WINDOW_NOTEXT(float Unk723, float Unk724, float Unk725, float Unk726, int Unk727)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CURVED_WINDOW_NOTEXT, Unk723, Unk724, Unk725, Unk726, Unk727);
    }

    static void DRAW_CURVED_WINDOW_TEXT(float Unk728, float Unk729, float Unk730, int Unk731, int Unk732, const char* str0, const char* str1, int Unk733)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_CURVED_WINDOW_TEXT, Unk728, Unk729, Unk730, Unk731, Unk732, str0, str1, Unk733);
    }

    static void DRAW_WINDOW_TEXT(float Unk768, float Unk769, float Unk770, int Unk771, const char* str0, int Unk772)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_DRAW_WINDOW_TEXT, Unk768, Unk769, Unk770, Unk771, str0, Unk772);
    }

    static void FLASH_BLIP(Blip blip, b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLASH_BLIP, blip, on);
    }

    static void FLASH_BLIP_ALT(Blip blip, b8 on)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLASH_BLIP_ALT, blip, on);
    }

    static void FLASH_RADAR(b8 flash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLASH_RADAR, flash);
    }

    static void FLASH_ROUTE(b8 flash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FLASH_ROUTE, flash);
    }

    static void FREEZE_ONSCREEN_TIMER(b8 freeze)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_FREEZE_ONSCREEN_TIMER, freeze);
    }

    static void GET_BLIP_ALPHA(int blip, int* alpha)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_BLIP_ALPHA, blip, alpha);
    }

    static void GET_BLIP_COLOUR(Blip blip, uint32_t* pColour)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_BLIP_COLOUR, blip, pColour);
    }

    static void GET_BLIP_COORDS(Blip blip, Vector3* pVector)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_BLIP_COORDS, blip, pVector);
    }

    static u32 GET_BLIP_INFO_ID_CAR_INDEX(u32 blipId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_CAR_INDEX, blipId);
    }

    static u32 GET_BLIP_INFO_ID_OBJECT_INDEX(u32 blipId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_OBJECT_INDEX, blipId);
    }

    static u32 GET_BLIP_INFO_ID_PED_INDEX(u32 blipId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_PED_INDEX, blipId);
    }

    static u32 GET_BLIP_INFO_ID_PICKUP_INDEX(u32 blipId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_PICKUP_INDEX, blipId);
    }

    static u32 GET_BLIP_INFO_ID_POSITION()
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_POSITION);
    }

    static u32 GET_BLIP_INFO_ID_TYPE(u32 blipId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_INFO_ID_TYPE, blipId);
    }

    static u32 GET_BLIP_SPRITE(u32 blipId)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_BLIP_SPRITE, blipId);
    }

    static void GET_CORRECTED_COLOUR(unsigned int r, unsigned int g, unsigned int b, unsigned int* pR, unsigned int* pG, unsigned int* pB)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_CORRECTED_COLOUR, r, g, b, pR, pG, pB);
    }

    static Blip GET_FIRST_BLIP_INFO_ID(int type)
    {
        return NativeInvoke::Invoke<Blip>(NATIVE_GET_FIRST_BLIP_INFO_ID, type);
    }

    static const char* GET_FIRST_N_CHARACTERS_OF_LITERAL_STRING(const char* literalString, u32 bufferLen)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_FIRST_N_CHARACTERS_OF_LITERAL_STRING, literalString, bufferLen);
    }

    static const char* GET_FIRST_N_CHARACTERS_OF_STRING(const char* textLabel, u32 bufferLen)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_FIRST_N_CHARACTERS_OF_STRING, textLabel, bufferLen);
    }

    static void GET_FRONTEND_DESIGN_VALUE(int frontendid, float* Unk499, float* Unk500)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_FRONTEND_DESIGN_VALUE, frontendid, Unk499, Unk500);
    }

    static void GET_HELP_MESSAGE_BOX_SIZE(float* x, float* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_HELP_MESSAGE_BOX_SIZE, x, y);
    }

    static void GET_HUD_COLOUR(unsigned int type, int* pR, int* pG, int* pB, int* pA)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_HUD_COLOUR, type, pR, pG, pB, pA);
    }

    static u32 GET_LENGTH_OF_LITERAL_STRING(const char* literalString)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_LENGTH_OF_LITERAL_STRING, literalString);
    }

    static const char* GET_LENGTH_OF_STRING_WITH_THIS_TEXT_LABEL(const char* literalString)
    {
        return NativeInvoke::Invoke<const char*>(NATIVE_GET_LENGTH_OF_STRING_WITH_THIS_TEXT_LABEL, literalString);
    }

    static u32 GET_MENU_ITEM_ACCEPTED(u32 menuID)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_MENU_ITEM_ACCEPTED, menuID);
    }

    static u32 GET_MENU_ITEM_SELECTED(u32 menuID)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_GET_MENU_ITEM_SELECTED, menuID);
    }

    static void GET_MENU_POSITION(int menuid, float* x, float* y)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_GET_MENU_POSITION, menuid, x, y);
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

    static char* GET_STRING_FROM_TEXT_FILE(const char* gxtentry)
    {
        return NativeInvoke::Invoke<char*>(NATIVE_GET_STRING_FROM_TEXT_FILE, gxtentry);
    }

    static b8 HAS_ADDITIONAL_TEXT_LOADED(unsigned int textIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_ADDITIONAL_TEXT_LOADED, textIndex);
    }

    static b8 HAS_THIS_ADDITIONAL_TEXT_LOADED(const char* textName, unsigned int textIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_HAS_THIS_ADDITIONAL_TEXT_LOADED, textName, textIndex);
    }

    static void HIDE_HELP_TEXT_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIDE_HELP_TEXT_THIS_FRAME);
    }

    static void HIDE_HUD_AND_RADAR_THIS_FRAME()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIDE_HUD_AND_RADAR_THIS_FRAME);
    }

    static void HIGHLIGHT_MENU_ITEM(int menuid, int item, b8 highlight)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_HIGHLIGHT_MENU_ITEM, menuid, item, highlight);
    }

    static b8 IS_BLIP_SHORT_RANGE(Blip blip)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_BLIP_SHORT_RANGE, blip);
    }

    static b8 IS_FONT_LOADED(unsigned int font)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_FONT_LOADED, font);
    }

    static b8 IS_HELP_MESSAGE_BEING_DISPLAYED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_HELP_MESSAGE_BEING_DISPLAYED);
    }

    static b8 IS_HUD_PREFERENCE_SWITCHED_ON()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_HUD_PREFERENCE_SWITCHED_ON);
    }

    static b8 IS_HUD_RETICULE_COMPLEX()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_HUD_RETICULE_COMPLEX);
    }

    static b8 IS_MESSAGE_BEING_DISPLAYED()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_MESSAGE_BEING_DISPLAYED);
    }

    static b8 IS_PAUSE_MENU_ACTIVE()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_PAUSE_MENU_ACTIVE);
    }

    static b8 IS_REPLAY_SAVING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_REPLAY_SAVING);
    }

    static b8 IS_REPLAY_SYSTEM_SAVING()
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_REPLAY_SYSTEM_SAVING);
    }

    static b8 IS_STREAMING_ADDITIONAL_TEXT(unsigned int textIndex)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_STREAMING_ADDITIONAL_TEXT, textIndex);
    }

    static b8 IS_STREAMING_THIS_ADDITIONAL_TEXT(const char* str0, int Unk597, int Unk598)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_STREAMING_THIS_ADDITIONAL_TEXT, str0, Unk597, Unk598);
    }

    static b8 IS_THIS_HELP_MESSAGE_BEING_DISPLAYED(const char* gxtentry)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_HELP_MESSAGE_BEING_DISPLAYED, gxtentry);
    }

    static b8 IS_THIS_HELP_MESSAGE_WITH_NUMBER_BEING_DISPLAYED(const char* gxtentry, int number)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_HELP_MESSAGE_WITH_NUMBER_BEING_DISPLAYED, gxtentry, number);
    }

    static b8 IS_THIS_HELP_MESSAGE_WITH_STRING_BEING_DISPLAYED(const char* gxtentry, const char* str)
    {
        return NativeInvoke::Invoke<b8>(NATIVE_IS_THIS_HELP_MESSAGE_WITH_STRING_BEING_DISPLAYED, gxtentry, str);
    }

    static u32 IS_THIS_PRINT_BEING_DISPLAYED(const char* textLabel, s32 extraParamFlag, const char* literalString1, const char* literalString2, s32 numberToInsert1, s32 numberToInsert2, s32 numberToInsert3, s32 numberToInsert4, s32 numberToInsert5, s32 numberToInsert6)
    {
        return NativeInvoke::Invoke<u32>(NATIVE_IS_THIS_PRINT_BEING_DISPLAYED, textLabel, extraParamFlag, literalString1, literalString2, numberToInsert1, numberToInsert2, numberToInsert3, numberToInsert4, numberToInsert5, numberToInsert6);
    }

    static void LOAD_ADDITIONAL_TEXT(const char* textName, unsigned int textIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_ADDITIONAL_TEXT, textName, textIndex);
    }

    static void LOAD_SETTINGS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_SETTINGS);
    }

    static void LOAD_TEXT_FONT(unsigned int font)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOAD_TEXT_FONT, font);
    }

    static void LOOP_RACE_TRACK(b8 b1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_LOOP_RACE_TRACK, b1);
    }

    static void PRINT(const char* gxtName, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT, gxtName, timeMS, enable);
    }

    static void PRINTINT(int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT, value);
    }

    static void PRINT_BIG(const char* gxtName, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_BIG, gxtName, timeMS, enable);
    }

    static void PRINT_BIG_Q(const char* gxtentry, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_BIG_Q, gxtentry, time, flag);
    }

    static void PRINT_HELP(const char* gxtName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP, gxtName);
    }

    static void PRINT_HELP_FOREVER(const char* gxtName)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_FOREVER, gxtName);
    }

    static void PRINT_HELP_FOREVER_WITH_NUMBER(const char* gxtName, int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_FOREVER_WITH_NUMBER, gxtName, value);
    }

    static void PRINT_HELP_FOREVER_WITH_STRING(const char* gxtName, const char* gxtText)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_FOREVER_WITH_STRING, gxtName, gxtText);
    }

    static void PRINT_HELP_FOREVER_WITH_STRING_NO_SOUND(const char* gxtName, const char* gxtText)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_FOREVER_WITH_STRING_NO_SOUND, gxtName, gxtText);
    }

    static void PRINT_HELP_OVER_FRONTEND(const char* gxtentry)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_OVER_FRONTEND, gxtentry);
    }

    static void PRINT_HELP_WITH_NUMBER(const char* gxtName, int value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_WITH_NUMBER, gxtName, value);
    }

    static void PRINT_HELP_WITH_STRING(const char* gxtName, const char* gxtText)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_WITH_STRING, gxtName, gxtText);
    }

    static void PRINT_HELP_WITH_STRING_NO_SOUND(const char* gxtName, const char* gxtText)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_HELP_WITH_STRING_NO_SOUND, gxtName, gxtText);
    }

    static void PRINT_NOW(const char* gxtName, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_NOW, gxtName, timeMS, enable);
    }

    static void PRINT_STRING_IN_STRING(const char* gxtName, const char* gxtText, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_IN_STRING, gxtName, gxtText, timeMS, enable);
    }

    static void PRINT_STRING_IN_STRING_NOW(const char* gxtName, const char* gxtText, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_IN_STRING_NOW, gxtName, gxtText, timeMS, enable);
    }

    static void PRINT_STRING_WITH_LITERAL_STRING(const char* gxtentry, const char* string, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_WITH_LITERAL_STRING, gxtentry, string, time, flag);
    }

    static void PRINT_STRING_WITH_LITERAL_STRING_NOW(const char* gxtName, const char* text, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_WITH_LITERAL_STRING_NOW, gxtName, text, timeMS, enable);
    }

    static void PRINT_STRING_WITH_SUBSTRING_GIVEN_HASH_KEY_NOW(const char* gxtkey0, unsigned int gxtkey1, int time, int style)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_WITH_SUBSTRING_GIVEN_HASH_KEY_NOW, gxtkey0, gxtkey1, time, style);
    }

    static void PRINT_STRING_WITH_TWO_LITERAL_STRINGS(const char* gxtentry, const char* string1, const char* string2, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_WITH_TWO_LITERAL_STRINGS, gxtentry, string1, string2, time, flag);
    }

    static void PRINT_STRING_WITH_TWO_LITERAL_STRINGS_NOW(const char* gxtentry, const char* string1, const char* string2, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_STRING_WITH_TWO_LITERAL_STRINGS_NOW, gxtentry, string1, string2, time, flag);
    }

    static void PRINT_WITH_2_NUMBERS(const char* gxtName, int value1, int value2, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_2_NUMBERS, gxtName, value1, value2, timeMS, enable);
    }

    static void PRINT_WITH_2_NUMBERS_BIG(const char* gxtentry, int Unk662, int Unk663, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_2_NUMBERS_BIG, gxtentry, Unk662, Unk663, time, flag);
    }

    static void PRINT_WITH_2_NUMBERS_NOW(const char* gxtName, int value1, int value2, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_2_NUMBERS_NOW, gxtName, value1, value2, timeMS, enable);
    }

    static void PRINT_WITH_3_NUMBERS(const char* gxtentry, int Unk664, int Unk665, int Unk666, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_3_NUMBERS, gxtentry, Unk664, Unk665, Unk666, time, flag);
    }

    static void PRINT_WITH_3_NUMBERS_NOW(const char* gxtentry, int Unk667, int Unk668, int Unk669, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_3_NUMBERS_NOW, gxtentry, Unk667, Unk668, Unk669, time, flag);
    }

    static void PRINT_WITH_4_NUMBERS(const char* gxtentry, int Unk670, int Unk671, int Unk672, int Unk673, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_4_NUMBERS, gxtentry, Unk670, Unk671, Unk672, Unk673, time, flag);
    }

    static void PRINT_WITH_4_NUMBERS_NOW(const char* gxtentry, int Unk674, int Unk675, int Unk676, int Unk677, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_4_NUMBERS_NOW, gxtentry, Unk674, Unk675, Unk676, Unk677, time, flag);
    }

    static void PRINT_WITH_5_NUMBERS(const char* gxtentry, int Unk678, int Unk679, int Unk680, int Unk681, int Unk682, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_5_NUMBERS, gxtentry, Unk678, Unk679, Unk680, Unk681, Unk682, time, flag);
    }

    static void PRINT_WITH_5_NUMBERS_NOW(const char* gxtentry, int Unk683, int Unk684, int Unk685, int Unk686, int Unk687, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_5_NUMBERS_NOW, gxtentry, Unk683, Unk684, Unk685, Unk686, Unk687, time, flag);
    }

    static void PRINT_WITH_6_NUMBERS(const char* gxtentry, int Unk688, int Unk689, int Unk690, int Unk691, int Unk692, int Unk693, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_6_NUMBERS, gxtentry, Unk688, Unk689, Unk690, Unk691, Unk692, Unk693, time, flag);
    }

    static void PRINT_WITH_6_NUMBERS_NOW(const char* gxtentry, int Unk694, int Unk695, int Unk696, int Unk697, int Unk698, int Unk699, int time, int flag)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_6_NUMBERS_NOW, gxtentry, Unk694, Unk695, Unk696, Unk697, Unk698, Unk699, time, flag);
    }

    static void PRINT_WITH_NUMBER(const char* gxtName, int value, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_NUMBER, gxtName, value, timeMS, enable);
    }

    static void PRINT_WITH_NUMBER_BIG(const char* gxtName, int value, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_NUMBER_BIG, gxtName, value, timeMS, enable);
    }

    static void PRINT_WITH_NUMBER_NOW(const char* gxtName, int value, unsigned int timeMS, b8 enable)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_PRINT_WITH_NUMBER_NOW, gxtName, value, timeMS, enable);
    }

    static void REMOVE_BLIP(Blip blip)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REMOVE_BLIP, blip);
    }

    static void RENDER_LOADING_CLOCK()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RENDER_LOADING_CLOCK);
    }

    static void RENDER_RACE_TRACK(b8 render)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RENDER_RACE_TRACK, render);
    }

    static void RENDER_RADIOHUD_SPRITE_IN_LOBBY()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RENDER_RADIOHUD_SPRITE_IN_LOBBY);
    }

    static void RENDER_RADIOHUD_SPRITE_IN_MOBILE_PHONE()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_RENDER_RADIOHUD_SPRITE_IN_MOBILE_PHONE);
    }

    static void REQUEST_ADDITIONAL_TEXT(const char* textName, unsigned int textIndex)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_REQUEST_ADDITIONAL_TEXT, textName, textIndex);
    }

    static void SAVE_SETTINGS()
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SAVE_SETTINGS);
    }

    static void SET_BLIP_AS_FRIENDLY(Blip blip, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLIP_AS_FRIENDLY, blip, value);
    }

    static void SET_BLIP_AS_SHORT_RANGE(Blip blip, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLIP_AS_SHORT_RANGE, blip, value);
    }

    static void SET_BLIP_MARKER_LONG_DISTANCE(int blip, b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_BLIP_MARKER_LONG_DISTANCE, blip, set);
    }

    static void SET_CLEAR_HELP_IN_MISSION_CLEANUP(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_CLEAR_HELP_IN_MISSION_CLEANUP, set);
    }

    static void SET_FILTER_SAVE_SETTING(int filterid, int setting)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_FILTER_SAVE_SETTING, filterid, setting);
    }

    static void SET_GPS_REMAINS_WHEN_TARGET_REACHED_FLAG(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GPS_REMAINS_WHEN_TARGET_REACHED_FLAG, set);
    }

    static void SET_GPS_TEST_IN_3D_FLAG(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_GPS_TEST_IN_3D_FLAG, set);
    }

    static void SET_HELP_MESSAGE_BOX_SIZE(float Unk773)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HELP_MESSAGE_BOX_SIZE, Unk773);
    }

    static void SET_HIDE_WEAPON_ICON(b8 set)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_HIDE_WEAPON_ICON, set);
    }

    static void SET_MENU_COLUMN(int menuid, ScriptAny Unk866, ScriptAny Unk867, ScriptAny Unk868, ScriptAny Unk869, ScriptAny Unk870, ScriptAny Unk871, ScriptAny Unk872, ScriptAny Unk873, ScriptAny Unk874, ScriptAny Unk875, ScriptAny Unk876, ScriptAny Unk877, ScriptAny Unk878, ScriptAny Unk879)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MENU_COLUMN, menuid, Unk866, Unk867, Unk868, Unk869, Unk870, Unk871, Unk872, Unk873, Unk874, Unk875, Unk876, Unk877, Unk878, Unk879);
    }

    static void SET_MENU_COLUMN_ORIENTATION(int menuid, int column, int orientation)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MENU_COLUMN_ORIENTATION, menuid, column, orientation);
    }

    static void SET_MENU_COLUMN_WIDTH(int menuid, int column, float width)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MENU_COLUMN_WIDTH, menuid, column, width);
    }

    static void SET_MENU_ITEM_WITH_2_NUMBERS(int menuid, int item, int Unk880, const char* gxtkey, int number0, int number1)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MENU_ITEM_WITH_2_NUMBERS, menuid, item, Unk880, gxtkey, number0, number1);
    }

    static void SET_MENU_ITEM_WITH_NUMBER(int menuid, int item, int Unk881, const char* gxtkey, int number)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MENU_ITEM_WITH_NUMBER, menuid, item, Unk881, gxtkey, number);
    }

    static void SET_MESSAGE_FORMATTING(b8 Unk700, int Unk701, int Unk702)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MESSAGE_FORMATTING, Unk700, Unk701, Unk702);
    }

    static void SET_MISSION_PASSED_CASH(b8 add, int cash, int Unk511)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MISSION_PASSED_CASH, add, cash, Unk511);
    }

    static void SET_MULTIPLAYER_BRIEF(const char* title, const char* content)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MULTIPLAYER_BRIEF, title, content);
    }

    static void SET_MULTIPLAYER_HUD_CASH(unsigned int cash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MULTIPLAYER_HUD_CASH, cash);
    }

    static void SET_MULTIPLAYER_HUD_TIME(const char* str)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_MULTIPLAYER_HUD_TIME, str);
    }

    static void SET_ONSCREEN_COUNTER_FLASH_WHEN_FIRST_DISPLAYED(int counterid, b8 flash)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ONSCREEN_COUNTER_FLASH_WHEN_FIRST_DISPLAYED, counterid, flash);
    }

    static void SET_PLAYER_ICON_COLOUR(int colour)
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

    static void SET_ROUTE(Blip blip, b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_ROUTE, blip, value);
    }

    static void SET_SELECTED_MENU_ITEM(int menuid, int item)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_SELECTED_MENU_ITEM, menuid, item);
    }

    static void SET_TEXT_BACKGROUND(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_BACKGROUND, value);
    }

    static void SET_TEXT_CENTRE(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_CENTRE, value);
    }

    static void SET_TEXT_CENTRE_WRAPX(float wrapx)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_CENTRE_WRAPX, wrapx);
    }

    static void SET_TEXT_COLOUR(unsigned int r, unsigned int g, unsigned int b, unsigned int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_COLOUR, r, g, b, a);
    }

    static void SET_TEXT_DRAW_BEFORE_FADE(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_DRAW_BEFORE_FADE, value);
    }

    static void SET_TEXT_DROPSHADOW(b8 displayShadow, unsigned int r, unsigned int g, unsigned int b, unsigned int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_DROPSHADOW, displayShadow, r, g, b, a);
    }

    static void SET_TEXT_EDGE(b8 displayEdge, unsigned int r, unsigned int g, unsigned int b, unsigned int a)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_EDGE, displayEdge, r, g, b, a);
    }

    static void SET_TEXT_FONT(unsigned int font)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_FONT, font);
    }

    static void SET_TEXT_JUSTIFY(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_JUSTIFY, value);
    }

    static void SET_TEXT_LINE_DISPLAY(unsigned int unk1, unsigned int unk2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_LINE_DISPLAY, unk1, unk2);
    }

    static void SET_TEXT_LINE_HEIGHT_MULT(float lineHeight)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_LINE_HEIGHT_MULT, lineHeight);
    }

    static void SET_TEXT_PROPORTIONAL(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_PROPORTIONAL, value);
    }

    static void SET_TEXT_RENDER_ID(unsigned int renderId)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_RENDER_ID, renderId);
    }

    static void SET_TEXT_RIGHT_JUSTIFY(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_RIGHT_JUSTIFY, value);
    }

    static void SET_TEXT_SCALE(float w, float h)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_SCALE, w, h);
    }

    static void SET_TEXT_TO_USE_TEXT_FILE_COLOURS(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_TO_USE_TEXT_FILE_COLOURS, value);
    }

    static void SET_TEXT_USE_UNDERSCORE(b8 value)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_USE_UNDERSCORE, value);
    }

    static void SET_TEXT_VIEWPORT_ID(int id)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_VIEWPORT_ID, id);
    }

    static void SET_TEXT_WRAP(float unk1, float unk2)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TEXT_WRAP, unk1, unk2);
    }

    static void SET_TIMER_BEEP_COUNTDOWN_TIME(int timerid, int beeptime)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_TIMER_BEEP_COUNTDOWN_TIME, timerid, beeptime);
    }

    static void SET_WIDESCREEN_FORMAT(int wideformatid)
    {
        NativeInvoke::Invoke<ScriptVoid>(NATIVE_SET_WIDESCREEN_FORMAT, wideformatid);
    }

    static void START_GPS_RACE_TRACK(int trackid)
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